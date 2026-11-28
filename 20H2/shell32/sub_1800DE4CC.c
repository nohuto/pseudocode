/*
 * XREFs of sub_1800DE4CC @ 0x1800DE4CC
 * Callers:
 *     sub_1800DE4A0 @ 0x1800DE4A0 (sub_1800DE4A0.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800E1334 @ 0x1800E1334 (sub_1800E1334.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
HLOCAL *__fastcall sub_1800DE4CC(HLOCAL *lpMem)
{
  *lpMem = &off_18058A000;
  sub_1800E1334();
  LocalFree(lpMem[5]);
  lpMem[5] = 0LL;
  CoTaskMemFree(lpMem[9]);
  sub_1800DE7B0(lpMem + 14);
  sub_1800A7830(lpMem[10], (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
  sub_180111ECC(lpMem);
  return lpMem;
}
