/*
 * XREFs of sub_1804C5748 @ 0x1804C5748
 * Callers:
 *     sub_1804C7A2C @ 0x1804C7A2C (sub_1804C7A2C.c)
 * Callees:
 *     sub_1801EF5C0 @ 0x1801EF5C0 (sub_1801EF5C0.c)
 */

__int64 __fastcall sub_1804C5748(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = a4;
  sub_1801EF5C0(
    a1,
    232,
    (int)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
    a4,
    v6,
    retaddr,
    2,
    a4);
  return v4;
}
