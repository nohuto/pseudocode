/*
 * XREFs of NtfsInitializeReservedBuffer @ 0x1C002B890
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C003F7C8 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C003FADC (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsInitializeDevice @ 0x1C013F250 (NtfsInitializeDevice.c)
 *     DriverEntry @ 0x1C0232BAC (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeReservedBuffer(__int64 a1, unsigned __int32 a2)
{
  PVOID PoolWithTag; // rax
  struct _MDL *Mdl; // rax
  __int64 v7; // r8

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
    *(_QWORD *)a1 = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2245041LL;
      goto LABEL_6;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v7 = 2245029LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v7);
  }
  return 3221225626LL;
}
