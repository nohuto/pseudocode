/*
 * XREFs of sub_180416A90 @ 0x180416A90
 * Callers:
 *     sub_18012DDD0 @ 0x18012DDD0 (sub_18012DDD0.c)
 *     sub_18012DDE0 @ 0x18012DDE0 (sub_18012DDE0.c)
 *     sub_18012DDF0 @ 0x18012DDF0 (sub_18012DDF0.c)
 *     sub_18012DE00 @ 0x18012DE00 (sub_18012DE00.c)
 *     sub_18012DE10 @ 0x18012DE10 (sub_18012DE10.c)
 *     sub_18012DE20 @ 0x18012DE20 (sub_18012DE20.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180416A90(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D8D10, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_1805910C0, riid, ppv);
  return result;
}
