/*
 * XREFs of sub_180244754 @ 0x180244754
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

__int64 __fastcall sub_180244754(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = sub_1801119B0(0x98uLL);
  v6 = v5;
  if ( v5 )
  {
    sub_18023DA2C((__int64)v5, &xmmword_18064FC40, (__int64)&qword_180602498);
    v6[1] = off_1805B3A08;
    *v6 = off_1805B3AE8;
    v6[2] = off_1805B39E0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a1, a2);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  return v4;
}
