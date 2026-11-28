/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x18045CBA8
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x18045C154 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045C304 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(char a1)
{
  __int64 v1; // r8

  if ( a1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Stop, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop, 0LL);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Start, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_EndToEnd_Start, v1);
  }
}
