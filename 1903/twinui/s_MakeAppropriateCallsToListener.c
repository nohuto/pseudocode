/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x1800862CC
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180088848 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x1800889B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_MakeAppropriateCallsToListener(
        IImmersiveMonitorNotification *pListener,
        IImmersiveMonitor *pMonitor,
        MONITOR_NOTIFICATION_TYPE mntNotify,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        unsigned int identity)
{
  char v6; // di

  v6 = mntNotify;
  if ( (mntNotify & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_Added_External_Start, identity);
    pListener->MonitorAdded(pListener, pMonitor);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_Added_External_Start, identity);
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_HandleDisplayChange_Start, identity);
    pListener->DisplaySettingsChange(pListener, pMonitor, changeFlags);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_HandleDisplayChange_Stop, identity);
  }
}
