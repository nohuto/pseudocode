/*
 * XREFs of ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800387DC
 * Callers:
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180028A2C (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18002A378 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037AE4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800389E4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180071138 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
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
  int v17; // eax
  unsigned __int16 v18; // ax
  URL *v19; // rcx
  unsigned __int16 v20; // cx
  unsigned __int16 v21; // dx
  URL *v22; // rcx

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
        v9 = *++Char;
      while ( (((_WORD)v9 - 9) & 0xFFFA) == 0 && (_WORD)v9 != 14 );
      v10 = *Char;
    }
    while ( (_WORD)v9 );
  }
  if ( (_WORD)v9 != 58 )
  {
LABEL_19:
    if ( (_WORD)v9 != 64 )
      goto LABEL_20;
    goto LABEL_42;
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
LABEL_42:
  v17 = *((_DWORD *)a2 + 2);
  Char = v8;
  if ( v17 )
  {
    *((_DWORD *)a2 + 1) = v17;
    *((_DWORD *)a2 + 2) = 0;
  }
  v18 = *v8;
  if ( *v8 != 64 )
  {
    do
    {
      URL_STRING::Accept(a2, v18);
      Char = URL::NextChar(v19, Char + 1);
      v18 = *Char;
    }
    while ( *Char != 64 );
    v18 = 64;
  }
  if ( v18 )
  {
    v20 = v18;
    do
    {
      v18 = v20;
      if ( v20 == 92 || v20 == 47 )
        break;
      if ( v20 == 58 )
        goto LABEL_58;
      if ( v20 == 63 || v20 == 35 )
        break;
      v21 = v20 + 32;
      if ( (unsigned __int16)(v20 - 65) > 0x19u )
        v21 = v20;
      URL_STRING::Accept(a2, v21);
      Char = URL::NextChar(v22, Char + 1);
      v20 = *Char;
      v18 = *Char;
    }
    while ( *Char );
  }
  if ( v18 == 58 )
LABEL_58:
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
LABEL_37:
    URL_STRING::Accept(a2, 0x2Fu);
    return;
  }
  v16 = *((_DWORD *)a2 + 3);
  if ( v16 )
  {
    *((_DWORD *)a2 + 1) = v16;
    *((_DWORD *)a2 + 3) = 0;
  }
  if ( *((_DWORD *)this + 4) && (*((_BYTE *)this + 20) & 1) == 0 )
    goto LABEL_37;
}
