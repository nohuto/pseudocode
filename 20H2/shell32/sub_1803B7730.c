/*
 * XREFs of sub_1803B7730 @ 0x1803B7730
 * Callers:
 *     sub_180134970 @ 0x180134970 (sub_180134970.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803B7730(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805C0548;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805C04F8;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805C04C8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem[10] + 24LL) + 16LL))(*(_QWORD *)(lpMem[10] + 24LL));
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
