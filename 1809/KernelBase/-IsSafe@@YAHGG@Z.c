/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x1800349B0
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18002FC10 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x180031E10 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180033DD0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180034228 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180034610 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18005C638 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006AEBC (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800C0F54 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800C137C (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_1801D31F0[2 * a1 - 64]) != 0;
}
