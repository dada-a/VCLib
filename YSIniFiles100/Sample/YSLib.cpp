// ===========================================================
//		YS?ｿｽ?ｿｽ?ｿｽC?ｿｽu?ｿｽ?ｿｽ?ｿｽ?ｿｽ
//
//				2003.02.12 Ver.1.0 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ		?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
// ===========================================================


// ===========================================
//		?ｿｽC?ｿｽ?ｿｽ?ｿｽN?ｿｽ?ｿｽ?ｿｽ[?ｿｽh?ｿｽE?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ
// ===========================================
#include "stdafx.h"
#include "YSLib.h"
#include <io.h>
#include <AFXWIN.H>


// ===========================================
//		?ｿｽ}?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ`
// ===========================================


// ===========================================
//		?ｿｽ?ｿｽ?ｿｽl?ｿｽ?ｿｽ`
// ===========================================


// ===========================================
//		?ｿｽ\?ｿｽ?ｿｽ?ｿｽﾌ宣言
// ===========================================


// ===========================================
//		?ｿｽN?ｿｽ?ｿｽ?ｿｽX?ｿｽ骭ｾ
// ===========================================


// ===========================================
//		?ｿｽﾏ撰ｿｽ?ｿｽ?ｿｽ`
// ===========================================


// ===========================================
//		?ｿｽﾖ撰ｿｽ?ｿｽ?ｿｽ`
// ===========================================


