/*
 * XREFs of NtfsDeleteStorageReserveWorker @ 0x1C0228FE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeleteStorageReserveWorker(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  char v9; // [rsp+20h] [rbp-18h]

  v3 = 0;
  v9 = 0;
  v4 = *(_QWORD *)(a2 + 96);
  v5 = *(unsigned int *)(v4 + 10336);
  if ( (int)v5 >= 0 )
  {
    a1 = *(unsigned __int8 *)(a2 + 36);
    v7 = *(unsigned __int16 *)(v4 + 10340);
    if ( !_bittest(&v7, a1) )
      goto LABEL_11;
    NtfsAcquireExclusiveStorageReserveTable(a1, v4, 1u);
    v9 = 1;
    v5 = *(unsigned int *)(v4 + 10336);
    if ( (int)v5 >= 0 )
    {
      v5 = 3221226672LL;
      *(_DWORD *)(v4 + 10336) = -1073740624;
    }
    if ( NtfsStatusDebugFlags )
    {
      v6 = 4523803LL;
      goto LABEL_9;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v6 = 4523783LL;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  }
  v3 = *(_DWORD *)(v4 + 10336);
LABEL_11:
  if ( v9 )
    NtfsReleaseStorageReserveTable(a1, v4);
  return v3;
}
