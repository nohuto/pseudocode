/*
 * XREFs of SHRegGetUSDWORDW @ 0x1800575E8
 * Callers:
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18000F680 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18006D3E4 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801F8014 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801F9320 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x1801F9720 (-v_Initialize@CTitleBarInvoker@@MEAAXXZ.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x180363FDC (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(const wchar_t *pwszSubKey, const wchar_t *pwszValue, unsigned int dwDefault)
{
  int DWORD; // eax
  unsigned int v7; // ecx
  unsigned int dw; // [rsp+48h] [rbp+20h] BYREF

  dw = 0;
  if ( SHRegGetDWORD((HKEY__ *)0xFFFFFFFF80000001LL, pwszSubKey, pwszValue, &dw) >= 0 )
  {
    return dw;
  }
  else
  {
    DWORD = SHRegGetDWORD((HKEY__ *)0xFFFFFFFF80000002LL, pwszSubKey, pwszValue, &dw);
    v7 = dw;
    if ( DWORD < 0 )
      return dwDefault;
  }
  return v7;
}
