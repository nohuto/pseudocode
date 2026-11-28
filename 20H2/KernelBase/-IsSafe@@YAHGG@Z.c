/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x180025944
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180024FEC (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180025678 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180026430 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180026A10 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180027C50 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800289B0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180029A00 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180071820 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800E9804 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800E9C30 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_1802167A0[2 * a1 - 64]) != 0;
}