/*=============================================================================

 *NAME		:DirectoryExists
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽf?ｿｽB?ｿｽ?ｿｽ?ｿｽN?ｿｽg?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾝチ?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽf?ｿｽB?ｿｽ?ｿｽ?ｿｽN?ｿｽg?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾝチ?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const CString fname	:?ｿｽf?ｿｽB?ｿｽ?ｿｽ?ｿｽN?ｿｽg?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*RETURN		: true = ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:false = ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
bool DirectoryExists( const CString dname )
{
	WIN32_FIND_DATA fdata;
	HANDLE hfile = FindFirstFile( dname, &fdata );												// 2002.11.26 dda Ver.0.90 ?ｿｽf?ｿｽB?ｿｽ?ｿｽ?ｿｽN?ｿｽg?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
	bool result = true;

	if ( hfile == INVALID_HANDLE_VALUE ) {														// 2002.11.26 dda Ver.0.90 ?ｿｽﾝつゑｿｽ?ｿｽ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		return ( false );																		// 2002.11.26 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
	}
	result = ( ( fdata.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY ) != 0 );					// 2003.02.13 dda Ver.0.00 ?ｿｽf?ｿｽB?ｿｽ?ｿｽ?ｿｽN?ｿｽg?ｿｽ?ｿｽ?ｿｽﾈゑｿｽtrue
	FindClose( hfile );																			// 2002.11.26 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾌク?ｿｽ?ｿｽ?ｿｽ[?ｿｽY

	return ( result );																			// 2002.11.26 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
}


/*=============================================================================
*NAME		:FileExists
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾝチ?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾝチ?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const CString fname	:?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*RETURN		: true = ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:false = ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
bool FileExists( const CString fname )
{
	WIN32_FIND_DATA fdata;
	HANDLE hfile = FindFirstFile( fname, &fdata );												// 2002.11.26 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
	bool result = true;

	if ( hfile == INVALID_HANDLE_VALUE ) {														// 2002.11.26 dda Ver.0.90 ?ｿｽﾝつゑｿｽ?ｿｽ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		return ( false );																		// 2002.11.26 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
	}
	result = ( ( fdata.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY ) == 0 );					// 2003.02.13 dda Ver.0.00 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽﾈゑｿｽtrue
	FindClose( hfile );																			// 2002.11.26 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾌク?ｿｽ?ｿｽ?ｿｽ[?ｿｽY

	return ( result );																			// 2002.11.26 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
}


/*=============================================================================
*NAME		:FloatToStr
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:double?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽEdouble?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const double val	:?ｿｽ?ｿｽ?ｿｽl
			:
*RETURN		:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
CString FloatToStr( const double val )
{
	CString result;

	result.Format( "%f", val );

	return ( result );
}


/*=============================================================================
*NAME		:IntToStr
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:int?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽEint?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const int val	:?ｿｽ?ｿｽ?ｿｽl
			:
*RETURN		:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
CString IntToStr( const int val )
{
	CString result;

	result.Format( "%d", val );

	return ( result );
}


/*=============================================================================
*NAME		:StrToFloat
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽdouble?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽdouble?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const CString val	:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*RETURN		:?ｿｽl
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
double StrToFloat( const CString val )
{
	double result = 0;

	sscanf( val, "%f", &result );

	return ( result );
}


/*=============================================================================
*NAME		:StrToInt
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽint?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽint?ｿｽﾏ奇ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*INPUT		:const CString val	:?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
			:
*RETURN		:?ｿｽl
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.10 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
int StrToInt( const CString val )
{
	int result = 0;

	sscanf( val, "%d", &result );

	return ( result );
}


/*=============================================================================
*NAME		:ExeNameGet
			:
*MODULE		:MainFrm.cpp
			:
*FUNCTION	:?ｿｽA?ｿｽv?ｿｽ?ｿｽ?ｿｽP?ｿｽ[?ｿｽV?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ謫ｾ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.01.31 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
CString ExeNameGet( void )
{
	char path[MAX_PATH+1];

	if ( GetModuleFileName( AfxGetInstanceHandle(), path, sizeof( path ) - 1 ) == 0 ) {			// 2003.02.19 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ謫ｾ?ｿｽﾅゑｿｽ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		return ( "" );																			// 2003.02.19 dda Ver.0.90 ?ｿｽ?唐?ｿｽ
	}

	return ( path );
}


/*=============================================================================
*NAME		:ApplicationYearGet
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽA?ｿｽv?ｿｽ?ｿｽ?ｿｽP?ｿｽ[?ｿｽV?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽN?ｿｽ謫ｾ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽA?ｿｽv?ｿｽ?ｿｽ?ｿｽP?ｿｽ[?ｿｽV?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽN?ｿｽ謫ｾ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾅゑｿｽ?ｿｽB
			:
*RETURN		:?ｿｽA?ｿｽv?ｿｽ?ｿｽ?ｿｽP?ｿｽ[?ｿｽV?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾌ年
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
int ApplicationYearGet( void )
{
	_finddata_t fdata;																			// 2003.01.31 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽf?ｿｽ[?ｿｽ^?ｿｽ\?ｿｽ?ｿｽ?ｿｽ?ｿｽ
	int result;
	struct tm tinf;																				// 2003.01.31 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽﾔ構?ｿｽ?ｿｽ?ｿｽ?ｿｽ
	int hfile = _findfirst( ExeNameGet(), &fdata );												// 2003.01.31 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ

	if ( hfile >= 0 ) {																			// 2003.01.31 dda Ver.0.90 ?ｿｽﾝつゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		_findclose( hfile );																	// 2003.01.31 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾌク?ｿｽ?ｿｽ?ｿｽ[?ｿｽY
	} else {																					// 2003.01.31 dda Ver.0.90 ?ｿｽﾝつゑｿｽ?ｿｽ?ｿｽﾈゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		time( &fdata.time_create );																// 2003.01.31 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽﾝの趣ｿｽ?ｿｽ?ｿｽ?ｿｽﾆゑｿｽ?ｿｽ?ｿｽ
	}
	tinf = *gmtime( &fdata.time_create );														// 2003.01.31 dda Ver.0.90 ?ｿｽt?ｿｽ@?ｿｽC?ｿｽ?ｿｽ?ｿｽ?成?ｿｽ?ｿｽ?ｿｽﾔゑｿｽ?ｿｽ謫ｾ
	result = 1900 + tinf.tm_year;																// 2003.01.31 dda Ver.0.90 ?ｿｽN?ｿｽ謫ｾ

	return ( result );																			// 2003.01.31 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
}


/*=============================================================================
*NAME		:CopyrightStringGet
			:
*MODULE		:MainFrm.cpp
			:
*FUNCTION	:?ｿｽ?ｿｽ?ｿｽ?権?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ謫ｾ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.01.31 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
CString CopyrightStringGet( const int startyear )
{
	const int nowyear = ApplicationYearGet();													// 2003.01.31 dda Ver.1.13-SU-NOK ?ｿｽ?ｿｽ?ｿｽﾝの年
	CString result = "Copyright(c) ";															// 2003.01.31 dda Ver.1.13-SU-NOK ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ
	CString year;

	if ( startyear >= nowyear ) {																// 2003.01.31 dda Ver.1.13-SU-NOK ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽN?ｿｽﾈゑｿｽc
		year.Format( "%d", startyear );
	} else {																					// 2003.01.31 dda Ver.1.13-SU-NOK ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		year.Format( "%d-%d", startyear, nowyear );
	}
	result = result + year + " dda";

	return ( result );																			// 2003.01.31 dda Ver.1.13-SU-NOK ?ｿｽ?ｿｽ?ｿｽ?ｿｽ閧ｾ
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const int min, int& value, const int max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const short min, short& value, const short max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const char min, char& value, const char max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const unsigned int min, unsigned int& value, const unsigned int max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const unsigned short min, unsigned short& value, const unsigned short max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const unsigned char min, unsigned char& value, const unsigned char max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const __int64 min, __int64& value, const __int64 max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const double min, double& value, const double max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const float min, float& value, const float max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


/*=============================================================================
*NAME		:MinMaxCheck
			:
*MODULE		:YSLib.cpp
			:
*FUNCTION	:?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽE?ｿｽﾅ托ｿｽl?ｿｽ`?ｿｽF?ｿｽb?ｿｽN?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾖ撰ｿｽ?ｿｽﾅゑｿｽ
			:
*PROCESS	:?ｿｽE?ｿｽﾍ囲外?ｿｽﾌ場合?ｿｽﾍ範囲難ｿｽ?ｿｽﾉゑｿｽ?ｿｽ?ｿｽ?ｿｽﾟまゑｿｽ?ｿｽB
			:
*PROGRAMMED	:dda
*HISTORY	:
*ID -- DATE ------- NOTE ------------------------------------------------------
*00 03.02.19 dda Ver.0.90 ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽ?成
*/
void MinMaxCheck( const long double min, long double& value, const long double max )
{
	if ( value < min ) {																		// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽﾈゑｿｽc
		value = min;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ擾ｿｽ?ｿｽl?ｿｽ?ｿｽ
	} else if ( max < value ) {																	// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｴゑｿｽ?ｿｽ?ｿｽ?ｿｽ?ｿｽc
		value = max;																			// 2002.12.05 dda Ver.0.90 ?ｿｽﾅ托ｿｽl?ｿｽ?ｿｽ
	}
}


// ===========================================
//		?ｿｽﾖ撰ｿｽ?ｿｽ?ｿｽ`?ｿｽI?ｿｽ?ｿｽ
// ===========================================
