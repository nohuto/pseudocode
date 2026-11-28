/*
 * XREFs of sub_1C001A8F8 @ 0x1C001A8F8
 * Callers:
 *     sub_1C0042640 @ 0x1C0042640 (sub_1C0042640.c)
 * Callees:
 *     sub_1C0006120 @ 0x1C0006120 (sub_1C0006120.c)
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000D310 @ 0x1C000D310 (sub_1C000D310.c)
 */

__int64 __fastcall sub_1C001A8F8(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v6; // edi
  KIRQL v8; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+28h] [rbp-10h]
  __int16 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0;
  v6 = sub_1C0006120(a1, a2, a3, 16, v8, v9) + 40;
  sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2);
  v10 &= ~0x20u;
  return sub_1C000D310(a1, a2, a3, (unsigned __int8 *)&v10, v6, 2u);
}
