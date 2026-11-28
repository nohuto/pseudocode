/*
 * XREFs of sub_1803AB780 @ 0x1803AB780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1803AAFF0 @ 0x1803AAFF0 (sub_1803AAFF0.c)
 */

__int64 __fastcall sub_1803AB780(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rax

  *a3 = 0LL;
  v5 = -2147221232;
  if ( !a1 )
  {
    v5 = -2147024882;
    v6 = sub_180040F50(0x40uLL);
    v7 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 6) = 1;
      *v6 = off_1805BFBC8;
      v6[1] = off_1805BFB98;
      v6[2] = off_1805BFB48;
      v6[4] = 0LL;
      v6[5] = 0LL;
      v6[6] = 0LL;
      v6[7] = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v8 = sub_1800A86B0(10);
      v7[4] = v8;
      if ( v8 )
        v5 = QISearch(v7, &stru_1805AE270, a2, a3);
      sub_1803AAFF0((volatile signed __int32 *)v7);
    }
  }
  return v5;
}
