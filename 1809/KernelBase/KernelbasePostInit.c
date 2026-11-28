/*
 * XREFs of KernelbasePostInit @ 0x180062EC0
 * Callers:
 *     <none>
 * Callees:
 *     BasepIsProcessLongPathAwareByPolicy @ 0x180062F10 (BasepIsProcessLongPathAwareByPolicy.c)
 *     BasepIsProcessLongPathAwareByGlobalOverride @ 0x1801018F8 (BasepIsProcessLongPathAwareByGlobalOverride.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1801019E4 (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)BasepIsProcessLongPathAwareByPolicy()
    && ((unsigned __int8)BasepIsProcessLongPathAwareByGlobalOverride()
     || (unsigned __int8)BasepIsProcessLongPathAwareByManifest()) )
  {
    v0 = 0x80;
  }
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
