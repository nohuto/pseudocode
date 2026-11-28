/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x1800242D4
 * Callers:
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x18002397C (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 *     ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180024008 (-EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180024DC0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800253A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180035CDC (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B750 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18004C66C (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006B3E0 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800C75A4 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800C79D0 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & *(_WORD *)&byte_1801F0490[2 * a1 - 64]) != 0;
}
