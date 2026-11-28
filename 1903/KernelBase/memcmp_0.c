/*
 * XREFs of memcmp_0 @ 0x180090E5B
 * Callers:
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18005DC5C (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     PerfpCompareCounterSets @ 0x180085F20 (PerfpCompareCounterSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
