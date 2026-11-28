/*
 * XREFs of ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x1801E67F0
 * Callers:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x1801E46F0 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1801E4778 (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x1801E53B8 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801E6B50 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x1801E2BFC (WPP_SF_.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1801E68A8 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 */

__int64 CString::Sprintf(CString *this, const wchar_t *a2, ...)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF
  va_list va; // [rsp+40h] [rbp+18h]
  __int64 v5; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v3 = va_arg(va1, _QWORD);
  v5 = va_arg(va1, _QWORD);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids, v5);
  return 2147942487LL;
}
