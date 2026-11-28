/*
 * XREFs of WPP_SF_Di @ 0x14006E378
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140068DD4 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Di(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_492e2ef708ea3b74c45251dbf0ce9f9c_Traceguids, 144LL, &v5);
}
