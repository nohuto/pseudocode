/*
 * XREFs of ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800A9F04
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18000D1F4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18000D688 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180078B64 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedDefaultServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  unsigned __int16 *Char; // rax
  unsigned __int16 *v5; // rdi
  unsigned __int16 v6; // dx
  URL *v7; // rcx
  URL *v8; // rcx
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  URL *v12; // rcx
  unsigned __int16 i; // ax
  URL *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  URL *v17; // rcx

  Char = (unsigned __int16 *)URL::NextChar((URL *)this, this[1]);
  v5 = Char;
  if ( (*((_BYTE *)this + 20) & 2) == 0 )
    *((_DWORD *)a2 + 11) = 0;
  v6 = *Char;
  if ( *Char == 92 || v6 == 47 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = (unsigned __int16 *)URL::NextChar(v7, v5 + 1);
    v6 = *v5;
  }
  if ( v6 == 92 || v6 == 47 )
  {
    URL_STRING::Accept(a2, v6);
    v5 = (unsigned __int16 *)URL::NextChar(v8, v5 + 1);
  }
  if ( (*((_BYTE *)this + 20) & 2) != 0 )
  {
    URL_STRING::EnableMunging(a2);
    v9 = *v5;
    if ( *v5 )
    {
      v10 = *v5;
      do
      {
        v9 = v10;
        if ( v10 == 92 || v10 == 47 )
          break;
        if ( v10 == 58 )
          goto LABEL_21;
        if ( v10 == 63 || v10 == 35 )
          break;
        v11 = v10 + 32;
        if ( (unsigned __int16)(v10 - 65) > 0x19u )
          v11 = v10;
        URL_STRING::Accept(a2, v11);
        v5 = (unsigned __int16 *)URL::NextChar(v12, v5 + 1);
        v9 = *v5;
        v10 = *v5;
      }
      while ( *v5 );
    }
    if ( v9 == 58 )
LABEL_21:
      v5 = URL::FeedPort((URL *)this, v5, a2);
    *((_DWORD *)a2 + 10) = 0;
  }
  else
  {
    for ( i = *v5; i && i != 47; i = *v5 )
    {
      URL_STRING::Accept(a2, i);
      v5 = (unsigned __int16 *)URL::NextChar(v14, v5 + 1);
    }
  }
  this[1] = v5;
  v15 = *v5;
  if ( *v5 )
  {
    if ( v15 != 63 && v15 != 35 )
    {
      URL_STRING::Accept(a2, v15);
      this[1] = URL::NextChar(v17, v5 + 1);
      return;
    }
    goto LABEL_32;
  }
  v16 = *((_DWORD *)a2 + 3);
  if ( v16 )
  {
    *((_DWORD *)a2 + 1) = v16;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
LABEL_32:
    URL_STRING::Accept(a2, 0x2Fu);
}
