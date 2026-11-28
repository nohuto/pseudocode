/*
 * XREFs of sub_1802607D0 @ 0x1802607D0
 * Callers:
 *     sub_18012FC30 @ 0x18012FC30 (sub_18012FC30.c)
 *     sub_18012FC40 @ 0x18012FC40 (sub_18012FC40.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802607D0(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D45A0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805ACCC0, riid, ppv);
  return result;
}
