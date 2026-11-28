/*
 * XREFs of sub_180344E50 @ 0x180344E50
 * Callers:
 *     sub_180341970 @ 0x180341970 (sub_180341970.c)
 *     sub_180341DE0 @ 0x180341DE0 (sub_180341DE0.c)
 *     sub_180345920 @ 0x180345920 (sub_180345920.c)
 * Callees:
 *     sub_180343F90 @ 0x180343F90 (sub_180343F90.c)
 */

char __fastcall sub_180344E50(__int64 a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  sub_180343F90(a1, &v2);
  return v2 & 1;
}
