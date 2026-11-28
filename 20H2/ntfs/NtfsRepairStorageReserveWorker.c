/*
 * XREFs of NtfsRepairStorageReserveWorker @ 0x1C0253FA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C003327C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00334FC (NtfsAcquireExclusiveStorageReserveAllocation.c)
 */

__int64 __fastcall NtfsRepairStorageReserveWorker(__int64 a1, __int64 a2)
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
  v5 = *(unsigned int *)(v4 + 10560);
  if ( (int)v5 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v5 >= 0xFFFFFFED
      || (_DWORD)v5 == -1073741802
      || (unsigned int)(v5 + 2147483643) <= 1
      || (_DWORD)v5 == -1073741608 )
    {
      goto LABEL_22;
    }
    v6 = 4524325LL;
    goto LABEL_21;
  }
  a1 = *(unsigned __int8 *)(a2 + 37);
  v7 = *(unsigned __int16 *)(v4 + 10564);
  if ( !_bittest(&v7, a1) )
    goto LABEL_23;
  NtfsAcquireExclusiveStorageReserveAllocation(a1, v4);
  v9 = 1;
  v5 = *(unsigned int *)(v4 + 10560);
  if ( (int)v5 >= 0 )
  {
    a1 = *(unsigned __int8 *)(a2 + 37);
    *(_QWORD *)(v4 + 8 * a1 + 10576) += *(_QWORD *)(a2 + 40);
    v5 = *(unsigned int *)(v4 + 10560);
  }
  if ( NtfsStatusDebugFlags
    && (_DWORD)v5 != 294
    && (_DWORD)v5
    && (unsigned int)(v5 - 298) > 1
    && (unsigned int)v5 < 0xFFFFFFED
    && (_DWORD)v5 != -1073741608
    && (_DWORD)v5 != -1073741802
    && (unsigned int)(v5 + 2147483643) > 1
    && (_DWORD)v5 != 259 )
  {
    v6 = 4524348LL;
LABEL_21:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
  }
LABEL_22:
  v3 = *(_DWORD *)(v4 + 10560);
LABEL_23:
  if ( v9 )
    NtfsReleaseStorageReserveAllocation(a1, v4);
  return v3;
}
