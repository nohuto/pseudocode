/*
 * XREFs of sub_180355FE0 @ 0x180355FE0
 * Callers:
 *     sub_1801333D0 @ 0x1801333D0 (sub_1801333D0.c)
 *     sub_1801333E0 @ 0x1801333E0 (sub_1801333E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180355FE0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D45A0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805ACCC0, riid, ppv);
  return result;
}
