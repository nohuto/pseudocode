/*
 * XREFs of sub_18028F510 @ 0x18028F510
 * Callers:
 *     sub_180130D00 @ 0x180130D00 (sub_180130D00.c)
 *     sub_180130D10 @ 0x180130D10 (sub_180130D10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18028F510(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D49D0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805AD080, riid, ppv);
  return result;
}
