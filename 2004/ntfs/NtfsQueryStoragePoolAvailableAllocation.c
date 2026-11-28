/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation @ 0x1C005EE1C
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005EAF8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsGatherAllocationInformation @ 0x1C015F000 (NtfsGatherAllocationInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00F7720 (NtfsDeviceIoControl2.c)
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(__int64 a1, __int64 a2, __int64 *a3)
{
  char *PoolWithTag; // rbx
  bool v7; // al
  unsigned int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // ecx
  LARGE_INTEGER *v11; // [rsp+30h] [rbp-68h]
  PVOID v12; // [rsp+38h] [rbp-60h]
  int v13; // [rsp+B8h] [rbp+20h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x3066744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2361022LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2361022LL);
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 6) = 0;
  *(_DWORD *)PoolWithTag = 28;
  *((_DWORD *)PoolWithTag + 1) = -2147483621;
  *((_DWORD *)PoolWithTag + 2) = 1;
  LODWORD(v12) = 1;
  LODWORD(v11) = 56;
  v13 = NtfsDeviceIoControl2(a1, *(_QWORD *)(a2 + 224), a2, (__int64)PoolWithTag, 28, v11, v12);
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v13 < 0xFFFFFFED
      && v13 != -1073741802
      && (unsigned int)(v13 + 2147483643) > 1
      && v13 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 2361044LL);
    }
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2361044LL);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225859LL, 2361057LL);
    NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2361057LL);
  }
  *a3 = *(__int64 *)&PoolWithTag[*((unsigned int *)PoolWithTag + 7) + 8] >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(PoolWithTag, 0);
}
