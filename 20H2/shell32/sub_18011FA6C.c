/*
 * XREFs of sub_18011FA6C @ 0x18011FA6C
 * Callers:
 *     sub_18011F0D1 @ 0x18011F0D1 (sub_18011F0D1.c)
 *     sub_18011F253 @ 0x18011F253 (sub_18011F253.c)
 *     sub_18011F3CE @ 0x18011F3CE (sub_18011F3CE.c)
 *     sub_1801DC50D @ 0x1801DC50D (sub_1801DC50D.c)
 *     sub_1801DC6C4 @ 0x1801DC6C4 (sub_1801DC6C4.c)
 * Callees:
 *     <none>
 */

volatile signed __int64 *__fastcall sub_18011FA6C(volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  _InterlockedDecrement64(*a1);
  return result;
}
