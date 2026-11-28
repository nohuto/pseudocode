/*
 * XREFs of IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0250BA8
 * Callers:
 *     IPSecSATrafficHashCalculationCallback @ 0x1C02476B0 (IPSecSATrafficHashCalculationCallback.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C014C0D0 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C014C328 (WfpInitializeHashContext.c)
 */

__int64 IPSecSATrafficHashCalculationCallbackV4()
{
  __int64 v0; // r10
  __int64 v1; // r10
  unsigned int v2; // r11d
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  WfpInitializeHashContext(&v4);
  WfpUpdateHash((unsigned __int8 *)(v0 + 4), 4u, &v4);
  if ( ((unsigned __int8)*(_DWORD *)(v1 + 188) & (unsigned __int8)v2) == 0 )
    WfpUpdateHash((unsigned __int8 *)(v1 + 8), v2, &v4);
  WfpUpdateHash((unsigned __int8 *)(v1 + 64), 8u, &v4);
  return WfpFinalHash((__int64)&v4);
}
