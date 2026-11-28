/*
 * XREFs of NtfsInitializeReservedBuffer @ 0x1C0031738
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00476A8 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0047A64 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsInitializeDevice @ 0x1C01923FC (NtfsInitializeDevice.c)
 *     DriverEntry @ 0x1C0293A44 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeReservedBuffer(__int64 a1, unsigned __int32 a2)
{
  PVOID PoolWithTag; // rax
  struct _MDL *Mdl; // rax
  __int64 v7; // r8
  char v8; // cl

  _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a2, 0x7346744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  if ( PoolWithTag )
  {
    Mdl = IoAllocateMdl(PoolWithTag, a2, 0, 0, 0LL);
    *(_QWORD *)(a1 + 8) = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      _InterlockedExchange((volatile __int32 *)(a1 + 16), a2);
      return 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    v8 = NtfsStatusDebugFlags;
    *(_QWORD *)a1 = 0LL;
    if ( v8 )
    {
      v7 = 2245747LL;
      goto LABEL_8;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v7 = 2245735LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v7);
  }
  return 3221225626LL;
}
