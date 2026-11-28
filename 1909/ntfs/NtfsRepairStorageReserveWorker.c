/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x1C00AE320
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F5A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // r8
  char v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = *(unsigned int *)(v4 + 10336);
  if ( (int)v5 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 4524325LL;
LABEL_11:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v7);
    }
  }
  else
  {
    a1 = *(unsigned __int8 *)(a2 + 36);
    v6 = *(unsigned __int16 *)(v4 + 10340);
    if ( !_bittest(&v6, a1) )
      goto LABEL_12;
    NtfsAcquireExclusiveStorageReserveAllocation(a1, v4);
    v9 = 1;
    v5 = *(unsigned int *)(v4 + 10336);
    if ( (int)v5 >= 0 )
    {
      a1 = *(unsigned __int8 *)(a2 + 36);
      *(_QWORD *)(v4 + 8 * a1 + 10352) += *(_QWORD *)(a2 + 40);
      v5 = *(unsigned int *)(v4 + 10336);
    }
    if ( NtfsStatusDebugFlags && (_DWORD)v5 )
    {
      v7 = 4524348LL;
      goto LABEL_11;
    }
  }
  v3 = *(_DWORD *)(v4 + 10336);
LABEL_12:
  if ( v9 )
    NtfsReleaseStorageReserveAllocation(a1, v4);
  return v3;
}
