/*
 * XREFs of wcsrchr_0 @ 0x180089E0C
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18000CD70 (BaseRegGetBestAncestor.c)
 *     BaseRegGetKeySemantics @ 0x180033D70 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
