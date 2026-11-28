/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A028
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059D00 (NtfsGatherAllocationInformationEx.c)
 *     NtfsGatherAllocationInformation @ 0x1C014EA94 (NtfsGatherAllocationInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C01427DC (NtfsDeviceIoControl2.c)
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(__int64 a1, __int64 a2, __int64 *a3)
{
  char *PoolWithTag; // rbx
  bool v7; // al
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  LARGE_INTEGER *v11; // [rsp+28h] [rbp-70h]
  int v12; // [rsp+B8h] [rbp+20h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x3066744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2360942LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2360942LL);
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_DWORD *)PoolWithTag = 28;
  *((_DWORD *)PoolWithTag + 1) = -2147483621;
  *((_DWORD *)PoolWithTag + 2) = 1;
  LODWORD(v11) = 56;
  v12 = NtfsDeviceIoControl2(*(_QWORD *)(a2 + 224), a2, 28, v11, 1);
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 2360963LL);
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2360963LL);
  }
  v7 = 0;
  if ( *((_DWORD *)PoolWithTag + 1) == -2147483621 )
  {
    v8 = *((_DWORD *)PoolWithTag + 7);
    if ( v8 >= 0x24 && v8 <= 0x38 && (v8 & 7) == 0 )
    {
      v9 = 56 - v8;
      v10 = *((_DWORD *)PoolWithTag + 8);
      if ( v10 >= 0x10 )
        v7 = v10 <= v9;
    }
  }
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 2360976LL);
    NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2360976LL);
  }
  *a3 = *(__int64 *)&PoolWithTag[*((unsigned int *)PoolWithTag + 7) + 8] >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(PoolWithTag, 0);
}
