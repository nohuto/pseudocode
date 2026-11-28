/*
 * XREFs of sub_180301B6C @ 0x180301B6C
 * Callers:
 *     sub_180301BE0 @ 0x180301BE0 (sub_180301BE0.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180301B6C(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 656) = 0LL;
  *(_DWORD *)(a1 + 664) = 0;
  *(_BYTE *)(a1 + 668) = 0;
  memset((void *)(a1 + 56), 0, 0x128uLL);
  memset((void *)(a1 + 360), 0, 0x128uLL);
  return a1;
}
