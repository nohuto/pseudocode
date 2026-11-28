/*
 * XREFs of wcsrchr_0 @ 0x18008A6EC
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18000CD60 (BaseRegGetBestAncestor.c)
 *     BaseRegGetKeySemantics @ 0x180033F50 (BaseRegGetKeySemantics.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
