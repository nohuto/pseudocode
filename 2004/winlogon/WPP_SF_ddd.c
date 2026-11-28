/*
 * XREFs of WPP_SF_ddd @ 0x14007D274
 * Callers:
 *     TopCallback @ 0x14007CE90 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, 19LL, &v5);
}
