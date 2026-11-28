/*
 * XREFs of ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18005C638
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x18000710C (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x1800325FC (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800328E8 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800349B0 (-IsSafe@@YAHGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F248 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180078290 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800C14A0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL::FeedQueryAndFragment(URL *this, const void **a2)
{
  const unsigned __int16 *v4; // rdx
  URL *v5; // rcx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  URL *v8; // rcx
  unsigned __int16 *v9; // r14
  unsigned __int16 v10; // bx
  __int16 v11; // dx
  unsigned int v12; // ecx
  unsigned int v13; // edx
  int v14; // eax
  HLOCAL v15; // rax
  HLOCAL v16; // rbx
  unsigned int v17; // eax
  const unsigned __int16 *v18; // rax
  int v19; // ecx
  const unsigned __int16 *v20; // rbp
  URL *v21; // rcx
  const unsigned __int16 *i; // rdx
  const unsigned __int16 *v23; // rax
  const unsigned __int16 *v24; // r14
  const unsigned __int16 *Char; // rbx
  unsigned __int16 v26; // dx
  unsigned __int16 v27; // dx
  unsigned __int16 v28; // cx
  unsigned __int16 v29; // ax
  __int16 v30; // dx
  URL_STRING *v31; // rcx

  v4 = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    while ( 1 )
    {
      Char = URL::NextChar(this, v4);
      if ( !*Char )
        break;
      URL_STRING::Accept((URL_STRING *)a2, *Char);
      v4 = Char + 1;
    }
    *((_QWORD *)this + 1) = Char;
  }
  else
  {
    v6 = URL::NextChar(this, v4);
    if ( *v6 != 63 || (URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu), *v6 != 63) )
    {
      v18 = URL::NextChar(v5, *(const unsigned __int16 **)this);
      v19 = *((_DWORD *)a2 + 5);
      v20 = v18;
      if ( v19 )
      {
        *((_DWORD *)a2 + 1) = v19;
        *((_DWORD *)a2 + 5) = 0;
      }
      URL_STRING::NotifyFragment((URL_STRING *)a2);
      URL_STRING::EnableMunging((URL_STRING *)a2);
      for ( i = v6 + 1; ; i = v24 + 1 )
      {
        v23 = URL::NextChar(v21, i);
        v24 = v23;
        if ( *v23 == 63 && v6 == v20 )
          goto LABEL_39;
        if ( !*v23 )
          goto LABEL_18;
        if ( *v23 == 63 )
LABEL_39:
          URL_STRING::baseAccept((URL_STRING *)a2, 0x3Fu);
        else
          URL_STRING::Accept((URL_STRING *)a2, *v23);
      }
    }
    v7 = *((_DWORD *)a2 + 4);
    if ( v7 )
    {
      *((_DWORD *)a2 + 1) = v7;
      a2[2] = 0LL;
    }
    *((_DWORD *)a2 + 4) = *((_DWORD *)a2 + 1);
    URL_STRING::EnableMunging((URL_STRING *)a2);
    v9 = (unsigned __int16 *)URL::NextChar(v8, v6 + 1);
    v10 = *v9;
    while ( v10 )
    {
      if ( v10 == 35 )
      {
        URL_STRING::NotifyFragment((URL_STRING *)a2);
        goto LABEL_16;
      }
      if ( v10 <= 0x20u )
      {
        if ( !*((_DWORD *)a2 + 3) )
          *((_DWORD *)a2 + 3) = *((_DWORD *)a2 + 1);
      }
      else
      {
        *((_DWORD *)a2 + 3) = 0;
      }
      if ( *((_DWORD *)a2 + 10) == 1 )
      {
        if ( *((_DWORD *)a2 + 12) )
        {
          if ( IsSafe(v10, 2u) )
          {
            v28 = *((_WORD *)a2 + 28);
            if ( !v28 )
            {
              *((_WORD *)a2 + 28) = v10;
              goto LABEL_16;
            }
            HexToWord(v28);
            v29 = HexToWord(v10);
            v10 = v29 + v30;
            URL_STRING::TrackWhiteSpace((URL_STRING *)a2, v29 + v30);
            *((_DWORD *)a2 + 12) = 0;
            if ( v10 == 92 )
            {
              if ( *((_DWORD *)a2 + 11) )
              {
                *((_DWORD *)a2 + 11) = 0;
                URL_STRING::baseAccept(v31, 0x5Cu);
                *((_DWORD *)a2 + 11) = 1;
                goto LABEL_16;
              }
LABEL_14:
              v11 = v10;
              goto LABEL_15;
            }
          }
          else
          {
            URL_STRING::baseAccept((URL_STRING *)a2, 0x25u);
            v27 = *((_WORD *)a2 + 28);
            if ( v27 )
              URL_STRING::baseAccept((URL_STRING *)a2, v27);
            *((_DWORD *)a2 + 12) = 0;
          }
        }
        else if ( v10 == 37 )
        {
          *((_DWORD *)a2 + 12) = 1;
          *((_WORD *)a2 + 28) = 0;
          goto LABEL_16;
        }
      }
      else if ( *((_DWORD *)a2 + 10) == 2 )
      {
        if ( v10 != 47 )
        {
          if ( v10 == 92 && *((_DWORD *)a2 + 11) )
            goto LABEL_68;
          if ( v10 <= 0xFFu && !IsSafe(v10, 9u) || v10 == 37 && (*((_DWORD *)a2 + 9) & 0x1000) != 0 )
          {
            URL_STRING::baseAccept((URL_STRING *)a2, 0x25u);
            URL_STRING::baseAccept((URL_STRING *)a2, a0123456789abcd_0[((unsigned __int64)v10 >> 4) & 0xF]);
            v26 = a0123456789abcd_0[v10 & 0xF];
            goto LABEL_47;
          }
        }
      }
      else if ( v10 == 32 && *((_DWORD *)a2 + 10) == 3 )
      {
        URL_STRING::baseAccept((URL_STRING *)a2, 0x25u);
        URL_STRING::baseAccept((URL_STRING *)a2, 0x32u);
        v26 = 48;
LABEL_47:
        URL_STRING::baseAccept((URL_STRING *)a2, v26);
        goto LABEL_16;
      }
      if ( !*((_DWORD *)a2 + 11) )
        goto LABEL_14;
LABEL_68:
      if ( v10 != 92 )
        goto LABEL_14;
      v11 = 47;
LABEL_15:
      *((_WORD *)a2[72] + (unsigned int)(*((_DWORD *)a2 + 1) - 1)) = v11;
      v12 = *((_DWORD *)a2 + 1);
      v13 = *((_DWORD *)a2 + 6);
      *((_DWORD *)a2 + 1) = v12 + 1;
      if ( v12 + 1 > v13 )
      {
        if ( !*((_DWORD *)a2 + 13) )
        {
          v15 = LocalAlloc(0x40u, 4LL * v13);
          v16 = v15;
          v12 = *((_DWORD *)a2 + 1) - 1;
          if ( v15 )
          {
            memcpy_0(v15, a2[72], 2LL * v12);
            v17 = *((_DWORD *)a2 + 6);
            if ( v17 > 0x100 )
            {
              LocalFree((HLOCAL)a2[72]);
              v17 = *((_DWORD *)a2 + 6);
            }
            a2[72] = v16;
            *((_DWORD *)a2 + 6) = 2 * v17;
            goto LABEL_16;
          }
          *((_DWORD *)a2 + 13) = 1;
        }
        *((_DWORD *)a2 + 1) = v12;
      }
      do
LABEL_16:
        v10 = *++v9;
      while ( ((*v9 - 9) & 0xFFFA) == 0 && v10 != 14 );
    }
LABEL_18:
    v14 = *((_DWORD *)a2 + 3);
    if ( v14 )
    {
      *((_DWORD *)a2 + 1) = v14;
      *((_DWORD *)a2 + 3) = 0;
    }
    *((_DWORD *)a2 + 2) = 0;
  }
}
