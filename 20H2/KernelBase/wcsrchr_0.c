/*
 * XREFs of wcsrchr_0 @ 0x18009596C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180034550 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180064770 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
