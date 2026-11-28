/*
 * XREFs of sub_18031DC80 @ 0x18031DC80
 * Callers:
 *     sub_180132B40 @ 0x180132B40 (sub_180132B40.c)
 *     sub_180132B50 @ 0x180132B50 (sub_180132B50.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18031DC80(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D5750, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805ACCC0, riid, ppv);
  return result;
}
