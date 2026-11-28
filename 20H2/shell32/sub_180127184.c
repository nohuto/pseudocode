/*
 * XREFs of sub_180127184 @ 0x180127184
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

_QWORD *__fastcall sub_180127184(_QWORD *a1, _QWORD *a2)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a1 )
  {
    sub_1801B9FAC(retaddr, 2542LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  *a2 = *a1;
  return a2;
}
