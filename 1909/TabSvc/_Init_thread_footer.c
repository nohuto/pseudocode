/*
 * XREFs of _Init_thread_footer @ 0x18000CBC8
 * Callers:
 *     ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x18002A088 (-TabletHardwareQuery@@YA_NPEAK0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_180036988);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&stru_180036988);
  WakeAllConditionVariable(&ConditionVariable);
}
