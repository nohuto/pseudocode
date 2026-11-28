/*
 * XREFs of memcmp_0 @ 0x180094C3B
 * Callers:
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x1800440BC (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     PerfpCompareCounterSets @ 0x180081FA0 (PerfpCompareCounterSets.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x18008CD0C (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
