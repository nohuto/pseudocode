/*
 * XREFs of ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180037A80
 * Callers:
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180028564 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180029EE4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18002A41C (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180038FC0 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037AE4 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?IsInsignificantWhite@@YAHG@Z @ 0x1800391E8 (-IsInsignificantWhite@@YAHG@Z.c)
 */

__int64 __fastcall URL::IsLocalDrive(URL *this, unsigned __int16 *a2)
{
  URL *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  URL *v6; // rcx
  __int64 v7; // r8

  while ( (unsigned int)IsInsignificantWhite(*a2) )
    a2 = (unsigned __int16 *)(v4 + 2);
  if ( (unsigned __int16)((_WORD)v3 - 97) <= 0x19u || (LOWORD(v3) = (_WORD)v3 - 65, (unsigned __int16)v3 <= 0x19u) )
  {
    if ( *URL::NextChar(v3, (const unsigned __int16 *)(v4 + 2)) == 58
      || *URL::NextChar(v6, (const unsigned __int16 *)(v7 + 2)) == 124 )
    {
      return 1;
    }
  }
  return v5;
}
