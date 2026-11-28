/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C008A8F0
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C008A774 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008A83C (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x1C01A1F70 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008A434 (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008AC60 (FlpSerializedNdisRequestUnderLock.c)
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
