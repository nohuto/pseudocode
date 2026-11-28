/*
 * XREFs of sub_1800C6764 @ 0x1800C6764
 * Callers:
 *     sub_18002DA8C @ 0x18002DA8C (sub_18002DA8C.c)
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     sub_180236580 @ 0x180236580 (sub_180236580.c)
 *     sub_180400350 @ 0x180400350 (sub_180400350.c)
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 *     sub_1804441A0 @ 0x1804441A0 (sub_1804441A0.c)
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 * Callees:
 *     sub_1801BBB84 @ 0x1801BBB84 (sub_1801BBB84.c)
 */

BOOL __fastcall sub_1800C6764(void *a1)
{
  BOOL result; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(a1);
  if ( !result )
  {
    sub_1801BBB84(retaddr, 2332LL);
    __debugbreak();
  }
  return result;
}
