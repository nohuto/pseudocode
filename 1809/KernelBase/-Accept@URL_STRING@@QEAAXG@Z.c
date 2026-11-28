/*
 * XREFs of ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180005204 (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18002F2C8 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032168 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180034020 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034610 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18005C638 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18006F16C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180072024 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C0C30 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C0DFC (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800349B0 (-IsSafe@@YAHGG@Z.c)
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18006F248 (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180078290 (-HexToWord@@YAGG@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     ?TrackWhiteSpace@URL_STRING@@IEAAXG@Z @ 0x1800C14A0 (-TrackWhiteSpace@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::Accept(URL_STRING *this, unsigned __int16 a2)
{
  unsigned __int16 v2; // bx
  __int16 v4; // bp
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned __int16 v9; // r8
  HLOCAL v10; // rax
  HLOCAL v11; // rbx
  unsigned int v12; // eax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // cx
  unsigned __int16 v16; // ax
  __int16 v17; // dx
  URL_STRING *v18; // rcx

  v2 = a2;
  if ( a2 <= 0x20u )
  {
    if ( !*((_DWORD *)this + 3) )
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  }
  else
  {
    *((_DWORD *)this + 3) = 0;
  }
  v4 = 47;
  v5 = *((_DWORD *)this + 10) - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( a2 == 32 && v6 == 1 )
      {
        URL_STRING::baseAccept(this, 0x25u);
        URL_STRING::baseAccept(this, 0x32u);
        v13 = 48;
LABEL_34:
        URL_STRING::baseAccept(this, v13);
        return;
      }
    }
    else if ( a2 != 47 )
    {
      if ( a2 == 92 && *((_DWORD *)this + 11) )
      {
LABEL_7:
        if ( v2 == 92 )
          goto LABEL_9;
        goto LABEL_8;
      }
      v9 = 37;
      if ( a2 <= 0xFFu && !(unsigned int)IsSafe(a2, 9u) || v2 == v9 && (*((_DWORD *)this + 9) & 0x1000) != 0 )
      {
        URL_STRING::baseAccept(this, v9);
        URL_STRING::baseAccept(this, a0123456789abcd_0[((unsigned __int64)v2 >> 4) & 0xF]);
        v13 = a0123456789abcd_0[v2 & 0xF];
        goto LABEL_34;
      }
    }
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (unsigned int)IsSafe(a2, 2u) )
    {
      v15 = *((_WORD *)this + 28);
      if ( !v15 )
      {
        *((_WORD *)this + 28) = v2;
        return;
      }
      HexToWord(v15);
      v16 = HexToWord(v2);
      v2 = v16 + v17;
      URL_STRING::TrackWhiteSpace(this, v16 + v17);
      *((_DWORD *)this + 12) = 0;
      if ( v2 == 92 )
      {
        if ( *((_DWORD *)this + 11) )
        {
          *((_DWORD *)this + 11) = 0;
          URL_STRING::baseAccept(v18, 0x5Cu);
          *((_DWORD *)this + 11) = 1;
          return;
        }
        goto LABEL_8;
      }
    }
    else
    {
      URL_STRING::baseAccept(this, 0x25u);
      v14 = *((_WORD *)this + 28);
      if ( v14 )
        URL_STRING::baseAccept(this, v14);
      *((_DWORD *)this + 12) = 0;
    }
  }
  else if ( a2 == 37 )
  {
    *((_DWORD *)this + 12) = 1;
    *((_WORD *)this + 28) = 0;
    return;
  }
  if ( *((_DWORD *)this + 11) )
    goto LABEL_7;
LABEL_8:
  v4 = v2;
LABEL_9:
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = v4;
  v7 = *((_DWORD *)this + 1);
  v8 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v7 + 1;
  if ( v7 + 1 <= v8 )
    return;
  if ( *((_DWORD *)this + 13) )
  {
LABEL_27:
    *((_DWORD *)this + 1) = v7;
    return;
  }
  v10 = LocalAlloc(0x40u, 4LL * v8);
  v11 = v10;
  v7 = *((_DWORD *)this + 1) - 1;
  if ( !v10 )
  {
    *((_DWORD *)this + 13) = 1;
    goto LABEL_27;
  }
  memcpy_0(v10, *((const void **)this + 72), 2LL * v7);
  v12 = *((_DWORD *)this + 6);
  if ( v12 > 0x100 )
  {
    LocalFree(*((HLOCAL *)this + 72));
    v12 = *((_DWORD *)this + 6);
  }
  *((_QWORD *)this + 72) = v11;
  *((_DWORD *)this + 6) = 2 * v12;
}
