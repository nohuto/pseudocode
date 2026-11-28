/*
 * XREFs of Ucx_DbgBreak @ 0x1C00022D0
 * Callers:
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C0001728 (WPP_RECORDER_SF_s.c)
 */

char __fastcall Ucx_DbgBreak(const char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char result; // al
  int v6; // [rsp+20h] [rbp-18h]

  WPP_RECORDER_SF_s((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4, v6, a1);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    result = DbgPrint("Breaking due to: %s\n", a1);
    __debugbreak();
  }
  return result;
}
