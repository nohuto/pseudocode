/*
 * XREFs of IpSecGetSessionInformation @ 0x1C023ADD8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0035F50 (IppPacketizeDatagrams.c)
 *     IppBatchSendPacket @ 0x1C016B284 (IppBatchSendPacket.c)
 *     IpSecFwPacketsProcessing @ 0x1C017F470 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C023915C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0020D98 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C014BC78 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C01838F8 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C0185A28 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02377EC (IPSecCleanupOutboundPacketState.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0237844 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0238324 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02384E0 (IPSecGetSessionInformationFromSa.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0238C54 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C02393A0 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C02395C4 (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C023A2C4 (IPsecHandleSALookupFailure.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02490EC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _OWORD *a8,
        _DWORD *a9,
        __int64 a10)
{
  NET_BUFFER_LIST *v11; // rsi
  int v12; // r13d
  int *SecurityContext; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  _DWORD *v17; // r12
  __int64 v18; // r14
  __int64 v19; // rbx
  bool v20; // zf
  __int64 v21; // r14
  unsigned int v22; // eax
  int v24; // [rsp+58h] [rbp-59h] BYREF
  __int64 v25; // [rsp+60h] [rbp-51h] BYREF
  __int64 v26; // [rsp+68h] [rbp-49h] BYREF
  __int64 v27; // [rsp+70h] [rbp-41h] BYREF
  _OWORD v28[7]; // [rsp+78h] [rbp-39h] BYREF
  NET_BUFFER_LIST *v29; // [rsp+F8h] [rbp+47h] BYREF
  __int64 v30; // [rsp+100h] [rbp+4Fh]
  int v31; // [rsp+108h] [rbp+57h] BYREF
  int v32; // [rsp+110h] [rbp+5Fh] BYREF

  v30 = a2;
  v29 = (NET_BUFFER_LIST *)a1;
  v11 = (NET_BUFFER_LIST *)a1;
  v25 = 0LL;
  v26 = 0LL;
  memset(v28, 0, 0x40uLL);
  v24 = 0;
  a6 = 0;
  v12 = 0;
  v31 = 0;
  v32 = 0;
  v27 = 0LL;
  SecurityContext = (int *)IpSecGetSecurityContext((__int64)v11);
  v14 = (__int64)SecurityContext;
  if ( a3 )
  {
    *a9 = 0;
    IPSecCleanupOutboundPacketState((__int64)v11);
    return 0;
  }
  v16 = IPSecLookupSaOutboundFromPacketSecurityContext(v11, SecurityContext, &v24, &v25, &a6, &v26, v28);
  v17 = a9;
  v18 = v16;
  if ( !v16 )
  {
    v12 = 1;
    v18 = IPSecSendSideAleProcessing(*(volatile signed __int32 **)(v14 + 96), v25, (__int64)v11, a5, a7);
    if ( !v18 )
    {
      v18 = IPSecProcessSendOnEndpointAndSas(v25, v26, v14, *(_QWORD *)(v14 + 96), &v31, &v32);
      if ( !v18 )
      {
        if ( v32 )
        {
          v18 = IPSecCreateCleartextPendCtxt((__int64)v11, v30, &v27);
          if ( v18 )
            goto LABEL_14;
          v14 = IpSecGetSecurityContext((__int64)v11);
          *(_QWORD *)(v14 + 504) = v27;
        }
        v19 = (__int64)a8;
        if ( v25 && (v20 = v31 == 0, *a8 = 0LL, *(_OWORD *)(v19 + 16) = 0LL, v20) )
        {
          IPSecGetSessionInformationFromSa(*(_DWORD *)(v14 + 8) != 4 ? 0x29 : 0, v25, v19, v17, a10);
          IPSecGetSessionContextInformationFromSa(v25);
        }
        else
        {
          *v17 = 0;
        }
        *(_BYTE *)(v19 + 28) = (*(_DWORD *)v14 & 0x200000) != 0;
      }
    }
  }
LABEL_14:
  v15 = 0;
  if ( v18 )
  {
    if ( v12 )
    {
      v22 = WfpErrorToNtStatus(v18);
      v21 = v26;
    }
    else
    {
      v21 = v26;
      v22 = IPsecHandleSALookupFailure((__int64 *)&v29, v30, v14, v25, v24, (__int64)v28, v26, a6, v17);
      v11 = v29;
    }
    v15 = v22;
    if ( v22 )
    {
      if ( v22 != 259 )
      {
        v26 = 0LL;
        if ( (*(_DWORD *)v14 & 8) == 0 || v21 )
          IPSecGetTransportFilterIdFromOutboundContext();
        else
          IPSecGetTunnelFilterIdFromOutboundContext(v14, &v26);
        IPSecFireDiagEvent((_BYTE *)(v14 + 8), 0LL, v26, 0, *(_DWORD *)(v14 + 80), v15, (__int64)v11);
      }
    }
  }
  return v15;
}
