/*
 * XREFs of ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800365A0
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800028EC (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002357C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800249C0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180024BF8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180024D9C (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180035818 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180035884 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800358CC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035B2C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035FA4 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003600C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18003650C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003654C (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800365CC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180036628 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x18003670C (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C7260 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C742C (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall URL::NextChar(URL *this, const unsigned __int16 *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
