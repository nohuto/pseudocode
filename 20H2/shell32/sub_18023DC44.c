/*
 * XREFs of sub_18023DC44 @ 0x18023DC44
 * Callers:
 *     sub_180244690 @ 0x180244690 (sub_180244690.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023DC44(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // r9
  _QWORD *v6; // rcx

  sub_18023DA2C(a1, &xmmword_18064FC90, a2);
  v6[19] = 0LL;
  *v6 = off_1805B3BD8;
  v6[1] = off_1805B3A08;
  v6[2] = off_1805B39E0;
  v6[21] = v5;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  *(_DWORD *)(a1 + 144) = a3;
  return a1;
}
