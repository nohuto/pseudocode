/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02369A0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C01385BC (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C01769D8 (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C019C124 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecUpdateLarvalInboundSa @ 0x1C019C1D4 (IPSecUpdateLarvalInboundSa.c)
 *     IPsecInitializeBatchingIfNeeded @ 0x1C019C870 (IPsecInitializeBatchingIfNeeded.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C02498F0 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C024ECF4 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024EFDC (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C0252230 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0252BAC (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0254890 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 updated; // rdi
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rax
  unsigned __int32 v8; // edx
  __int64 v9; // rsi
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v13; // [rsp+78h] [rbp+48h] BYREF

  v13 = 0LL;
  v11 = 0LL;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( updated )
    goto LABEL_39;
  v5 = IPSecUnmarshallIPSEC_SA(a2, a1, &v13);
  v6 = v13;
  updated = v5;
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids,
        v13[13]);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v12);
    v7 = IPSecLookupInboundSaByNegotiationHandle(v6, (__int64)&v11);
    v9 = v11;
    updated = v7;
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
      }
      if ( *(_DWORD *)(v9 + 120) == 4 )
        IPSecTraceSaV4(v9, v8);
      else
        IPSecTraceSaV6(v9);
      updated = IPSecUpdateLarvalInboundSa((__int64)v6, v9);
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
    if ( updated )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
      }
      IPSecTraceIPSecSa((__int64)v6);
    }
    else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v9) )
    {
      IPsecInitializeBatchingIfNeeded();
    }
  }
  if ( v6 )
  {
    if ( v6[4] )
    {
      v13 = (__int64 *)v6[4];
      WfpPoolFree((void **)&v13);
    }
    if ( v6[8] )
    {
      v13 = (__int64 *)v6[8];
      WfpPoolFree((void **)&v13);
    }
    if ( v6[24] )
    {
      v13 = (__int64 *)v6[24];
      WfpPoolFree((void **)&v13);
    }
    if ( v6[26] )
    {
      v13 = (__int64 *)v6[26];
      WfpPoolFree((void **)&v13);
    }
    v13 = v6;
    WfpPoolFree((void **)&v13);
  }
  if ( updated )
LABEL_39:
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr");
  return updated;
}
