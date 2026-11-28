/*
 * XREFs of sub_18035F74C @ 0x18035F74C
 * Callers:
 *     sub_180362950 @ 0x180362950 (sub_180362950.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18035F74C(_QWORD *lpMem)
{
  *lpMem = off_1805BE6C0;
  lpMem[1] = off_1805BE698;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[3] + 16LL))(lpMem[3]);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[4] + 16LL))(lpMem[4]);
  sub_180111ECC(lpMem);
  return lpMem;
}
