/*
 * XREFs of sub_1800AD7C8 @ 0x1800AD7C8
 * Callers:
 *     sub_18000C0E8 @ 0x18000C0E8 (sub_18000C0E8.c)
 *     sub_18003BAFC @ 0x18003BAFC (sub_18003BAFC.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     sub_18043A690 @ 0x18043A690 (sub_18043A690.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800AD804 @ 0x1800AD804 (sub_1800AD804.c)
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800AD7C8(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_1800AD918(&v4);
  LOBYTE(a1) = sub_1800AD804(v2, a1);
  sub_18001DEC0(&v4);
  return a1;
}
