/*
 * XREFs of StringFromGUID2_0 @ 0x1800B902E
 * Callers:
 *     EncodeRelativePath @ 0x1803E1C68 (EncodeRelativePath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StringFromGUID2_0(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  return StringFromGUID2(rguid, lpsz, cchMax);
}
