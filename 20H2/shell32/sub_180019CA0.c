/*
 * XREFs of sub_180019CA0 @ 0x180019CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180019D80 @ 0x180019D80 (sub_180019D80.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 */

__int64 __fastcall sub_180019CA0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x240uLL);
  v7 = (void *)v6;
  if ( v6 )
  {
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 568) = 0LL;
    *(_QWORD *)v6 = off_180596178;
    *(_QWORD *)(v6 + 8) = off_180596130;
    *(_QWORD *)(v6 + 16) = off_180596100;
    *(_DWORD *)(v6 + 32) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805960B0, a2, a3);
    sub_180019D80(v7);
  }
  return v5;
}
