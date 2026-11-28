/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x1C008AB10
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1C0084FE0 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x1C008A8E8 (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x1C01B137C (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x1C008B71C (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C008BA88 (FlpDereferenceWolProviderInterface.c)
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
