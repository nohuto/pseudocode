/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18000C138 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18000CA60 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1800AA8F4 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 * Callees:
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edx
  HLOCAL v5; // rax
  HLOCAL v6; // rdi
  unsigned int v7; // eax

  if ( *((_DWORD *)this + 11) && a2 == 92 )
    a2 = 47;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = a2;
  v3 = *((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v3 + 1;
  if ( v3 + 1 > v4 )
  {
    if ( !*((_DWORD *)this + 13) )
    {
      v5 = LocalAlloc(0x40u, 4LL * v4);
      v6 = v5;
      v3 = *((_DWORD *)this + 1) - 1;
      if ( v5 )
      {
        memcpy_0(v5, *((const void **)this + 72), 2LL * v3);
        v7 = *((_DWORD *)this + 6);
        if ( v7 > 0x100 )
        {
          LocalFree(*((HLOCAL *)this + 72));
          v7 = *((_DWORD *)this + 6);
        }
        *((_QWORD *)this + 72) = v6;
        *((_DWORD *)this + 6) = 2 * v7;
        return;
      }
      *((_DWORD *)this + 13) = 1;
    }
    *((_DWORD *)this + 1) = v3;
  }
}
