/*
 * XREFs of WfpAleUninitializeProcessNotification @ 0x1C0141E54
 * Callers:
 *     WfpAleInitialize @ 0x1C012EE14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 * Callees:
 *     WfpExitProcessNotifyRoutine @ 0x1C0141E88 (WfpExitProcessNotifyRoutine.c)
 */

__int64 __fastcall WfpAleUninitializeProcessNotification(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, a3);
  return WfpExitProcessNotifyRoutine(systemProcess);
}
