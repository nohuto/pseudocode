/*
 * XREFs of sub_1803CCC00 @ 0x1803CCC00
 * Callers:
 *     sub_1801350C0 @ 0x1801350C0 (sub_1801350C0.c)
 *     sub_1801350D0 @ 0x1801350D0 (sub_1801350D0.c)
 *     sub_1801350E0 @ 0x1801350E0 (sub_1801350E0.c)
 *     sub_1801350F0 @ 0x1801350F0 (sub_1801350F0.c)
 *     sub_180135100 @ 0x180135100 (sub_180135100.c)
 *     sub_180135110 @ 0x180135110 (sub_180135110.c)
 *     sub_1803CE980 @ 0x1803CE980 (sub_1803CE980.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803CCC00(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D6BF0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805AF5F0, riid, ppv);
  return result;
}
