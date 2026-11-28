/*
 * XREFs of sub_18024457C @ 0x18024457C
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 */

__int64 __fastcall sub_18024457C(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v6 = sub_1801119B0(0x98uLL);
  v7 = v6;
  if ( v6 )
  {
    sub_18023DA2C((__int64)v6, &xmmword_18064FF58, a1);
    v7[1] = off_1805B3A08;
    *v7 = off_1805B3A28;
    v7[2] = off_1805B39E0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    v8 = -2147024882;
    sub_18006CA9C(
      (int)retaddr,
      2749,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\category.cpp",
      -2147024882);
  }
  return v8;
}
