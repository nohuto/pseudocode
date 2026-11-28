/*
 * XREFs of sub_1804A8934 @ 0x1804A8934
 * Callers:
 *     sub_1801383F0 @ 0x1801383F0 (sub_1801383F0.c)
 * Callees:
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1804A8934(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805CC8F0;
  lpMem[1] = off_1805B7078;
  lpMem[2] = off_1805CC918;
  lpMem[3] = off_1805B70C8;
  lpMem[4] = off_1805CC968;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[10] + 16LL))(lpMem[10]);
  sub_180106D84((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
