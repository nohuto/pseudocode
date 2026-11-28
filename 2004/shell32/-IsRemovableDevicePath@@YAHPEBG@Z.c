/*
 * XREFs of ?IsRemovableDevicePath@@YAHPEBG@Z @ 0x180009CBC
 * Callers:
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x180009C3C (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z @ 0x18011E044 (-IsRemovableDevicePathHelper@@YAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128@@@details@wil@@QEAA_NXZ @ 0x18011E434 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_3.c)
 */

__int64 __fastcall IsRemovableDevicePath(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_IsRemovableDevicePath_31932128>::GetImpl'::`2'::impl) )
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
