/*
 * XREFs of MinSortChangeCase @ 0x1800D0900
 * Callers:
 *     MinSortGetSortKey @ 0x1800D0D90 (MinSortGetSortKey.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  __int64 v6; // r15
  _DWORD *v7; // rsi
  __int64 v10; // r10
  int v11; // r11d
  DWORD v12; // ecx
  __int64 v14; // r8
  unsigned __int16 *v15; // r11
  int v16; // ecx
  __int64 v17; // rdx

  v6 = qword_18026D2C8;
  v7 = &surrogateLowerCasing;
  if ( (a2 & 0x100) == 0 )
    v7 = &surrogateUpperCasing;
  v10 = 0LL;
  if ( !a4 || (v11 = a6, a6 < 0) || !a3 || a6 && !a5 )
  {
    v12 = 87;
    goto LABEL_29;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( a4 <= -1 )
      a4 = NlsStrLenW(a3) + 1;
    if ( (a2 & 0x200) != 0 )
      v6 = qword_18026D2C0;
    if ( v11 )
    {
      if ( v11 < a4 )
      {
        v12 = 122;
        goto LABEL_29;
      }
      if ( a4 > 0 )
      {
        v14 = v10;
        v15 = a3 + 1;
        do
        {
          if ( a3[v14] == 0xD801 )
          {
            *(_WORD *)(a5 + 2 * v14) = -10239;
            if ( (int)v10 + 1 < a4 )
            {
              v16 = *v15;
              v17 = v14 + 1;
              if ( v16 >= v7[1] && v16 <= v7[2] )
              {
                LODWORD(v10) = v10 + 1;
                ++v15;
                ++v14;
                *(_WORD *)(a5 + 2 * v17) = v16 + *(_WORD *)v7;
              }
            }
          }
          else
          {
            *(_WORD *)(a5 + 2 * v14) = a3[v14]
                                     + *(_WORD *)(v6
                                                + 2LL
                                                * ((a3[v14] & 0xF)
                                                 + (unsigned int)*(unsigned __int16 *)(v6
                                                                                     + 2LL
                                                                                     * ((LOBYTE(a3[v14]) >> 4)
                                                                                      + (unsigned int)*(unsigned __int16 *)(v6 + 2 * ((unsigned __int64)(unsigned __int16)a3[v14] >> 8))))));
          }
          LODWORD(v10) = v10 + 1;
          ++v14;
          ++v15;
        }
        while ( v14 < a4 );
      }
    }
    return (unsigned int)a4;
  }
  v12 = 1004;
LABEL_29:
  SetLastError_0(v12);
  return 0LL;
}
