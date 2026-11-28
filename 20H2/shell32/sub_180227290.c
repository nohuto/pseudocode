/*
 * XREFs of sub_180227290 @ 0x180227290
 * Callers:
 *     sub_18012F1E0 @ 0x18012F1E0 (sub_18012F1E0.c)
 *     sub_18012F1F0 @ 0x18012F1F0 (sub_18012F1F0.c)
 *     sub_18012F200 @ 0x18012F200 (sub_18012F200.c)
 *     sub_18012F210 @ 0x18012F210 (sub_18012F210.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180227290(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D3820, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_18059AAD0, riid, ppv);
  return result;
}
