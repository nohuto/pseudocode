/*
 * XREFs of sub_1804E4500 @ 0x1804E4500
 * Callers:
 *     sub_180138F50 @ 0x180138F50 (sub_180138F50.c)
 *     sub_1804E4B58 @ 0x1804E4B58 (sub_1804E4B58.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804E4500(__int64 a1, const IID *a2, void **a3)
{
  void *v4; // rsi
  HRESULT result; // eax

  v4 = (void *)(a1 - 16);
  result = QISearch((void *)(a1 - 16), &stru_1805AF1E0, a2, a3);
  if ( result == -2147467262 )
    return QISearch(v4, &stru_1805DA588, a2, a3);
  return result;
}
