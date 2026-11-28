/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x1801EB158
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180415220 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011A4C0 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241@@@wil@@SA_NXZ @ 0x18011A958 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607.c)
 */

__int64 __fastcall IsRemovableDevicePath(WCHAR *lpFileName)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31607241>::__private_IsEnabled((__int64)lpFileName) )
  {
    LOBYTE(v2) = (int)IsRemovableDevicePathHelper(lpFileName) >= 0;
    return v2;
  }
  if ( !PathIsUNCW(lpFileName) )
  {
    StringCchCopyW((char *)pszPath, 260LL, (char *)lpFileName);
    if ( PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    {
      LOBYTE(v2) = GetDriveTypeW(pszPath) == 2;
      return v2;
    }
  }
  return 0LL;
}
