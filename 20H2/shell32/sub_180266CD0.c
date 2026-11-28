/*
 * XREFs of sub_180266CD0 @ 0x180266CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180260A60 @ 0x180260A60 (sub_180260A60.c)
 */

__int64 __fastcall sub_180266CD0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = off_1805B49C0;
    v6[2] = off_1805B4968;
    *((_DWORD *)v6 + 6) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180596740, a2, a3);
    sub_180260A60((volatile signed __int32 *)v7);
  }
  return v5;
}
