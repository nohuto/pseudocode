/*
 * XREFs of sub_1800D3790 @ 0x1800D3790
 * Callers:
 *     sub_180028D54 @ 0x180028D54 (sub_180028D54.c)
 *     sub_1800F4578 @ 0x1800F4578 (sub_1800F4578.c)
 *     sub_1802EAA60 @ 0x1802EAA60 (sub_1802EAA60.c)
 *     sub_18033AE48 @ 0x18033AE48 (sub_18033AE48.c)
 *     sub_18035DE1C @ 0x18035DE1C (sub_18035DE1C.c)
 *     sub_1804096DC @ 0x1804096DC (sub_1804096DC.c)
 *     sub_18040E380 @ 0x18040E380 (sub_18040E380.c)
 *     sub_180410B38 @ 0x180410B38 (sub_180410B38.c)
 *     sub_18041105C @ 0x18041105C (sub_18041105C.c)
 *     sub_180411130 @ 0x180411130 (sub_180411130.c)
 *     sub_1804139D8 @ 0x1804139D8 (sub_1804139D8.c)
 * Callees:
 *     sub_180096264 @ 0x180096264 (sub_180096264.c)
 */

__int64 __fastcall sub_1800D3790(__int64 a1)
{
  sub_180096264(a1);
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)a1 = &off_18059FDC0;
  *(_DWORD *)(a1 + 8) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
