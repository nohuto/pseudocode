/*
 * XREFs of StringFromGUID2_0 @ 0x1800B25BC
 * Callers:
 *     EncodeRelativePath @ 0x18041AFE8 (EncodeRelativePath.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StringFromGUID2_0(const GUID *const rguid, LPOLESTR lpsz, int cchMax)
{
  return StringFromGUID2(rguid, lpsz, cchMax);
}
