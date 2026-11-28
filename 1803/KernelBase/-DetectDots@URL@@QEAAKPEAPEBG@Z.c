/*
 * XREFs of ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x18000CB50
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall URL::DetectDots(const unsigned __int16 **this, const unsigned __int16 **a2)
{
  const unsigned __int16 **v2; // r9
  const unsigned __int16 *Char; // rax
  unsigned int v4; // r8d
  __int64 v6; // r10
  unsigned __int64 v7; // rcx

  v2 = a2;
  if ( a2 )
    Char = *a2;
  else
    Char = URL::NextChar((URL *)this, this[1]);
  v4 = 0;
  if ( *Char == 46 )
  {
    Char = URL::NextChar((URL *)this, Char + 1);
    v4 = 1;
    v7 = *Char;
    if ( (_WORD)v7 == 46 )
    {
      Char = URL::NextChar((URL *)v7, Char + 1);
      v4 = 2;
      LOWORD(v7) = *Char;
    }
    v7 = (unsigned __int16)v7;
    if ( (_WORD)v7 )
    {
      if ( (unsigned __int16)v7 != 35 )
      {
        if ( (unsigned __int16)v7 != 47 )
        {
          if ( (unsigned __int16)v7 == 63 )
            goto LABEL_4;
          if ( (unsigned __int16)v7 != 92 )
          {
            v4 = 0;
            goto LABEL_4;
          }
          v7 = 0LL;
          if ( *(_DWORD *)(v6 + 16) != 10 )
            v7 = v4;
        }
        Char = URL::NextChar((URL *)v7, Char + 1);
      }
    }
  }
LABEL_4:
  if ( v2 )
    *v2 = Char;
  return v4;
}
