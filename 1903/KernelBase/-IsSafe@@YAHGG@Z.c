/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x1800395D0
 * Callers:
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180025330 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800385B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800389E4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180038E50 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180038FC0 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180063B34 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006C27C (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800BFEA4 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800C02CC (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_1801D7AA0[2 * a1 - 64]) != 0;
}
