/*
 * XREFs of sub_18029891C @ 0x18029891C
 * Callers:
 *     sub_18029A390 @ 0x18029A390 (sub_18029A390.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18029891C(_QWORD *lpMem)
{
  void *v2; // rcx

  *lpMem = &off_1805B6978;
  v2 = (void *)lpMem[2];
  if ( v2 )
  {
    sub_1800A75B0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180299200, 0LL);
    lpMem[2] = 0LL;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[3] + 16LL))(lpMem[3]);
  sub_180111ECC(lpMem);
  return lpMem;
}
