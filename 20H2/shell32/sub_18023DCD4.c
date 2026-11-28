/*
 * XREFs of sub_18023DCD4 @ 0x18023DCD4
 * Callers:
 *     sub_18023F020 @ 0x18023F020 (sub_18023F020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18023DCD4(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // r10

  sub_18023DA2C(a1, a3, a4);
  *v5 = off_1805B3DC0;
  v5[1] = off_1805B3A08;
  v5[2] = off_1805B39E0;
  v5[19] = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return a1;
}
