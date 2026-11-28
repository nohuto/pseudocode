/*
 * XREFs of sub_1802A58D8 @ 0x1802A58D8
 * Callers:
 *     sub_1801315D0 @ 0x1801315D0 (sub_1801315D0.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1802A58D8(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805B7000;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805B7028;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805B7098;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[12] + 16LL))(lpMem[12]);
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
