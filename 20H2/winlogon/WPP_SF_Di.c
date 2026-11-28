/*
 * XREFs of WPP_SF_Di @ 0x140075A34
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140070608 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_7fab18723f8c35dd34a14973f32a18df_Traceguids, 149LL, &v5);
}
