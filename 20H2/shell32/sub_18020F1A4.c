/*
 * XREFs of sub_18020F1A4 @ 0x18020F1A4
 * Callers:
 *     sub_180016000 @ 0x180016000 (sub_180016000.c)
 *     sub_18020EB78 @ 0x18020EB78 (sub_18020EB78.c)
 *     sub_180296C6C @ 0x180296C6C (sub_180296C6C.c)
 *     sub_180297150 @ 0x180297150 (sub_180297150.c)
 *     sub_180297638 @ 0x180297638 (sub_180297638.c)
 *     sub_1802979D8 @ 0x1802979D8 (sub_1802979D8.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 *     sub_1803320C4 @ 0x1803320C4 (sub_1803320C4.c)
 *     sub_1803772C4 @ 0x1803772C4 (sub_1803772C4.c)
 *     sub_18051B1A0 @ 0x18051B1A0 (sub_18051B1A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020F1A4(__int64 a1, char a2, SIZE_T a3, _QWORD *a4)
{
  HGLOBAL v5; // rax

  v5 = GlobalAlloc(a2 & 0x40, a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
