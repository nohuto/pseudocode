/*
 * XREFs of WPP_SF_lil @ 0x140081B98
 * Callers:
 *     UserPresenceWNFCallback @ 0x140081320 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lil(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, 213LL, &v5);
}
