/*
 * XREFs of BasepOemStringToUnicodeSize @ 0x1800F72F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
ULONG __stdcall BasepOemStringToUnicodeSize(PCOEM_STRING OemString)
{
  return RtlxOemStringToUnicodeSize(OemString);
}
