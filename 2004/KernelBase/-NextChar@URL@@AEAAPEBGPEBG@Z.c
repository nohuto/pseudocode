/*
 * XREFs of ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x1800369B0
 * Callers:
 *     ?FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800028EC (-FeedDefaultServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002397C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180024DC0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180024FF8 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18002519C (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x180035C28 (-FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z.c)
 *     ?DetectDots@URL@@QEAAKPEAPEBG@Z @ 0x180035C94 (-DetectDots@URL@@QEAAKPEAPEBG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035CDC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035F3C (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x1800363B4 (-FeedLocalDrive@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x18003641C (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectPath@URL@@QEAAHXZ @ 0x18003691C (-DetectPath@URL@@QEAAHXZ.c)
 *     ?IsLocalDrive@URL@@AEAAHPEBG@Z @ 0x18003695C (-IsLocalDrive@URL@@AEAAHPEBG@Z.c)
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800369DC (-DetectServer@URL@@QEAAHXZ.c)
 *     ?DefaultDetectServer@URL@@AEAAHXZ @ 0x180036A38 (-DefaultDetectServer@URL@@AEAAHXZ.c)
 *     ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x180036B1C (-DetectAbsolutePath@URL@@QEAAHXZ.c)
 *     ?FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C7280 (-FeedFtpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800C744C (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall URL::NextChar(URL *this, const unsigned __int16 *a2)
{
  while ( ((*a2 - 9) & 0xFFFA) == 0 && *a2 != 14 )
    ++a2;
  return a2;
}
