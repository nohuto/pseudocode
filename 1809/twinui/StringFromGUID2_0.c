/*
 * XREFs of StringFromGUID2_0 @ 0x18009EE5B
 * Callers:
 *     EncodeRelativePath @ 0x1803F1B28 (EncodeRelativePath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StringFromGUID2_0(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  return StringFromGUID2(rguid, lpsz, cchMax);
}
