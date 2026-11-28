/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C01A0D70
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C02369A0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0176FE8 (WfpTraceEnterFunction.c)
 *     IPSecExpireInboundSa @ 0x1C023FFC4 (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0248F7C (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0249140 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0249950 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0254890 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  __int16 v6; // [rsp+40h] [rbp+18h] BYREF
  char v7; // [rsp+42h] [rbp+1Ah]
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v6 = 0;
  v7 = 0;
  WfpTraceEnterFunction("IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v4 )
    goto LABEL_9;
  IPSecAcquireWriteLockHashTable(&v6);
  v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v8);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_8c153a72bf563c22a171c7be6d36aef9_Traceguids);
    }
  }
  else
  {
    v4 = IPSecExpireInboundSa(v8);
  }
  IPSecReleaseWriteLockHashTable(&v6);
  if ( v4 )
LABEL_9:
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr");
  return v4;
}
