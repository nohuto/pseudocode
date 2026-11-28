/*
 * XREFs of sub_1801006AC @ 0x1801006AC
 * Callers:
 *     sub_180100650 @ 0x180100650 (sub_180100650.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1801006AC(__int64 *lpMem)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *lpMem = (__int64)off_1805A3320;
  lpMem[1] = (__int64)off_1805A32E0;
  lpMem[2] = (__int64)off_1805A32C0;
  v2 = (void (__fastcall ***)(_QWORD, __int64))lpMem[4];
  if ( v2 )
    (**v2)(v2, 1LL);
  sub_1800444F8(lpMem + 5);
  sub_180111ECC(lpMem);
  return lpMem;
}
