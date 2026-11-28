/*
 * XREFs of WPP_SF_lq @ 0x140069AD4
 * Callers:
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x140068E1C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_lq(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, 19LL, &v5);
}
