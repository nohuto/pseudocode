/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18045D4B8
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x18045CA64 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(bool fStop)
{
  const _GUID *v1; // r8

  if ( fStop )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Stop, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_EndToEnd_Stop, 0LL);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Start, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_EndToEnd_Start, v1);
  }
}
