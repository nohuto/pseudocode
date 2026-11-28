/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0178BA4
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0210AA0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0144010 (WfpTraceEnterFunction.c)
 *     IPSecExpireInboundSa @ 0x1C021A7F4 (IPSecExpireInboundSa.c)
 *     IPSecAcquireWriteLockHashTable @ 0x1C0223BD0 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0223E24 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C0224764 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C022FB08 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  char v6; // [rsp+40h] [rbp+18h] BYREF
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  WfpTraceEnterFunction("IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 28LL);
  if ( v4 )
    goto LABEL_9;
  IPSecAcquireWriteLockHashTable(&v6);
  v4 = IPSecLookupInboundSaBySPI(*(unsigned int *)(a2 + 24), &v7);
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
    v4 = IPSecExpireInboundSa(v7);
  }
  IPSecReleaseWriteLockHashTable(&v6);
  if ( v4 )
LABEL_9:
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr");
  return v4;
}
