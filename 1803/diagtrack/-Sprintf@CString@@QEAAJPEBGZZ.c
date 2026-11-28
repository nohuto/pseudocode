/*
 * XREFs of ?Sprintf@CString@@QEAAJPEBGZZ @ 0x180186E78
 * Callers:
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z @ 0x180184DC8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEBGI@Z.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x180184E4C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z.c)
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z @ 0x180185A7C (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEBGK@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801871BC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180183464 (WPP_SF_.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x180186F20 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 */

__int64 CString::Sprintf(CString *this, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( a2 )
    return CString::vSprintf(this, a2, va);
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_e59b939ad0ee37c2d715676e2f134051_Traceguids);
  return 2147942487LL;
}
