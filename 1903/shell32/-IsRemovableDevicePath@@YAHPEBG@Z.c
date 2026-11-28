/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180025274
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1800251F4 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x180113DAC (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046@@@wil@@SA_NXZ @ 0x180114004 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512.c)
 */

__int64 __fastcall IsRemovableDevicePath(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned __int8)wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_25512046>::__private_IsEnabled() )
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
