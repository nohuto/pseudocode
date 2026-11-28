/*
 * XREFs of ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003654C
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002357C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035B2C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003600C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800365CC (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800365A0 (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 */

_BOOL8 __fastcall URL::IsLocalDrive(URL *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *Char; // rax
  int v3; // edx
  URL *v4; // rcx
  const unsigned __int16 *v5; // r8

  Char = URL::NextChar(this, a2);
  v3 = *Char;
  return ((unsigned __int16)(v3 - 97) <= 0x19u || (unsigned __int16)(v3 - 65) <= 0x19u)
      && (*URL::NextChar((URL *)(unsigned int)(v3 - 97), Char + 1) == 58 || *URL::NextChar(v4, v5) == 124);
}
