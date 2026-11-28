/*
 * XREFs of ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x18003B2B0
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18003AA08 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1800894C8 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 * Callees:
 *     ?IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ @ 0x18003B34C (-IsLowMemory@DeviceCapabilitiesW@Internal@Windows@@YA_NXZ.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803F0C24 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 */

void __fastcall CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized(HWND *this)
{
  Windows::Internal::DeviceCapabilitiesW *v2; // rcx
  __int64 v3; // rbx

  v3 = 1LL;
  if ( GetSystemMetrics(80) != 1
    || !Windows::Internal::DeviceCapabilitiesW::IsLowMemory(v2)
    || !(unsigned __int8)Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet(0LL) )
  {
    v3 = 2LL;
  }
  SetPropW(this[17], (LPCWSTR)0x464, (HANDLE)v3);
  CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility((CDesktopBrowser *)this);
}
