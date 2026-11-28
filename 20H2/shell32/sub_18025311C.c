/*
 * XREFs of sub_18025311C @ 0x18025311C
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 * Callees:
 *     sub_180253040 @ 0x180253040 (sub_180253040.c)
 */

void __fastcall sub_18025311C(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        tagRECT *a6,
        tagRECT *a7,
        tagRECT *a8)
{
  sub_180253040(a1, a2, 1, a3, a6);
  sub_180253040(a1, a2, 2, a4, a7);
  sub_180253040(a1, a2, 1, a5, a8);
}
