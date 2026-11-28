/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003600C
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180023530 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002357C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180024BF8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180024FA0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180035884 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800358CC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035FA4 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x1800364A4 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18003650C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003654C (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800365A0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800365CC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800366CC (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003670C (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x1800707DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x1800804D8 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, unsigned __int16 **a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  URL *v13; // rcx
  URL *v14; // rcx
  int v16; // ebp
  URL *v17; // rcx
  URL *v18; // rcx
  int v19; // edx
  const unsigned __int16 *Char; // rax
  URL *v21; // rcx
  __int64 v22; // r8
  const unsigned __int16 *v23; // rax
  URL *v24; // rcx
  const unsigned __int16 *v25; // r8
  URL *v26; // rcx
  URL *v27; // rcx

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1801C460C;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3);
    if ( v12 && !v11 )
    {
      v19 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v19;
    }
  }
  if ( (*(_DWORD *)a3 == 9 || !v11 && !v12) && (a4 & 0x80010000) != 0 )
    return 2147500037LL;
  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
      *((_DWORD *)a3 + 11) = 0;
    goto LABEL_12;
  }
  if ( (a4 & 0x40000000) == 0 )
    return 2147500037LL;
  *((_DWORD *)a2 + 7) = 0;
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v22 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
      goto LABEL_12;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this) )
      goto LABEL_12;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
      *((_QWORD *)this + 1) = &unk_1801C460C;
    *((_DWORD *)this + 5) |= 1u;
  }
  *((_DWORD *)a2 + 5) |= 1u;
  *((_DWORD *)a3 + 7) |= 1u;
  *((_DWORD *)a3 + 11) = *((_DWORD *)a3 + 7) & 8;
LABEL_12:
  if ( (a4 & 0x8000000) != 0 )
  {
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)a2 + 7) = 0;
  }
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2)
      && (!(unsigned int)URL::DetectServer(this)
       || (Char = URL::NextChar(v14, a2[1]), *URL::NextChar(v21, Char + 1) == 47)
       || (v23 = URL::NextChar((URL *)0x2F, a2[1]), *URL::NextChar(v24, v23 + 1) == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_1801C460C;
    }
    else if ( (unsigned int)URL::DetectServer(this) )
    {
      v8 = 1;
      URL::FeedServer(this, (struct URL_STRING *)a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v16 = URL::DetectAbsolutePath((URL *)a2);
    if ( (unsigned int)URL::IsLocalDrive(v17, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1801C460C;
      URL::FeedLocalDrive(a2, (struct URL_STRING *)a3);
      if ( !(unsigned int)URL::DetectAbsolutePath((URL *)a2) )
        goto LABEL_20;
LABEL_36:
      URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
      goto LABEL_20;
    }
    if ( (unsigned int)URL::IsLocalDrive(v18, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive((const unsigned __int16 **)this, (struct URL_STRING *)a3);
      if ( !v16 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this) )
          goto LABEL_20;
        goto LABEL_36;
      }
    }
    else
    {
      if ( !v16 )
        goto LABEL_20;
      if ( !v9 )
      {
LABEL_80:
        *((_QWORD *)this + 1) = &unk_1801C460C;
        goto LABEL_20;
      }
    }
    URL_STRING::Accept((URL_STRING *)a3, 0x2Fu);
    goto LABEL_80;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) != 0 )
  {
    if ( !*URL::NextChar(v13, a2[1]) )
      a2[1] = v25;
  }
  else
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_1801C460C )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2) )
        goto LABEL_20;
      goto LABEL_87;
    }
    if ( (unsigned int)URL::DetectSymbols((URL *)a2)
      || !*URL::NextChar(v26, *((const unsigned __int16 **)this + 1))
      && *URL::NextChar(v27, a2[1])
      && !(unsigned int)URL::DetectSymbols((URL *)a2) )
    {
LABEL_87:
      if ( v11 )
        goto LABEL_20;
      goto LABEL_36;
    }
  }
LABEL_20:
  URL_STRING::EnableMunging((URL_STRING *)a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)URL::DetectPath(this) )
  {
    URL::FeedPath((const unsigned __int16 **)this, (struct URL_STRING *)a3);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v11 || (URL_STRING::Contract((URL_STRING *)a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        goto LABEL_26;
      }
    }
    URL::FeedPath(a2, (struct URL_STRING *)a3);
    goto LABEL_27;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging((URL_STRING *)a3);
LABEL_26:
      URL::FeedPath(a2, (struct URL_STRING *)a3);
      *((_QWORD *)this + 1) = &unk_1801C460C;
      goto LABEL_27;
    }
LABEL_24:
    if ( (unsigned int)URL::DetectDots(a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_26;
  }
LABEL_27:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this) )
    URL::FeedQueryAndFragment(this, (const void **)a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2) )
    URL::FeedQueryAndFragment((URL *)a2, (const void **)a3);
  URL_STRING::baseAccept((URL_STRING *)a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
