/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C01DD150
 * Callers:
 *     NtfsFsdCreate @ 0x1C012AB30 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // edi
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v14 = a1;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 5648) && *(_QWORD *)(a2 + 5656) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656260LL);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656265LL);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5664));
  if ( !*(_QWORD *)(a2 + 5648) )
  {
    *(_QWORD *)(a2 + 5648) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5656) )
  {
    *(_QWORD *)(a2 + 5656) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5664));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( v5 >= 0 )
  {
LABEL_23:
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64 *))qword_1C008F2E8)(
            a4,
            a5,
            *(_QWORD *)(a2 + 224),
            a2 + 24,
            a3 + 500,
            &v14);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v14;
    }
    else if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 656305LL);
    }
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, 656295LL);
    return (unsigned int)v5;
  }
}
