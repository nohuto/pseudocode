/*
 * XREFs of sub_180260740 @ 0x180260740
 * Callers:
 *     sub_18012FBB0 @ 0x18012FBB0 (sub_18012FBB0.c)
 *     sub_18012FBC0 @ 0x18012FBC0 (sub_18012FBC0.c)
 *     sub_18012FBD0 @ 0x18012FBD0 (sub_18012FBD0.c)
 *     sub_18012FBE0 @ 0x18012FBE0 (sub_18012FBE0.c)
 *     sub_180266FB0 @ 0x180266FB0 (sub_180266FB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180260740(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D45C8, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805AC360, riid, ppv);
  return result;
}
