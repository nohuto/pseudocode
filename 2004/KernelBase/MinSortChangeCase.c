/*
 * XREFs of MinSortChangeCase @ 0x1800D7A30
 * Callers:
 *     MinSortGetSortKey @ 0x1800D7EB0 (MinSortGetSortKey.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetUpperCase @ 0x18001AEC4 (GetUpperCase.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
 *     GetLowerCase @ 0x1800D79C8 (GetLowerCase.c)
 */

__int64 __fastcall MinSortChangeCase(__int64 a1, __int16 a2, _WORD *a3, int a4, __int64 a5, int a6)
{
  int v6; // r10d
  int v9; // r9d
  DWORD v10; // ecx
  int v11; // ebx
  int v13; // ebp
  __int64 v14; // r15
  __int64 v15; // r11
  unsigned __int16 *v16; // rsi
  unsigned __int16 v17; // cx
  _DWORD *v18; // rax
  int v19; // ecx
  unsigned __int16 UpperCase; // ax

  v6 = a4;
  if ( !a4 || (v9 = a6, a6 < 0) || !a3 || a6 && !a5 )
  {
    v10 = 87;
    goto LABEL_30;
  }
  if ( (a2 & 0x300) != 0 )
  {
    if ( v6 <= -1 )
      v6 = NlsStrLenW(a3) + 1;
    v11 = a2 & 0x200;
    if ( v9 )
    {
      if ( v9 < v6 )
      {
        v10 = 122;
        goto LABEL_30;
      }
      v13 = 0;
      v14 = v6;
      if ( v6 > 0 )
      {
        v15 = 0LL;
        v16 = a3 + 1;
        do
        {
          v17 = a3[v15];
          if ( v17 == 0xD801 )
          {
            *(_WORD *)(a5 + 2 * v15) = -10239;
            v18 = &surrogateUpperCasing;
            if ( !v11 )
              v18 = &surrogateLowerCasing;
            if ( v13 + 1 < v6 )
            {
              v19 = *v16;
              if ( v19 >= v18[1] && v19 <= v18[2] )
              {
                ++v16;
                ++v13;
                *(_WORD *)(a5 + 2 * ++v15) = v19 + *(_WORD *)v18;
              }
            }
          }
          else
          {
            if ( v11 )
              UpperCase = GetUpperCase(v17);
            else
              UpperCase = GetLowerCase(v17);
            *(_WORD *)(a5 + 2 * v15) = UpperCase;
          }
          ++v13;
          ++v15;
          ++v16;
        }
        while ( v15 < v14 );
      }
    }
    return (unsigned int)v6;
  }
  v10 = 1004;
LABEL_30:
  SetLastError_0(v10);
  return 0LL;
}
