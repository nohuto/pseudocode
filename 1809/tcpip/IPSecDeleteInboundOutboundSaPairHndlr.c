/*
 * XREFs of IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C024D6E0
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0232930 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0175560 (WfpTraceEnterFunction.c)
 *     IPSecDeleteSaPair @ 0x1C023BA88 (IPSecDeleteSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02456E0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0250440 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecDeleteInboundOutboundSaPairHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecDeleteInboundOutboundSaPairHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v4 )
    goto LABEL_9;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
  v4 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 24), &v7);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
    }
  }
  else
  {
    v4 = IPSecDeleteSaPair((__int64)v7);
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  if ( v4 )
LABEL_9:
    WfpReportErrorIPSec(v4, "IPSecDeleteInboundOutboundSaPairHndlr");
  return v4;
}
