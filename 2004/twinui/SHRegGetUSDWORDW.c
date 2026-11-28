/*
 * XREFs of SHRegGetUSDWORDW @ 0x18001BF60
 * Callers:
 *     ?v_Initialize@CTaskbarInvoker@@MEAAXXZ @ 0x18001BF10 (-v_Initialize@CTaskbarInvoker@@MEAAXXZ.c)
 *     ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18003A5B8 (-_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z.c)
 *     ?s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z @ 0x1800C32F0 (-s_MultiTaskingAltTabFilterDefault@CImmersiveSettingsCache@@SAKPEBUDWORDSetting@@@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1801D8F34 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801DA3E0 (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     ?v_Initialize@CTitleBarInvoker@@MEAAXXZ @ 0x1801DA830 (-v_Initialize@CTitleBarInvoker@@MEAAXXZ.c)
 *     ?RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ @ 0x18033443C (-RuntimeClassInitialize@RemoteAppImmersiveIconBroker@@QEAAJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(unsigned __int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  int DWORD; // eax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, a1, a2, &v9) >= 0 )
  {
    return v9;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, a1, a2, &v9);
    v7 = v9;
    if ( DWORD < 0 )
      return a3;
  }
  return v7;
}
