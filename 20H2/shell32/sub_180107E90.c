/*
 * XREFs of sub_180107E90 @ 0x180107E90
 * Callers:
 *     sub_180107E00 @ 0x180107E00 (sub_180107E00.c)
 *     sub_180131990 @ 0x180131990 (sub_180131990.c)
 *     sub_1801319A0 @ 0x1801319A0 (sub_1801319A0.c)
 *     sub_1801319B0 @ 0x1801319B0 (sub_1801319B0.c)
 *     sub_1801319C0 @ 0x1801319C0 (sub_1801319C0.c)
 *     sub_1801319D0 @ 0x1801319D0 (sub_1801319D0.c)
 *     sub_1801319E0 @ 0x1801319E0 (sub_1801319E0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180107E90(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805A50D0, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_1805AC360, riid, ppv);
  return result;
}
