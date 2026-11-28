/*
 * XREFs of sub_1802443F0 @ 0x1802443F0
 * Callers:
 *     sub_18023F6EC @ 0x18023F6EC (sub_18023F6EC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18023DBFC @ 0x18023DBFC (sub_18023DBFC.c)
 *     sub_180242220 @ 0x180242220 (sub_180242220.c)
 */

__int64 __fastcall sub_1802443F0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x98uLL);
  if ( v6 )
    v7 = sub_18023DBFC((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ACA10, a2, a3);
    sub_180242220((volatile signed __int32 *)v7);
  }
  return v5;
}
