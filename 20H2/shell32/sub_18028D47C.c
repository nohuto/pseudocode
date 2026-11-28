/*
 * XREFs of sub_18028D47C @ 0x18028D47C
 * Callers:
 *     sub_18028D5E0 @ 0x18028D5E0 (sub_18028D5E0.c)
 *     sub_18028D620 @ 0x18028D620 (sub_18028D620.c)
 *     unknown_libname_472 @ 0x180457A1A (unknown_libname_472.c)
 *     sub_180457B60 @ 0x180457B60 (sub_180457B60.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18028F5DC @ 0x18028F5DC (sub_18028F5DC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028D47C(_QWORD *a1)
{
  *a1 = off_1805B6340;
  a1[2] = off_1805B6380;
  sub_18028F5DC(a1 + 4);
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
