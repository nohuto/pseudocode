/*
 * XREFs of FoldLigatures @ 0x1800CE8E4
 * Callers:
 *     FoldStringW @ 0x1800CEA10 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 *     GetCharExpansion @ 0x1800CEEF8 (GetCharExpansion.c)
 */

__int64 __fastcall FoldLigatures(_WORD *a1, int a2, _WORD *a3, int a4)
{
  unsigned int v4; // esi
  _WORD *v5; // rbx
  _WORD *v6; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  __int64 CharExpansion; // rax
  _WORD *v14; // rax
  __int16 v15; // cx
  DWORD v16; // ecx

  v4 = a2;
  v5 = a3;
  v6 = a1;
  v8 = (unsigned __int64)&a1[a2];
  v9 = (unsigned __int64)&a3[a4];
  if ( a4 >= 0 && a2 >= 0 )
  {
    if ( !a4 )
    {
      v10 = 0LL;
      v11 = (unsigned __int64)(2LL * a2 + 1) >> 1;
      if ( (unsigned __int64)a1 > v8 )
        v11 = 0LL;
      if ( v11 )
      {
        do
        {
          CharExpansion = GetCharExpansion((unsigned __int16)*v6);
          if ( CharExpansion )
          {
            ++v4;
            if ( *(_WORD *)(CharExpansion + 4) )
              ++v4;
          }
          ++v6;
          ++v10;
        }
        while ( v10 < v11 );
      }
      return v4;
    }
    if ( (unsigned __int64)a1 >= v8 )
      return (unsigned int)(v5 - a3);
    while ( 1 )
    {
      v14 = (_WORD *)GetCharExpansion((unsigned __int16)*v6);
      if ( !v14 )
        break;
      if ( (unsigned __int64)v5 >= v9 - 2 )
        goto LABEL_23;
      *v5 = *v14;
      v5[1] = v14[1];
      v5 += 2;
      v15 = v14[2];
      if ( v15 )
      {
        if ( (unsigned __int64)v5 >= v9 )
          goto LABEL_23;
        *v5 = v15;
LABEL_20:
        ++v5;
      }
      if ( (unsigned __int64)++v6 >= v8 )
        return (unsigned int)(v5 - a3);
    }
    if ( (unsigned __int64)v5 >= v9 )
    {
LABEL_23:
      v16 = 122;
      goto LABEL_25;
    }
    *v5 = *v6;
    goto LABEL_20;
  }
  v16 = 87;
LABEL_25:
  SetLastError_0(v16);
  return 0LL;
}
