/*
 * XREFs of WPP_SF_ddd @ 0x14003F8E0
 * Callers:
 *     TopCallback @ 0x14003F550 (TopCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_ddd(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+98h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_fa89acd9154b308c6e1d3f6f24da8b26_Traceguids, 19LL, &v5);
}
