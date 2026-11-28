/*
 * XREFs of sub_180457BA0 @ 0x180457BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180296610 @ 0x180296610 (sub_180296610.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180457BA0(_QWORD *lpMem, char a2)
{
  *lpMem = off_1805C8508;
  lpMem[1] = off_1805B6818;
  lpMem[2] = off_1805B68E0;
  lpMem[3] = off_1805B68C0;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[264] + 16LL))(lpMem[264]);
  sub_180296610((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
