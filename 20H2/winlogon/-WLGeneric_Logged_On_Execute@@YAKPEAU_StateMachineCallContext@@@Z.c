/*
 * XREFs of ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140030010
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x1400375C8 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     IsCrossContainerAuthHelperConfigureGuestMachinePresent @ 0x14003B5E4 (IsCrossContainerAuthHelperConfigureGuestMachinePresent.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  int v2; // eax
  int v3; // eax

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 236LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids);
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 1;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  if ( (unsigned __int8)IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
  {
    v3 = CrossContainerAuthHelperConfigureGuestMachine();
    if ( v3 < 0 )
      MicrosoftTelemetryAssertTriggeredArgs("CrossContainerAuthHelper.dll", (unsigned int)v3, 0LL);
  }
  if ( (unsigned __int8)IsCrossContainerAuthHelperConfigureGuestMachinePresent() )
  {
    v2 = CrossContainerAuthHelperConfigureGuestUser(*(_QWORD *)(*(_QWORD *)(v1 + 32) + 136LL));
    if ( v2 < 0 )
      MicrosoftTelemetryAssertTriggeredArgs("CrossContainerAuthHelper.dll", (unsigned int)v2, 0LL);
  }
  return 0LL;
}
