/*
 * XREFs of sub_180509818 @ 0x180509818
 * Callers:
 *     sub_1805035AC @ 0x1805035AC (sub_1805035AC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180509550 @ 0x180509550 (sub_180509550.c)
 */

__int64 __fastcall sub_180509818(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = sub_180040F50(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 4) = 1;
    *v5 = off_1805CF0B0;
    v5[1] = off_1805CEFF0;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &stru_1805AF550, &stru_180610510, a3);
    sub_180509550((volatile signed __int32 *)v6);
  }
  return v4;
}
