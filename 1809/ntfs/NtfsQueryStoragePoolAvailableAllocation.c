/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation @ 0x1C005A148
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059E60 (NtfsGatherAllocationInformationEx.c)
 *     NtfsGatherAllocationInformation @ 0x1C0131A10 (NtfsGatherAllocationInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C010532C (NtfsDeviceIoControl2.c)
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(__int64 a1, __int64 a2, __int64 *a3)
{
  char *PoolWithTag; // rbx
  bool v7; // cl
  int v8; // edx
  unsigned int v9; // eax
  LARGE_INTEGER *v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+88h] [rbp+20h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x3066744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2360951LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2360951LL);
  }
  *(_QWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_DWORD *)PoolWithTag = 28;
  *((_DWORD *)PoolWithTag + 1) = -2147483621;
  *((_DWORD *)PoolWithTag + 2) = 1;
  LODWORD(v10) = 56;
  v11 = NtfsDeviceIoControl2(*(_QWORD *)(a2 + 216), a2, 28, v10, 1);
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 2360972LL);
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2360972LL);
  }
  v7 = 0;
  if ( *((_DWORD *)PoolWithTag + 1) == -2147483621 )
  {
    v8 = *((_DWORD *)PoolWithTag + 7);
    if ( (unsigned int)(v8 - 36) <= 0x14 && (v8 & 7) == 0 )
    {
      v9 = *((_DWORD *)PoolWithTag + 8);
      if ( v9 >= 0x10 )
        v7 = v9 <= 56 - v8;
    }
  }
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 2360985LL);
    NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2360985LL);
  }
  *a3 = *(__int64 *)&PoolWithTag[*((unsigned int *)PoolWithTag + 7) + 8] >> *(_BYTE *)(a2 + 480);
  ExFreePoolWithTag(PoolWithTag, 0);
}
