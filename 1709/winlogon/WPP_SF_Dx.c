/*
 * XREFs of WPP_SF_Dx @ 0x14005BCC4
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x1400585E0 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Dx(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, 134LL, &v5);
}
