/*
 * XREFs of ?HexToWord@@YAGG@Z @ 0x180077040
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x1800292C0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x1800385B0 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800389E4 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180063B34 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18006C27C (-SHUrlUnescapeA@@YAJPEADK@Z.c)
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
