/*
 * XREFs of sub_1802FDBCC @ 0x1802FDBCC
 * Callers:
 *     sub_1802FFD48 @ 0x1802FFD48 (sub_1802FFD48.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FE020 @ 0x1802FE020 (sub_1802FE020.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FDBCC(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x70uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1802FE020(v5, a1, 0LL);
    *v6 = off_1805B9F68;
    v6[2] = off_1805B9F98;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v6)(v6, &stru_1805F3F88, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v7;
}
