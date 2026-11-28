/*
 * XREFs of IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C0174F80
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C021DC3C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     IPsecIsFwdLayerId @ 0x1C02202D0 (IPsecIsFwdLayerId.c)
 */

__int64 __fastcall IPSecS2STunnelInboundVerifyPacketOnDetunneling(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // r10
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r8d
  PDEVICE_OBJECT v8; // rcx
  __int64 v9; // rax

  v3 = 0LL;
  IPsecIsFwdLayerId(*a3);
  v6 = *(unsigned int *)(v4 + 368);
  v7 = *(_DWORD *)(*(_QWORD *)(v5 + 8) + 232LL);
  if ( v7 != (_DWORD)v6 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        34LL,
        &WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
        v6,
        *(_DWORD *)(v4 + 216),
        v7);
    }
    v9 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"IPSecS2STunnelInboundVerifyPacketOnDetunneling", -1070202877);
    v3 = v9;
    if ( v9 )
      WfpReportErrorIPSec(v9, "IPSecS2STunnelInboundVerifyPacketOnDetunneling");
  }
  return v3;
}
