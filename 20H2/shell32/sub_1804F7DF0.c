/*
 * XREFs of sub_1804F7DF0 @ 0x1804F7DF0
 * Callers:
 *     sub_180139180 @ 0x180139180 (sub_180139180.c)
 *     sub_180139190 @ 0x180139190 (sub_180139190.c)
 *     sub_1801391A0 @ 0x1801391A0 (sub_1801391A0.c)
 *     sub_1801391B0 @ 0x1801391B0 (sub_1801391B0.c)
 *     sub_1801391C0 @ 0x1801391C0 (sub_1801391C0.c)
 *     sub_1801391D0 @ 0x1801391D0 (sub_1801391D0.c)
 *     sub_1804FBDE0 @ 0x1804FBDE0 (sub_1804FBDE0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804F7DF0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805AF3B0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805DA8D0, riid, ppv);
  return result;
}
