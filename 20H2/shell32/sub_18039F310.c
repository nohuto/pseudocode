/*
 * XREFs of sub_18039F310 @ 0x18039F310
 * Callers:
 *     sub_180134190 @ 0x180134190 (sub_180134190.c)
 *     sub_1801341A0 @ 0x1801341A0 (sub_1801341A0.c)
 *     sub_1801341B0 @ 0x1801341B0 (sub_1801341B0.c)
 *     sub_1801341C0 @ 0x1801341C0 (sub_1801341C0.c)
 *     sub_1801341D0 @ 0x1801341D0 (sub_1801341D0.c)
 *     sub_18039F830 @ 0x18039F830 (sub_18039F830.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18039F310(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D6510, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805AC360, riid, ppv);
  return result;
}
