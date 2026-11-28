/*
 * XREFs of sub_18023E310 @ 0x18023E310
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DD48 @ 0x18023DD48 (sub_18023DD48.c)
 */

_QWORD *__fastcall sub_18023E310(_QWORD *lpMem, char a2)
{
  __int64 v4; // rdx

  *lpMem = off_1805B3DC0;
  lpMem[1] = off_1805B3A08;
  lpMem[2] = off_1805B39E0;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[19] + 16LL))(lpMem[19]);
  sub_18023DD48(lpMem, v4);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
