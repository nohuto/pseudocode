/*
 * XREFs of sub_1802F39A0 @ 0x1802F39A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1802EF7F0 @ 0x1802EF7F0 (sub_1802EF7F0.c)
 */

__int64 __fastcall sub_1802F39A0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x60uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x60uLL);
    v7[10] = 1;
    *(_QWORD *)v7 = off_1805B8178;
    v7[9] = 3;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AD3A0, a2, a3);
    sub_1802EF7F0(v7);
  }
  return v5;
}
