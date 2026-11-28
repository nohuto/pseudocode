/*
 * XREFs of RssHashGetProcessorAffinity @ 0x1C0237C40
 * Callers:
 *     <none>
 * Callees:
 *     RssHashAccessCheck @ 0x1C0237B4C (RssHashAccessCheck.c)
 *     RssGetProcessorAffinity @ 0x1C025979C (RssGetProcessorAffinity.c)
 */

__int64 __fastcall RssHashGetProcessorAffinity(__int64 a1, int a2, int a3, int a4, int a5, __int64 a6)
{
  int v9; // ebp
  __int64 result; // rax

  v9 = a1;
  result = RssHashAccessCheck(a1);
  if ( (int)result >= 0 )
  {
    if ( RssPagesLocked )
      return RssGetProcessorAffinity(v9, a2, a3, a4, a5, a6);
    else
      return 3221225659LL;
  }
  return result;
}
