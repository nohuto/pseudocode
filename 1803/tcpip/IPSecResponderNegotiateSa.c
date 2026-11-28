/*
 * XREFs of IPSecResponderNegotiateSa @ 0x1C01784E8
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C022D058 (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C0144010 (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C022517C (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecNegotiateSa @ 0x1C0228528 (IPSecNegotiateSa.c)
 */

__int64 __fastcall IPSecResponderNegotiateSa(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-40h] BYREF

  v11 = 0LL;
  WfpTraceEnterFunction("IPSecResponderNegotiateSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_eb35e08f89d23d9467795151e0e1d3a4_Traceguids, *a2);
  }
  v12[1] = 0LL;
  v12[0] = *a2;
  v8 = IPSecNegotiateSa(a1, a3, a4, (unsigned int)v12, (__int64)&v11);
  v9 = v8;
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecResponderNegotiateSa");
  else
    *(_QWORD *)(v11 + 288) = *a2;
  return v9;
}
