/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C00AB818
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C009F388 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C00AB774 (FlpAddWolPatternEntryToInterface.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01AFA40 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C00ABA3C (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v3;
}
