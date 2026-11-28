/*
 * XREFs of wcsrchr_0 @ 0x18008E50C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180030390 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x1800655C0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
