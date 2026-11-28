/*
 * XREFs of PathMatchSingleSpec_0 @ 0x1800D35C0
 * Callers:
 *     PathMatchSingleSpec_0 @ 0x1800D35C0 (PathMatchSingleSpec_0.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800D373C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathMatchSpecExA @ 0x1800D3CE0 (PathMatchSpecExA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180050230 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x1800503B0 (CharNextA.c)
 *     CharUpperA @ 0x18006E050 (CharUpperA.c)
 *     PathMatchSingleSpec_0 @ 0x1800D35C0 (PathMatchSingleSpec_0.c)
 */

__int64 __fastcall PathMatchSingleSpec_0(CHAR *a1, BYTE *a2, unsigned int a3)
{
  BYTE *v4; // rsi
  LPSTR v5; // rdi
  unsigned __int8 v6; // al
  CHAR *v7; // rbx
  BYTE v8; // al
  BYTE v9; // al
  BYTE v11; // al

  v4 = a2;
  v5 = a1;
  if ( a2 && a1 )
  {
    if ( (a3 & 0x10000) == 0 && *a2 == 32 )
    {
      do
        ++v4;
      while ( *v4 == 32 );
    }
    v6 = *a1;
    if ( *a1 )
    {
      while ( 1 )
      {
        if ( !*v4 )
        {
LABEL_17:
          if ( *v5 )
            return 0LL;
          goto LABEL_18;
        }
        if ( *v4 == 42 )
          break;
        if ( *v4 == 63 )
        {
          v5 = CharNextA(v5);
        }
        else
        {
          v7 = CharUpperA((LPSTR)v6);
          if ( CharUpperA((LPSTR)*v4) != v7 )
            return 0LL;
          if ( IsDBCSLeadByte(*v4) )
          {
            if ( *v5 != *v4 )
              return 0LL;
            if ( *++v5 != *++v4 )
              return 0LL;
          }
          ++v5;
        }
        v6 = *v5;
        ++v4;
        if ( !*v5 )
          goto LABEL_17;
      }
      v11 = v4[1];
      if ( !v11 )
        return 1LL;
      if ( v11 == 46 )
      {
        if ( v4[2] == 42 && !v4[3] )
          return 1LL;
        while ( *v5 )
        {
          if ( *v5 == 46 )
          {
            if ( (unsigned int)PathMatchSingleSpec_0(++v5, v4 + 2, a3) )
              return 1LL;
          }
          else
          {
            v5 = CharNextA(v5);
          }
        }
        return 0LL;
      }
      if ( !*v5 )
        return 0LL;
      while ( !(unsigned int)PathMatchSingleSpec_0(v5, v4 + 1, a3) )
      {
        v5 = CharNextA(v5);
        if ( !*v5 )
          return 0LL;
      }
      return 1LL;
    }
LABEL_18:
    v8 = *v4;
    if ( !*v4 )
      return 1LL;
    if ( v8 == 42 || v8 == 63 )
    {
      v9 = v4[1];
      if ( !v9 || v9 == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3] )
        return 1LL;
    }
  }
  return 0LL;
}
