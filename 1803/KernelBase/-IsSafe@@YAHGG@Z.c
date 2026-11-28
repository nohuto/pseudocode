/*
 * XREFs of ?IsSafe@@YAHGG@Z @ 0x18000DF60
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18000BD90 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x18000CB90 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?IsValidSchemeCharW@@YAHG@Z @ 0x18000DAC8 (-IsValidSchemeCharW@@YAHG@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180061DF8 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800AA3C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?IsEscapedOctetW@@YAHPEBG@Z @ 0x1800AA7D8 (-IsEscapedOctetW@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSafe(unsigned __int16 a1, unsigned __int16 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (a2 & word_1801AF300[a1 - 32]) != 0;
}
