/*
 * XREFs of wcsrchr_0 @ 0x18007AD4C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x180032E94 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x180058128 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
