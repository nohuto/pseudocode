/*
 * XREFs of sub_1C0021E88 @ 0x1C0021E88
 * Callers:
 *     sub_1C0003418 @ 0x1C0003418 (sub_1C0003418.c)
 *     sub_1C0067690 @ 0x1C0067690 (sub_1C0067690.c)
 * Callees:
 *     sub_1C0021D04 @ 0x1C0021D04 (sub_1C0021D04.c)
 *     sub_1C0021D48 @ 0x1C0021D48 (sub_1C0021D48.c)
 *     sub_1C0021D8C @ 0x1C0021D8C (sub_1C0021D8C.c)
 */

__int64 __fastcall sub_1C0021E88(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  sub_1C0021D04(BugCheckParameter1, a2);
  sub_1C0021D48(BugCheckParameter1);
  return sub_1C0021D8C(BugCheckParameter1, v3, v4);
}
