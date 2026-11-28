/*
 * XREFs of TraceFilterEngineStoreFilterRulesInternal @ 0x1C01BD930
 * Callers:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C01BDA5C (TraceFilterEngineValidateAndStoreRules.c)
 * Callees:
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     TraceFilterEngineValidateRule @ 0x1C01BDAEC (TraceFilterEngineValidateRule.c)
 */

__int64 __fastcall TraceFilterEngineStoreFilterRulesInternal(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r12d
  unsigned int v7; // edi
  unsigned __int16 *v8; // rsi
  char *v9; // rbp
  __int64 v10; // rdx
  unsigned int v11; // edi
  int v12; // r10d
  unsigned __int8 v13; // r11
  unsigned int v14; // ecx
  unsigned int v15; // eax

  v3 = 0;
  if ( !a3 )
    return 3221225485LL;
  v6 = *a3;
  *a3 = 256;
  if ( a2 )
  {
    if ( v6 < 0x100 )
      return 3221225485LL;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 12) == 12461 )
    {
      v7 = *(_DWORD *)(a1 + 8);
      v8 = *(unsigned __int16 **)a1;
      if ( v7 >= 4 )
      {
        v9 = (char *)((a2 + 256) & -(__int64)(a2 != 0));
        while ( 1 )
        {
          v10 = v7;
          v11 = v7 - 4;
          if ( *(_BYTE *)v8 < 0x20u && v8[1] <= v11 )
          {
            if ( !(unsigned __int8)TraceFilterEngineValidateRule(v8, v10) )
              return (unsigned int)-1073741811;
            v14 = v12 + *a3 + 4;
            *a3 = v14;
            if ( a2 )
            {
              if ( v14 <= v6 )
              {
                *(_QWORD *)(a2 + 8LL * v13) = v9;
                memmove(v9, v8, v8[1] + 4LL);
                v9 += v8[1] + 4;
              }
            }
          }
          v15 = v8[1];
          if ( v11 < v15 )
            break;
          v7 = v11 - v15;
          v8 = (unsigned __int16 *)((char *)v8 + v15 + 4);
          if ( v7 < 4 )
            return v3;
        }
        return (unsigned int)-1073741811;
      }
    }
  }
  return v3;
}
