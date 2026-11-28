/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C000240C
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C00024A0 (WfpInTransportShimV6Discard.c)
 *     ShimIpDiscardV6 @ 0x1C007A2C8 (ShimIpDiscardV6.c)
 *     ShimIpDiscardV4 @ 0x1C007A8BC (ShimIpDiscardV4.c)
 *     ShimIpForwardDiscard @ 0x1C0155DCC (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C015A540 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015B724 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C000571C (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0159338 (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  int v7; // eax
  __int64 v11; // r10
  __int64 result; // rax
  _DWORD v13[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v11 = 0LL;
  if ( a4 )
    v11 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v13[0] = 2;
  if ( a7 == 4 )
    v7 = 4;
  v13[1] = v7;
  v14 = a6;
  result = IndicateDropAudit(a1, a2, a3, (unsigned int)v13, v11);
  if ( (a5 & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v13);
  return result;
}
