/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x1800574A0
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180031A08 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1800571CC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_Added_External_Start, identity);
    pListener->MonitorAdded(pListener, pMonitor);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_Added_External_Start, identity);
  }
  if ( (v6 & 2) != 0 )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_HandleDisplayChange_Start, identity);
    pListener->DisplaySettingsChange(pListener, pMonitor, changeFlags);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Immersive_Monitor_HandleDisplayChange_Stop, identity);
  }
}
