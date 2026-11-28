/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180005450
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1800053D0 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x1801132BC (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967@@@wil@@SA_NXZ @ 0x180113514 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991.c)
 */

__int64 __fastcall IsRemovableDevicePath(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31991967>::__private_IsEnabled() )
  {
    LOBYTE(v2) = (int)IsRemovableDevicePathHelper(a1) >= 0;
    return v2;
  }
  if ( !PathIsUNCW(a1) )
  {
    StringCchCopyW(pszPath, 0x104uLL, a1);
    if ( PathCchStripToRoot(pszPath, 0x104uLL) >= 0 )
    {
      LOBYTE(v2) = GetDriveTypeW(pszPath) == 2;
      return v2;
    }
  }
  return 0LL;
}
