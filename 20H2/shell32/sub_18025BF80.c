/*
 * XREFs of sub_18025BF80 @ 0x18025BF80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024F850 @ 0x18024F850 (sub_18024F850.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18025BF80(__int64 *lpMem, char a2)
{
  *lpMem = (__int64)off_1805B4DA0;
  lpMem[2] = (__int64)off_1805B4DD0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)lpMem[8] + 16LL))(lpMem[8]);
  sub_1800DE7B0(lpMem + 9);
  sub_18024F850(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
