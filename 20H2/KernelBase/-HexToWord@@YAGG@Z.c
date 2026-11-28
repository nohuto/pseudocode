/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x18007EFEC
 * Callers:
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180026430 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180026A10 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800289B0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180029A00 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180071820 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HexToWord(int a1)
{
  __int64 result; // rax

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)(a1 - 48);
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)(a1 - 55);
  result = (unsigned int)(a1 - 87);
  if ( (unsigned __int16)(a1 - 97) > 5u )
    return 0xFFFFLL;
  return result;
}
