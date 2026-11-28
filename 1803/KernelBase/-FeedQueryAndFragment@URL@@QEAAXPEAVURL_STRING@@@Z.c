/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18000CA60
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18000D688 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1800AA8F4 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, struct URL_STRING *a2)
{
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 *v5; // r14
  URL *v6; // rcx
  int v7; // eax
  URL *v8; // rcx
  unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // cx
  int v11; // eax
  const unsigned __int16 *Char; // r14
  const unsigned __int16 *v13; // rax
  int v14; // ecx
  const unsigned __int16 *v15; // rbp
  URL *v16; // rcx
  const unsigned __int16 *i; // rdx
  const unsigned __int16 *v18; // rax
  const unsigned __int16 *v19; // rsi

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      Char = URL::NextChar(this, v3);
      if ( !*Char )
        break;
      URL_STRING::Accept(a2, *Char);
      v3 = Char + 1;
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    v5 = URL::NextChar(this, v3);
    v6 = (URL *)*v5;
    if ( (_WORD)v6 != 63 || (URL_STRING::baseAccept(a2, 0x3Fu), v6 = (URL *)*v5, (_WORD)v6 != 63) )
    {
      v13 = URL::NextChar(v6, *(const unsigned __int16 **)this);
      v14 = *((_DWORD *)a2 + 5);
      v15 = v13;
      if ( v14 )
      {
        *((_DWORD *)a2 + 1) = v14;
        *((_DWORD *)a2 + 5) = 0;
      }
      URL_STRING::NotifyFragment(a2);
      URL_STRING::EnableMunging(a2);
      for ( i = v5 + 1; ; i = v19 + 1 )
      {
        v18 = URL::NextChar(v16, i);
        v19 = v18;
        if ( *v18 == 63 && v5 == v15 )
          goto LABEL_28;
        if ( !*v18 )
          goto LABEL_13;
        if ( *v18 == 63 )
LABEL_28:
          URL_STRING::baseAccept(a2, 0x3Fu);
        else
          URL_STRING::Accept(a2, *v18);
      }
    }
    v7 = *((_DWORD *)a2 + 4);
    if ( v7 )
    {
      *((_DWORD *)a2 + 1) = v7;
      *((_QWORD *)a2 + 2) = 0LL;
    }
    *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 1);
    URL_STRING::EnableMunging(a2);
    v9 = (unsigned __int16 *)URL::NextChar(v8, v5 + 1);
    v10 = *v9;
    while ( v10 )
    {
      if ( v10 == 35 )
        URL_STRING::NotifyFragment(a2);
      else
        URL_STRING::Accept(a2, v10);
      do
        v10 = *++v9;
      while ( ((*v9 - 9) & 0xFFFA) == 0 && v10 != 14 );
    }
LABEL_13:
    v11 = *((_DWORD *)a2 + 3);
    if ( v11 )
    {
      *((_DWORD *)a2 + 1) = v11;
      *((_DWORD *)a2 + 3) = 0;
    }
    *((_DWORD *)a2 + 2) = 0;
  }
}
