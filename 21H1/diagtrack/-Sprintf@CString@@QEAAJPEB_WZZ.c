/*
 * XREFs of ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x180066EB8
 * Callers:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180066E30 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1800685F4 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x180069C44 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x18006B40C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 * Callees:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180066F1C (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     WPP_SF_ @ 0x180161020 (WPP_SF_.c)
 */

__int64 CString::Sprintf(CString *this, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_94155d85ec6a3673f9f414987d60f9a3_Traceguids);
  return 2147942487LL;
}
