/*
 * XREFs of ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x180037CC4
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18000379C (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800286DC (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180028744 (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180028B78 (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180028BC4 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18002A0C4 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18002A5BC (-DetectPath@URL@@QEAAHXZ.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x18002A5FC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x18002A658 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x180037C60 (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800386B0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180038790 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800389BC (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x1800391A0 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800642F4 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180071BB8 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800BF660 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800BF82C (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall URL::NextChar(URL *this, const unsigned __int16 *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
