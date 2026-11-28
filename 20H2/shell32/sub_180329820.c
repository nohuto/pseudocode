/*
 * XREFs of sub_180329820 @ 0x180329820
 * Callers:
 *     sub_180132E90 @ 0x180132E90 (sub_180132E90.c)
 *     sub_180132EA0 @ 0x180132EA0 (sub_180132EA0.c)
 *     sub_180132EB0 @ 0x180132EB0 (sub_180132EB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180329820(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D5890, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
