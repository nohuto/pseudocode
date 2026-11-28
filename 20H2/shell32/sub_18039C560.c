/*
 * XREFs of sub_18039C560 @ 0x18039C560
 * Callers:
 *     sub_1803581AC @ 0x1803581AC (sub_1803581AC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18039BB80 @ 0x18039BB80 (sub_18039BB80.c)
 */

__int64 __fastcall sub_18039C560(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 12) = -1;
    *((_DWORD *)v6 + 20) = 0;
    *((_DWORD *)v6 + 22) = 0;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = off_1805BF020;
    v6[1] = off_1805BF060;
    *((_DWORD *)v6 + 4) = 1;
    *((_DWORD *)v6 + 10) = 15000;
    *((_DWORD *)v6 + 11) = 10000;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE170, a2, a3);
    sub_18039BB80((volatile signed __int32 *)v7);
  }
  return v5;
}
