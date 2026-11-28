/*
 * XREFs of sub_180085480 @ 0x180085480
 * Callers:
 *     sub_180085170 @ 0x180085170 (sub_180085170.c)
 *     sub_18012DD80 @ 0x18012DD80 (sub_18012DD80.c)
 *     sub_18012DD90 @ 0x18012DD90 (sub_18012DD90.c)
 *     sub_18012DDA0 @ 0x18012DDA0 (sub_18012DDA0.c)
 *     sub_18012DDB0 @ 0x18012DDB0 (sub_18012DDB0.c)
 *     sub_18012DDC0 @ 0x18012DDC0 (sub_18012DDC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180085480(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_180591030, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
