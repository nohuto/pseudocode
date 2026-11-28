/*
 * XREFs of ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C7280
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180036ADC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x1800368B4 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800369B0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x18008D174 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedFtpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rdi
  unsigned __int16 v5; // dx
  URL *v6; // rcx
  URL *v7; // rcx
  unsigned __int64 v8; // rcx
  int v9; // r8d
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rdi
  unsigned __int16 i; // ax
  URL *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // dx
  URL *v17; // rcx
  unsigned __int16 v18; // dx
  int v19; // eax
  URL *v20; // rcx

  Char = URL::NextChar((URL *)this, this[1]);
  v5 = *Char;
  if ( *Char == 92 || v5 == 47 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v6, Char + 1);
    v5 = *Char;
  }
  if ( v5 == 92 || v5 == 47 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v7, Char + 1);
  }
  URL_STRING::EnableMunging(a2);
  this[1] = Char;
  v8 = *Char;
  v9 = 0;
  while ( (_WORD)v8 )
  {
    if ( (unsigned __int16)v8 <= 0x3Fu )
    {
      v10 = 0x8000800800000000uLL;
      if ( _bittest64((const __int64 *)&v10, v8) )
        break;
    }
    if ( (_WORD)v8 == 64 )
    {
      v9 = 1;
      break;
    }
    Char = URL::NextChar((URL *)v8, Char + 1);
    v8 = *Char;
  }
  v11 = (unsigned __int16 *)this[1];
  if ( v9 )
  {
    for ( i = *v11; i != 64; i = *v11 )
    {
      URL_STRING::Accept(a2, i);
      v11 = (unsigned __int16 *)URL::NextChar(v13, v11 + 1);
    }
  }
  v14 = *v11;
  if ( *v11 )
  {
    v15 = *v11;
    do
    {
      v14 = v15;
      if ( v15 == 47 )
        break;
      if ( v15 == 58 )
        goto LABEL_29;
      if ( v15 == 63 || v15 == 35 )
        break;
      v16 = v15 + 32;
      if ( (unsigned __int16)(v15 - 65) > 0x19u )
        v16 = v15;
      URL_STRING::Accept(a2, v16);
      v11 = (unsigned __int16 *)URL::NextChar(v17, v11 + 1);
      v14 = *v11;
      v15 = *v11;
    }
    while ( *v11 );
  }
  if ( v14 == 58 )
LABEL_29:
    v11 = URL::FeedPort((URL *)this, v11, a2);
  *((_DWORD *)a2 + 10) = 0;
  this[1] = v11;
  v18 = *v11;
  if ( !*v11 )
  {
    v19 = *((_DWORD *)a2 + 3);
    if ( v19 )
    {
      *((_DWORD *)a2 + 1) = v19;
      *((_DWORD *)a2 + 3) = 0;
    }
LABEL_33:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  if ( v18 == 63 || v18 == 35 )
    goto LABEL_33;
  URL_STRING::Accept(a2, v18);
  this[1] = URL::NextChar(v20, v11 + 1);
}
