/*
 * XREFs of memcmp_0 @ 0x180091CDB
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x18005D0C0 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     PerfpCompareCounterSets @ 0x18008AFF0 (PerfpCompareCounterSets.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
