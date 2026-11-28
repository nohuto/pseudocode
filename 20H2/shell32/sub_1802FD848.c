/*
 * XREFs of sub_1802FD848 @ 0x1802FD848
 * Callers:
 *     sub_1802FFC18 @ 0x1802FFC18 (sub_1802FFC18.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FE054 @ 0x1802FE054 (sub_1802FE054.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FD848(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x68uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_1802FE054(v5, a1);
    *v6 = off_1805A7C90;
    v6[2] = off_1805A7CC0;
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
