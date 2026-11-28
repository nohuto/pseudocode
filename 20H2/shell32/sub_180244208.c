/*
 * XREFs of sub_180244208 @ 0x180244208
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18023DA2C @ 0x18023DA2C (sub_18023DA2C.c)
 *     sub_180242220 @ 0x180242220 (sub_180242220.c)
 */

__int64 __fastcall sub_180244208(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_1801119B0(0x98uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18023DA2C((__int64)v7, &xmmword_18064FC50, a1);
    v8[1] = off_1805B3A08;
    *v8 = off_1805B3B38;
    v8[2] = off_1805B39E0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_1805ACA10, a2, a3);
    sub_180242220((volatile signed __int32 *)v8);
  }
  return v6;
}
