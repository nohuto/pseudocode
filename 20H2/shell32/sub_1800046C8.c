/*
 * XREFs of sub_1800046C8 @ 0x1800046C8
 * Callers:
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 *     sub_1801FEC88 @ 0x1801FEC88 (sub_1801FEC88.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 * Callees:
 *     sub_18000480C @ 0x18000480C (sub_18000480C.c)
 *     sub_18000487C @ 0x18000487C (sub_18000487C.c)
 *     sub_1800056A8 @ 0x1800056A8 (sub_1800056A8.c)
 */

__int64 __fastcall sub_1800046C8(__int64 a1, HMENU a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v8; // r14d
  int v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = 0;
  v8 = a3 - 28672;
  sub_18000487C(a2);
  sub_18000487C(a2);
  sub_18000480C(a2, v8 + 28696, 0LL);
  sub_18000480C(a2, v8 + 28697, 0LL);
  sub_1800056A8(a4, &v10, a6);
  sub_18000480C(a2, v8 + 28698, 0LL);
  sub_18000480C(a2, v8 + 28700, 0LL);
  sub_18000480C(a2, v8 + 28703, 0LL);
  return sub_18000480C(a2, v8 + 28702, 0LL);
}
