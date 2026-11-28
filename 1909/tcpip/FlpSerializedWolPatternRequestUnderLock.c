/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C008C1E0
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C0085FD0 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008BFB8 (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x1C01B0E3C (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007F144 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008CDEC (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008D158 (FlpDereferenceWolProviderInterface.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 191) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface(Context);
  return v3;
}
