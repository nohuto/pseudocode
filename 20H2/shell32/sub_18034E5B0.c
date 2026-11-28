/*
 * XREFs of sub_18034E5B0 @ 0x18034E5B0
 * Callers:
 *     sub_180347188 @ 0x180347188 (sub_180347188.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18034A8B0 @ 0x18034A8B0 (sub_18034A8B0.c)
 */

__int64 __fastcall sub_18034E5B0(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x220uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = -1;
    *v6 = &off_1805A92B0;
    *((_DWORD *)v6 + 2) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805ADC70, a2, a3);
    sub_18034A8B0((__int64)v7);
  }
  return v5;
}
