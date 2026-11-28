/*
 * XREFs of sub_1804F7E60 @ 0x1804F7E60
 * Callers:
 *     sub_1801391E0 @ 0x1801391E0 (sub_1801391E0.c)
 *     sub_1801391F0 @ 0x1801391F0 (sub_1801391F0.c)
 *     sub_180139200 @ 0x180139200 (sub_180139200.c)
 *     sub_1804F7300 @ 0x1804F7300 (sub_1804F7300.c)
 *     sub_1804F7EF0 @ 0x1804F7EF0 (sub_1804F7EF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804F7E60(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180597B40, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805DA8B0, riid, ppv);
  return result;
}
