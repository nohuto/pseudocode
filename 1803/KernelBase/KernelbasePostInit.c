/*
 * XREFs of KernelbasePostInit @ 0x180048C30
 * Callers:
 *     <none>
 * Callees:
 *     BasepIsProcessLongPathAwareByPolicy @ 0x180048C6C (BasepIsProcessLongPathAwareByPolicy.c)
 *     QuirkIsEnabled @ 0x18005A430 (QuirkIsEnabled.c)
 *     BasepIsProcessLongPathAwareByGlobalOverride @ 0x1800EA2A8 (BasepIsProcessLongPathAwareByGlobalOverride.c)
 *     BasepIsProcessLongPathAwareByManifest @ 0x1800EA37C (BasepIsProcessLongPathAwareByManifest.c)
 */

__int64 KernelbasePostInit()
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)BasepIsProcessLongPathAwareByPolicy()
    && ((unsigned __int8)BasepIsProcessLongPathAwareByGlobalOverride()
     || (unsigned __int8)BasepIsProcessLongPathAwareByManifest()
     || (NtCurrentPeb()->BitField & 0x10) != 0 && !(unsigned int)QuirkIsEnabled(1245185LL)) )
  {
    v0 = 0x80;
  }
  NtCurrentPeb()->BitField = v0 | NtCurrentPeb()->BitField & 0x7F;
  return 0LL;
}
