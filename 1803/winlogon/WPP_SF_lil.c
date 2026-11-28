/*
 * XREFs of WPP_SF_lil @ 0x140048E28
 * Callers:
 *     UserPresenceWNFCallback @ 0x140048420 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lil(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, 204LL, &v5);
}
