/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x1C01A3150
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C01A3274 (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     memmove @ 0x1C0095100 (memmove.c)
 *     TraceFilterEngineValidateRule @ 0x1C01A3304 (TraceFilterEngineValidateRule.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // r12d
  unsigned int v8; // edi
  unsigned __int16 *v9; // rsi
  char *v10; // rbp
  __int64 v11; // rdx
  unsigned int v12; // edi
  int v13; // r10d
  unsigned __int8 v14; // r11
  unsigned int v15; // ecx
  unsigned int v16; // eax

  v3 = 0;
  if ( !a3 )
    return 3221225485LL;
  v7 = *a3;
  *a3 = 256;
  if ( a2 )
  {
    if ( v7 < 0x100 )
      return 3221225485LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 12) == 12461 )
    {
      v8 = *(_DWORD *)(a1 + 8);
      v9 = *(unsigned __int16 **)a1;
      if ( v8 >= 4 )
      {
        v10 = (char *)((a2 + 256) & -(__int64)(a2 != 0));
        while ( 1 )
        {
          v11 = v8;
          v12 = v8 - 4;
          if ( *(_BYTE *)v9 < 0x20u && v9[1] <= v12 )
          {
            if ( !(unsigned __int8)TraceFilterEngineValidateRule(v9, v11) )
              return (unsigned int)-1073741811;
            v15 = v13 + *a3 + 4;
            *a3 = v15;
            if ( a2 )
            {
              if ( v15 <= v7 )
              {
                *(_QWORD *)(a2 + 8LL * v14) = v10;
                memmove(v10, v9, (unsigned int)v9[1] + 4);
                v10 += (unsigned int)v9[1] + 4;
              }
            }
          }
          v16 = v9[1];
          if ( v12 < v16 )
            break;
          v8 = v12 - v16;
          v9 = (unsigned __int16 *)((char *)v9 + v16 + 4);
          if ( v8 < 4 )
            return v3;
        }
        return (unsigned int)-1073741811;
      }
    }
  }
  return v3;
}
