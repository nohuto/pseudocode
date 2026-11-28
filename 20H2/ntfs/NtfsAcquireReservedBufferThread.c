/*
 * XREFs of NtfsAcquireReservedBufferThread @ 0x1C0023FC0
 * Callers:
 *     NtfsGetReservedBuffer @ 0x1C0023F28 (NtfsGetReservedBuffer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C0047838 (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C0047BF4 (NtfsReallocateReservedUsaBuffer.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAcquireReservedBufferThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdx

  CurrentThread = KeGetCurrentThread();
  return *(struct _KTHREAD **)(a1 + 8) == CurrentThread
      || !_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), (signed __int64)CurrentThread, 0LL);
}
