/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002A0C4
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180029E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800BF9D8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800286DC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180028B78 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180028BC4 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180028C0C (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x18002A558 (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18002A5BC (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18002A5FC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x18002A6A8 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180037C60 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037CC4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800386B0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180038BC4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800391A0 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800642F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006FE80 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180082610 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, struct URL_STRING *a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  URL *v13; // rcx
  unsigned __int16 v14; // r9
  unsigned __int16 v15; // r10
  URL *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r9
  int v21; // r8d
  unsigned __int16 v22; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int16 v26; // r9
  int v27; // ebp
  URL *v28; // rcx
  URL *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned __int16 v32; // r9
  int v33; // edx
  unsigned __int16 v34; // r8
  unsigned __int16 v35; // r9
  unsigned __int16 v36; // r10
  __int64 v37; // r11
  unsigned __int16 v38; // dx
  unsigned __int16 v39; // r9
  const unsigned __int16 *Char; // rax
  URL *v41; // rcx
  URL *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  unsigned __int16 v45; // r9
  unsigned __int16 v46; // r9
  __int64 v47; // r11
  const unsigned __int16 *v48; // rax
  URL *v49; // rcx
  const unsigned __int16 *v50; // r8
  URL *v51; // rcx
  unsigned __int16 v52; // r10
  URL *v53; // rcx
  unsigned __int16 v54; // r9

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1801ADFEC;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v12 && !v11 )
    {
      v33 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v33;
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
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v37 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v36, v34, v35) )
      goto LABEL_12;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v36, v34, v35) )
      goto LABEL_12;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v46) )
      *((_QWORD *)this + 1) = v47;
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
  URL_STRING::EnableMunging(a3);
  if ( (*((_BYTE *)a3 + 28) & 1) == 0 )
  {
    if ( (unsigned int)URL::DetectServer((URL *)a2)
      && (!(unsigned int)URL::DetectServer(this)
       || (Char = URL::NextChar(v16, a2[1]), *URL::NextChar(v41, Char + 1) == 47)
       || (v48 = URL::NextChar(v42, a2[1]), *URL::NextChar(v49, v48 + 1) == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_1801ADFEC;
      v15 = 47;
    }
    else
    {
      if ( (unsigned int)URL::DetectServer(this) )
      {
        v8 = 1;
        URL::FeedServer(this, a3);
      }
      v15 = 47;
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v14) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v27 = URL::DetectAbsolutePath((URL *)a2, v24, v25, v26);
    if ( (unsigned int)URL::IsLocalDrive(v28, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1801ADFEC;
      URL::FeedLocalDrive(a2, a3);
      if ( (unsigned int)URL::DetectAbsolutePath((URL *)a2, v30, v31, v32) )
        URL_STRING::Accept(a3, 0x2Fu);
      goto LABEL_20;
    }
    if ( (unsigned int)URL::IsLocalDrive(v29, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive((const unsigned __int16 **)this, a3);
      if ( !v27 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this, v43, v44, v45) )
          goto LABEL_20;
        v38 = 47;
        goto LABEL_68;
      }
    }
    else
    {
      if ( !v27 )
        goto LABEL_20;
      if ( !v9 )
      {
LABEL_83:
        *((_QWORD *)this + 1) = &unk_1801ADFEC;
        goto LABEL_20;
      }
    }
    URL_STRING::Accept(a3, 0x2Fu);
    goto LABEL_83;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) != 0 )
  {
    if ( !*URL::NextChar(v13, a2[1]) )
      a2[1] = v50;
    goto LABEL_20;
  }
  if ( *((_UNKNOWN **)this + 1) != &unk_1801ADFEC )
  {
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, v15, 0x5Cu, v14)
      && (*URL::NextChar(v51, *((const unsigned __int16 **)this + 1))
       || !*URL::NextChar(v53, a2[1])
       || (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v54))
      || v11 )
    {
      goto LABEL_20;
    }
    v38 = v52;
LABEL_68:
    URL_STRING::Accept(a3, v38);
    goto LABEL_20;
  }
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, v15, 0x5Cu, v14) && !v11 )
    goto LABEL_68;
LABEL_20:
  URL_STRING::EnableMunging(a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2, v17, v18, v19) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
    }
    goto LABEL_24;
  }
  if ( (unsigned int)URL::DetectPath(this) )
  {
    URL::FeedPath(this, a3, 1);
    if ( (*((_BYTE *)this + 20) & 1) != 0 )
    {
      *((_DWORD *)a2 + 7) = 0;
    }
    else
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v39) )
      {
        if ( !(unsigned int)URL::DetectPath((URL *)a2) && v11 || (URL_STRING::Contract(a3, 0), v11) )
          *((_DWORD *)a2 + 7) = 0;
        v21 = 0;
        goto LABEL_27;
      }
    }
    URL::FeedPath((URL *)a2, a3, 0);
    goto LABEL_28;
  }
  if ( (unsigned int)URL::DetectPath((URL *)a2) )
  {
    if ( !v9 )
    {
      *((_DWORD *)a3 + 9) = *((_DWORD *)a3 + 8);
      URL_STRING::EnableMunging(a3);
LABEL_26:
      v21 = 1;
LABEL_27:
      URL::FeedPath((URL *)a2, a3, v21);
      *((_QWORD *)this + 1) = &unk_1801ADFEC;
      goto LABEL_28;
    }
LABEL_24:
    if ( (unsigned int)URL::DetectDots(a2, 0LL) )
      *((_DWORD *)a2 + 7) = 0;
    goto LABEL_26;
  }
LABEL_28:
  *((_DWORD *)a3 + 2) = 0;
  *((_DWORD *)a3 + 11) = 0;
  if ( (unsigned int)URL::DetectSymbols(this, 0x3Fu, 0x23u, v20) )
    URL::FeedQueryAndFragment(this, a3);
  if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v22) )
    URL::FeedQueryAndFragment((URL *)a2, a3);
  URL_STRING::baseAccept(a3, 0);
  return *((_DWORD *)a3 + 13) != 0 ? 0x8007000E : 0;
}
