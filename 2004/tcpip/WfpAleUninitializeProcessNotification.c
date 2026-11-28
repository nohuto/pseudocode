/*
 * XREFs of WfpAleUninitializeProcessNotification @ 0x1C0141218
 * Callers:
 *     WfpAleInitialize @ 0x1C012E354 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 * Callees:
 *     WfpExitProcessNotifyRoutine @ 0x1C014124C (WfpExitProcessNotifyRoutine.c)
 */

__int64 __fastcall WfpAleUninitializeProcessNotification(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, a3);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
