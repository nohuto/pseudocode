/*
 * XREFs of sub_1800C6740 @ 0x1800C6740
 * Callers:
 *     sub_18002D0A8 @ 0x18002D0A8 (sub_18002D0A8.c)
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 * Callees:
 *     sub_1801BBB84 @ 0x1801BBB84 (sub_1801BBB84.c)
 */

BOOL __fastcall sub_1800C6740(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = ResetEvent(a1);
  if ( !result )
  {
    sub_1801BBB84(retaddr, 2337LL);
    __debugbreak();
  }
  return result;
}
