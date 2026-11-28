/*
 * XREFs of sub_1803C236C @ 0x1803C236C
 * Callers:
 *     sub_180134B70 @ 0x180134B70 (sub_180134B70.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1803C236C(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805C0C90;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805C0C40;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805C0C10;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem[10] + 24LL) + 16LL))(*(_QWORD *)(lpMem[10] + 24LL));
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
