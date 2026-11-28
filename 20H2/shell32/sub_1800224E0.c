/*
 * XREFs of sub_1800224E0 @ 0x1800224E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1800224E0(_QWORD *lpMem, char a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v7; // rcx

  v4 = lpMem + 2;
  v5 = 0LL;
  if ( lpMem[3] )
  {
    do
    {
      v7 = *(_QWORD *)(*v4 + 8 * v5);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      ++v5;
    }
    while ( v5 < v4[1] );
  }
  sub_18008C5E8(v4);
  sub_18008C5E8(v4);
  *lpMem = &off_180597D30;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
