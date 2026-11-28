/*
 * XREFs of sub_18000AE90 @ 0x18000AE90
 * Callers:
 *     sub_180136BE0 @ 0x180136BE0 (sub_180136BE0.c)
 *     sub_180136BF0 @ 0x180136BF0 (sub_180136BF0.c)
 *     sub_180136C00 @ 0x180136C00 (sub_180136C00.c)
 *     sub_180136C10 @ 0x180136C10 (sub_180136C10.c)
 *     sub_180136C20 @ 0x180136C20 (sub_180136C20.c)
 *     sub_180136C30 @ 0x180136C30 (sub_180136C30.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18000AE90(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180590E70, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
