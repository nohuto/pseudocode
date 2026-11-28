/*
 * XREFs of ?FeedUntil@URL@@AEAAPEBGPEBGPEAVURL_STRING@@GGGG@Z @ 0x18000D4B4
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x18000CDA0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x18000D0BC (-FeedFileServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z @ 0x180078B64 (-FeedPort@URL@@AEAAPEBGPEBGPEAVURL_STRING@@@Z.c)
 *     ?FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x1800AA274 (-FeedMkServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?NextChar@URL@@AEAAPEBGPEBG@Z @ 0x18000CA3C (-NextChar@URL@@AEAAPEBGPEBG@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x18000D714 (-Accept@URL_STRING@@QEAAXG@Z.c)
 */

unsigned __int16 *__fastcall URL::FeedUntil(
        URL *this,
        const unsigned __int16 *a2,
        struct URL_STRING *a3,
        __int16 a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  unsigned __int16 *result; // rax
  unsigned __int16 *v10; // rbx
  unsigned __int16 v11; // cx

  while ( 1 )
  {
    result = (unsigned __int16 *)URL::NextChar(this, a2);
    v10 = result;
    v11 = *result;
    if ( !*result || v11 == a4 || v11 == a5 || v11 == a6 || v11 == a7 )
      break;
    URL_STRING::Accept(a3, v11);
    a2 = v10 + 1;
  }
  return result;
}
