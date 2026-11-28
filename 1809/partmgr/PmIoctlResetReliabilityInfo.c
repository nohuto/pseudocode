/*
 * XREFs of PmIoctlResetReliabilityInfo @ 0x1C002484C
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0003B70 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlResetReliabilityInfo(__int64 a1)
{
  __int64 v1; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  KeWaitForSingleObject((PVOID)(v1 + 64), Executive, 0, 0, 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 784), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 792), 0LL);
  _InterlockedExchange64((volatile __int64 *)(v1 + 800), 0LL);
  KeReleaseMutex((PRKMUTEX)(v1 + 64), 0);
  return 0LL;
}
