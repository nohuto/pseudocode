/*
 * XREFs of PerfpFindCounterSet @ 0x1800897FC
 * Callers:
 *     PerfCreateInstance @ 0x1800895C0 (PerfCreateInstance.c)
 *     PerfQueryInstance @ 0x1800F6A50 (PerfQueryInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

PVOID __fastcall PerfpFindCounterSet(__int64 a1, __int128 *a2)
{
  _RTL_SRWLOCK *v2; // rdi
  PVOID v4; // rbx
  _BYTE Buffer[192]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v7; // [rsp+E0h] [rbp-58h]

  v2 = (_RTL_SRWLOCK *)(a1 + 72);
  v7 = *a2;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(a1 + 72));
  v4 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 80), Buffer);
  RtlReleaseSRWLockShared(v2);
  return v4;
}
