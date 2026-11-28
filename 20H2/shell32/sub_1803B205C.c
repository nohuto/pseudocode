/*
 * XREFs of sub_1803B205C @ 0x1803B205C
 * Callers:
 *     sub_1801347A0 @ 0x1801347A0 (sub_1801347A0.c)
 *     sub_1803B3020 @ 0x1803B3020 (sub_1803B3020.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1803B205C(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)off_1805C0060;
  lpMem[1] = (__int64)off_1805C0200;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem[7] + 24) + 16LL))(*(_QWORD *)(lpMem[7] + 24));
  v4 = (void *)lpMem[4];
  if ( v4 )
  {
    sub_1800A75B0(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1803B3CF0, 0LL);
    lpMem[4] = 0LL;
  }
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
