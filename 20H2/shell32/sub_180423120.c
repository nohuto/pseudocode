/*
 * XREFs of sub_180423120 @ 0x180423120
 * Callers:
 *     sub_180136F80 @ 0x180136F80 (sub_180136F80.c)
 *     sub_180136F90 @ 0x180136F90 (sub_180136F90.c)
 *     sub_180136FA0 @ 0x180136FA0 (sub_180136FA0.c)
 *     sub_180136FB0 @ 0x180136FB0 (sub_180136FB0.c)
 *     sub_180136FC0 @ 0x180136FC0 (sub_180136FC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180423120(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D8EB0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
