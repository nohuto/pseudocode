/*
 * XREFs of sub_1801D9840 @ 0x1801D9840
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1801CBBB0 @ 0x1801CBBB0 (sub_1801CBBB0.c)
 */

__int64 __fastcall sub_1801D9840(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x60uLL);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = off_1805B2430;
      v6[2] = off_1805B23A8;
      v6[3] = off_1805B2370;
      v6[4] = off_1805B2400;
      v6[5] = off_1805B23C8;
      *((_DWORD *)v6 + 12) = 1;
      *((_DWORD *)v6 + 20) = 1;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805AC460, a2, a3);
      sub_1801CBBB0((volatile signed __int32 *)v7);
    }
  }
  return v5;
}
