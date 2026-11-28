/*
 * XREFs of RssHashGetProcessorAffinity @ 0x1C02380F0
 * Callers:
 *     <none>
 * Callees:
 *     RssHashAccessCheck @ 0x1C0237FE0 (RssHashAccessCheck.c)
 *     RssGetProcessorAffinity @ 0x1C0259EB0 (RssGetProcessorAffinity.c)
 */

__int64 __fastcall RssHashGetProcessorAffinity(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  result = RssHashAccessCheck();
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
      return RssGetProcessorAffinity(a1, a2, a3);
    else
      return 3221225659LL;
  }
  return result;
}
