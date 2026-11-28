/*
 * XREFs of sub_1800C9824 @ 0x1800C9824
 * Callers:
 *     sub_1800C97AC @ 0x1800C97AC (sub_1800C97AC.c)
 *     sub_1800E4DA4 @ 0x1800E4DA4 (sub_1800E4DA4.c)
 *     sub_1801C8618 @ 0x1801C8618 (sub_1801C8618.c)
 *     sub_180204700 @ 0x180204700 (sub_180204700.c)
 *     sub_18022EC6C @ 0x18022EC6C (sub_18022EC6C.c)
 *     sub_18025BFF4 @ 0x18025BFF4 (sub_18025BFF4.c)
 *     sub_180274228 @ 0x180274228 (sub_180274228.c)
 *     sub_1802AD71C @ 0x1802AD71C (sub_1802AD71C.c)
 *     sub_180325D20 @ 0x180325D20 (sub_180325D20.c)
 *     sub_180340DB8 @ 0x180340DB8 (sub_180340DB8.c)
 *     sub_18035A8EC @ 0x18035A8EC (sub_18035A8EC.c)
 *     sub_18038ADEC @ 0x18038ADEC (sub_18038ADEC.c)
 *     sub_1803AC574 @ 0x1803AC574 (sub_1803AC574.c)
 *     sub_1803BF9CC @ 0x1803BF9CC (sub_1803BF9CC.c)
 *     sub_1803FE3BC @ 0x1803FE3BC (sub_1803FE3BC.c)
 *     sub_180419E60 @ 0x180419E60 (sub_180419E60.c)
 *     sub_18045B970 @ 0x18045B970 (sub_18045B970.c)
 *     sub_1804880AC @ 0x1804880AC (sub_1804880AC.c)
 *     sub_1804BE78C @ 0x1804BE78C (sub_1804BE78C.c)
 *     sub_180514854 @ 0x180514854 (sub_180514854.c)
 *     sub_18051F8E8 @ 0x18051F8E8 (sub_18051F8E8.c)
 * Callees:
 *     sub_1800C9850 @ 0x1800C9850 (sub_1800C9850.c)
 */

__int64 __fastcall sub_1800C9824(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800C9850(result);
  return result;
}
