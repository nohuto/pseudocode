/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1C019738C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C0017040 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C023F0CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecIsSaRasOrGwSvc @ 0x1C0235008 (IPSecIsSaRasOrGwSvc.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1C0237F4C (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x1C0237FB0 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x1C023C354 (IPSecGetIPVersionFromSadbSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023C654 (IPSecIsSaVirtualIfTunneled.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  int v13; // r10d
  int v14; // r8d
  int v15; // r8d
  int v16; // r10d
  __int64 v17; // r11
  __int64 v18; // rax
  int v19; // r8d
  void *v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rax

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7);
  if ( v13 != IPVersionFromSadbSa )
  {
LABEL_17:
    v14 = -1070202877;
    goto LABEL_18;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_4;
  if ( v13 == 4 )
  {
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v11, v10, a5, v12) || v15 == v16 || v15 == 41 )
    {
      v18 = IPSecInboundVerifyPacketOnDetunnelingV4(a2, v17, a6, a7);
      goto LABEL_13;
    }
LABEL_4:
    v14 = -1070202875;
LABEL_18:
    v21 = WfpReportSysErrorAsNtStatus(v11, (int)"IPSecInboundVerifyPacketOnDetunneling", v14);
    goto LABEL_19;
  }
  if ( !(unsigned int)IPSecIsSaRasOrGwSvc() && v19 != 41 )
    goto LABEL_4;
  v18 = IPSecInboundVerifyPacketOnDetunnelingV6(a2, v20);
LABEL_13:
  v21 = v18;
  if ( !v18 )
  {
    v22 = *(_QWORD *)(a7 + 1056);
    if ( !v22 || !a3 || v22 == a3 )
    {
LABEL_19:
      if ( !v21 )
        return v21;
      goto LABEL_20;
    }
    goto LABEL_17;
  }
LABEL_20:
  _InterlockedIncrement(&dword_1C0202BBC);
  if ( v21 )
    WfpReportErrorIPSec(v21, "IPSecInboundVerifyPacketOnDetunneling");
  return v21;
}
