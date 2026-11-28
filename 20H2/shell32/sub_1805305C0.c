/*
 * XREFs of sub_1805305C0 @ 0x1805305C0
 * Callers:
 *     sub_180139A70 @ 0x180139A70 (sub_180139A70.c)
 *     sub_180530900 @ 0x180530900 (sub_180530900.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1805305C0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805CFC60;
  lpMem[1] = (__int64)off_1805CFD30;
  lpMem[3] = (__int64)off_1805CFD20;
  v4 = lpMem[10];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  lpMem[3] = (__int64)&off_1805A1DC8;
  sub_180071A98(lpMem + 7);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
