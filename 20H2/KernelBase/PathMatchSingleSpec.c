/*
 * XREFs of PathMatchSingleSpec @ 0x18007A150
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18007A0A0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSingleSpec @ 0x18007A150 (PathMatchSingleSpec.c)
 *     PathMatchSpecExW @ 0x1800FBC60 (PathMatchSpecExW.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x18001CA20 (IsDBCSLeadByte.c)
 *     CharUpperW @ 0x18001D160 (CharUpperW.c)
 *     PathMatchSingleSpec @ 0x18007A150 (PathMatchSingleSpec.c)
 */

_BOOL8 __fastcall PathMatchSingleSpec(__int16 *a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int16 *v4; // rsi
  __int16 *v5; // rdi
  WCHAR *v6; // rbx
  __int16 v8; // ax

  v4 = a2;
  v5 = a1;
  if ( !a2 || !a1 )
    return 0LL;
  if ( (a3 & 0x10000) == 0 && *a2 == 32 )
  {
    do
      ++v4;
    while ( *v4 == 32 );
  }
  if ( *a1 )
  {
    while ( 1 )
    {
      if ( !*v4 )
      {
LABEL_13:
        if ( *v5 )
          return 0LL;
        return !*v4 || (*v4 == 42 || *v4 == 63) && (!v4[1] || v4[1] == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3]);
      }
      if ( *v4 == 42 )
        break;
      if ( *v4 != 63 )
      {
        v6 = CharUpperW((LPWSTR)(unsigned __int16)*v5);
        if ( CharUpperW((LPWSTR)*v4) != v6 )
          return 0LL;
        if ( IsDBCSLeadByte(*(_BYTE *)v4) )
        {
          if ( *v5 != *v4 )
            return 0LL;
          if ( *++v5 != *++v4 )
            return 0LL;
        }
      }
      ++v5;
      ++v4;
      if ( !*v5 )
        goto LABEL_13;
    }
    if ( !v4[1] )
      return 1LL;
    if ( v4[1] == 46 )
    {
      if ( v4[2] == 42 && !v4[3] )
        return 1LL;
      while ( 1 )
      {
        v8 = *v5;
        if ( !*v5 )
          break;
        ++v5;
        if ( v8 == 46 && (unsigned int)PathMatchSingleSpec(v5, v4 + 2, a3) )
          return 1LL;
      }
    }
    else
    {
      while ( *v5 )
      {
        if ( (unsigned int)PathMatchSingleSpec(v5, v4 + 1, a3) )
          return 1LL;
        ++v5;
      }
    }
    return 0LL;
  }
  return !*v4 || (*v4 == 42 || *v4 == 63) && (!v4[1] || v4[1] == 46 && (v4[2] == 42 || v4[2] == 63) && !v4[3]);
}
