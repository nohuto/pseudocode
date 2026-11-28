/*
 * XREFs of ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18002F330 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C0FA8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18002F2C8 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x180031D24 (-DetectServer@URL@@QEAAHXZ.c)
 *     ?EnableMunging@URL_STRING@@QEAAXXZ @ 0x1800325FC (-EnableMunging@URL_STRING@@QEAAXXZ.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x180032660 (-DetectPath@URL@@QEAAHXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180032894 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800328E8 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180033CF0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectSymbols@URL@@AEAAHGGG@Z @ 0x180034420 (-DetectSymbols@URL@@AEAAHGGG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034610 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18005C638 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18006F12C (-FeedServer@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F248 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180072228 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180072428 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?Contract@URL_STRING@@QEAAXH@Z @ 0x180082980 (-Contract@URL_STRING@@QEAAXH@Z.c)
 */

__int64 __fastcall BlendUrls(struct URL *this, const unsigned __int16 **a2, struct URL_STRING *a3, int a4)
{
  int v8; // r12d
  int v9; // r15d
  URL *v10; // rcx
  int v11; // r14d
  int v12; // eax
  __int64 v13; // rdx
  URL *v14; // rcx
  __int64 v15; // r8
  unsigned __int16 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  URL *v19; // rcx
  unsigned __int16 v20; // r9
  int v21; // r8d
  unsigned __int16 v22; // r9
  int v24; // ebp
  URL *v25; // rcx
  URL *v26; // rcx
  int v27; // edx
  const unsigned __int16 *Char; // rax
  URL *v29; // rcx
  __int64 v30; // r8
  unsigned __int16 v31; // r9
  unsigned __int16 v32; // r10
  unsigned __int16 v33; // r9
  unsigned __int16 v34; // r9
  const unsigned __int16 *v35; // rax
  URL *v36; // rcx
  const unsigned __int16 *v37; // rax
  const unsigned __int16 *v38; // r8
  URL *v39; // rcx
  URL *v40; // rcx
  unsigned __int16 v41; // r9

  v8 = 0;
  v9 = 0;
  v11 = URL::DetectAndFeedScheme((URL *)a2, a3, 0);
  v12 = 0;
  if ( v11 && (*(_DWORD *)a3 == 9 || (*((_BYTE *)a2 + 20) & 1) != 0) )
  {
    *((_QWORD *)this + 1) = &unk_1801AA10C;
  }
  else
  {
    v12 = URL::DetectAndFeedScheme(this, a3, v11);
    if ( v12 && !v11 )
    {
      v27 = *((_DWORD *)this + 5);
      v10 = (URL *)*((unsigned int *)this + 4);
      *((_DWORD *)a2 + 4) = (_DWORD)v10;
      *((_DWORD *)a2 + 5) = v27;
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
  if ( !*URL::NextChar(v10, *((const unsigned __int16 **)this + 1)) || *((_QWORD *)this + 1) == v30 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, v31, v32, v31) )
      goto LABEL_12;
  }
  else
  {
    if ( (unsigned int)URL::DetectSymbols(this, v31, v32, v31) )
      goto LABEL_12;
    if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v34) )
      *((_QWORD *)this + 1) = &unk_1801AA10C;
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
    if ( URL::DetectServer((URL *)a2, v13, v15)
      && (!URL::DetectServer(this, v17, v18)
       || (Char = URL::NextChar(v19, a2[1]), *URL::NextChar(v29, Char + 1) == 47)
       || (v35 = URL::NextChar((URL *)0x2F, a2[1]), v37 = URL::NextChar(v36, v35 + 1), *v37 == 92)) )
    {
      v9 = 1;
      URL::FeedServer((URL *)a2, a3);
      *((_QWORD *)this + 1) = &unk_1801AA10C;
    }
    else if ( URL::DetectServer(this, v17, v18) )
    {
      v8 = 1;
      URL::FeedServer(this, a3);
    }
  }
  if ( *(_DWORD *)a3 == 9 )
  {
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v16) )
    {
      *((_DWORD *)this + 8) = 1;
      goto LABEL_20;
    }
    v24 = URL::DetectAbsolutePath((URL *)a2);
    if ( (unsigned int)URL::IsLocalDrive(v25, a2[1]) )
    {
      *((_QWORD *)this + 1) = &unk_1801AA10C;
      URL::FeedLocalDrive(a2, a3);
      if ( !(unsigned int)URL::DetectAbsolutePath((URL *)a2) )
        goto LABEL_20;
LABEL_37:
      URL_STRING::Accept(a3, 0x2Fu);
      goto LABEL_20;
    }
    if ( (unsigned int)URL::IsLocalDrive(v26, *((const unsigned __int16 **)this + 1)) )
    {
      URL::FeedLocalDrive((const unsigned __int16 **)this, a3);
      if ( !v24 )
      {
        if ( !(unsigned int)URL::DetectAbsolutePath(this) )
          goto LABEL_20;
        goto LABEL_37;
      }
    }
    else
    {
      if ( !v24 )
        goto LABEL_20;
      if ( !v9 )
      {
LABEL_82:
        *((_QWORD *)this + 1) = &unk_1801AA10C;
        goto LABEL_20;
      }
    }
    URL_STRING::Accept(a3, 0x2Fu);
    goto LABEL_82;
  }
  if ( *(_DWORD *)a3 )
    goto LABEL_20;
  if ( (*((_BYTE *)a3 + 28) & 1) != 0 )
  {
    if ( !*URL::NextChar(v14, a2[1]) )
      a2[1] = v38;
  }
  else
  {
    if ( *((_UNKNOWN **)this + 1) == &unk_1801AA10C )
    {
      if ( !(unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v16) )
        goto LABEL_20;
      goto LABEL_89;
    }
    if ( (unsigned int)URL::DetectSymbols((URL *)a2, 0x2Fu, 0x5Cu, v16)
      || !*URL::NextChar(v39, *((const unsigned __int16 **)this + 1))
      && *URL::NextChar(v40, a2[1])
      && !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0, v41) )
    {
LABEL_89:
      if ( v11 )
        goto LABEL_20;
      goto LABEL_37;
    }
  }
LABEL_20:
  URL_STRING::EnableMunging(a3);
  if ( v8 && (unsigned int)URL::DetectAbsolutePath((URL *)a2) )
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
      if ( (unsigned int)URL::DetectPath((URL *)a2) || !(unsigned int)URL::DetectSymbols((URL *)a2, 0x3Fu, 0x23u, v33) )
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
      *((_QWORD *)this + 1) = &unk_1801AA10C;
      goto LABEL_28;
    }
LABEL_24:
    if ( URL::DetectDots((URL *)a2, 0LL) )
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
