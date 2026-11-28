/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18000CEFC
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18000D1F4 (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18000D688 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x18000D88C (-IsInsignificantWhite@@YAHG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180078B64 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 */

void __fastcall URL::FeedHttpServer(const unsigned __int16 **this, struct URL_STRING *a2)
{
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v5; // dx
  URL *v6; // rcx
  URL *v7; // rcx
  unsigned __int16 *v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // dx
  URL *v13; // rcx
  const unsigned __int16 *v14; // r9
  unsigned __int64 v15; // rdx
  int v16; // eax
  unsigned __int16 v17; // ax
  URL *v18; // rcx
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // dx
  URL *v21; // rcx
  int v22; // eax

  Char = URL::NextChar((URL *)this, this[1]);
  v5 = *Char;
  if ( *Char == 47 || v5 == 92 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v6, Char + 1);
    v5 = *Char;
  }
  if ( v5 == 47 || v5 == 92 )
  {
    URL_STRING::Accept(a2, v5);
    Char = URL::NextChar(v7, Char + 1);
  }
  URL_STRING::EnableMunging(a2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)a2 + 1);
  v8 = (unsigned __int16 *)Char;
  v9 = *Char;
  if ( (_WORD)v9 )
  {
    v10 = *Char;
    do
    {
      v9 = v10;
      if ( v10 == 92 || v10 == 47 || v10 == 58 || v10 == 63 || v10 == 35 || v10 == 64 )
        break;
      v11 = v10 + 32;
      if ( (unsigned __int16)(v10 - 65) > 0x19u )
        v11 = v10;
      URL_STRING::Accept(a2, v11);
      do
        ++Char;
      while ( (unsigned int)IsInsignificantWhite(*Char) );
      v10 = v9;
    }
    while ( (_WORD)v9 );
  }
  if ( (_WORD)v9 != 58 )
  {
LABEL_19:
    if ( (_WORD)v9 != 64 )
      goto LABEL_20;
    goto LABEL_35;
  }
  do
  {
    Char = URL::NextChar((URL *)v9, Char + 1);
    v9 = *Char;
    if ( (unsigned __int16)v9 <= 0x3Fu )
    {
      v15 = 0x8400800800000001uLL;
      if ( _bittest64((const __int64 *)&v15, (unsigned __int16)v9) )
        break;
    }
  }
  while ( (_WORD)v9 != 92 && (_WORD)v9 != 64 );
  if ( (_WORD)v9 != 64 )
  {
    Char = URL::FeedPort((URL *)this, v14, a2);
    LOWORD(v9) = *Char;
    goto LABEL_19;
  }
LABEL_35:
  v16 = *((_DWORD *)a2 + 2);
  Char = v8;
  if ( v16 )
  {
    *((_DWORD *)a2 + 1) = v16;
    *((_DWORD *)a2 + 2) = 0;
  }
  v17 = *v8;
  if ( *v8 != 64 )
  {
    do
    {
      URL_STRING::Accept(a2, v17);
      Char = URL::NextChar(v18, Char + 1);
      v17 = *Char;
    }
    while ( *Char != 64 );
    v17 = 64;
  }
  if ( v17 )
  {
    v19 = v17;
    do
    {
      v17 = v19;
      if ( v19 == 92 || v19 == 47 )
        break;
      if ( v19 == 58 )
        goto LABEL_51;
      if ( v19 == 63 || v19 == 35 )
        break;
      v20 = v19 + 32;
      if ( (unsigned __int16)(v19 - 65) > 0x19u )
        v20 = v19;
      URL_STRING::Accept(a2, v20);
      Char = URL::NextChar(v21, Char + 1);
      v19 = *Char;
      v17 = *Char;
    }
    while ( *Char );
  }
  if ( v17 == 58 )
LABEL_51:
    Char = URL::FeedPort((URL *)this, Char, a2);
LABEL_20:
  *((_DWORD *)a2 + 2) = 0;
  *((_DWORD *)a2 + 10) = 0;
  this[1] = Char;
  v12 = *Char;
  if ( *Char )
  {
    if ( v12 != 63 && v12 != 35 )
    {
      URL_STRING::Accept(a2, v12);
      this[1] = URL::NextChar(v13, Char + 1);
      return;
    }
LABEL_56:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v22 = *((_DWORD *)a2 + 3);
  if ( v22 )
  {
    *((_DWORD *)a2 + 1) = v22;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_56;
}
