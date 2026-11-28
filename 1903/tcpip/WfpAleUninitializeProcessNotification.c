/*
 * XREFs of WfpAleUninitializeProcessNotification @ 0x1C016D2B4
 * Callers:
 *     WfpAleInitialize @ 0x1C00A21E8 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C015C120 (WfpAleUninitialize.c)
 * Callees:
 *     WfpExitProcessNotifyRoutine @ 0x1C016D2E8 (WfpExitProcessNotifyRoutine.c)
 */

__int64 __fastcall WfpAleUninitializeProcessNotification(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, a3);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
