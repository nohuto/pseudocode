/*
 * XREFs of wcsrchr_0 @ 0x18008903C
 * Callers:
 *     BaseRegGetKeySemantics @ 0x1800299B0 (BaseRegGetKeySemantics.c)
 *     BaseRegGetBestAncestor @ 0x1800684B0 (BaseRegGetBestAncestor.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
wchar_t *__cdecl wcsrchr_0(const wchar_t *Str, wchar_t Ch)
{
  return wcsrchr(Str, Ch);
}
