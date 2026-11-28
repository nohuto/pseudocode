/*
 * XREFs of sub_1802608B0 @ 0x1802608B0
 * Callers:
 *     sub_18012FC70 @ 0x18012FC70 (sub_18012FC70.c)
 *     sub_18012FC80 @ 0x18012FC80 (sub_18012FC80.c)
 *     sub_18025C88C @ 0x18025C88C (sub_18025C88C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802608B0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D4618, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805ACB20, riid, ppv);
  return result;
}
