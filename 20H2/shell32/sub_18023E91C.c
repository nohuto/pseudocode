/*
 * XREFs of sub_18023E91C @ 0x18023E91C
 * Callers:
 *     sub_18023F4D0 @ 0x18023F4D0 (sub_18023F4D0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180242310 @ 0x180242310 (sub_180242310.c)
 */

__int64 __fastcall sub_18023E91C(__int64 a1, __int64 *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rbx
  __int64 v7; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x18uLL);
  if ( v6 )
  {
    *v6 = off_1805B3EE8;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = *a2;
    *a2 = 0LL;
    v6[1] = v7;
    v5 = QISearch(v6, &stru_1805ACA50, &stru_18060E680, a3);
    sub_180242310(v6);
  }
  return v5;
}
