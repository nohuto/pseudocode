/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C01729C0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00069C8 (IpSecGetSecurityContext.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppReceiveUdpEspInternal @ 0x1C0159074 (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C016BE2C (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0170288 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x1C0172370 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01727D0 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0173550 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C02161D0 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C021AF94 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C02254C0 (IPSecClearPacketInboundTunnelPass1.c)
 */

__int64 __fastcall IPsecReceiveSecureNbl(
        PNET_BUFFER_LIST NetBufferList,
        __int16 a2,
        __int64 a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 a7,
        int a8,
        _WORD *a9,
        unsigned int *a10,
        __int64 *a11)
{
  unsigned int v13; // ebx
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  __int16 v15; // r14
  int *v16; // rdx
  __int64 v17; // rcx
  NDIS_STATUS Status; // eax
  const char *v19; // rdx
  int v20; // r8d
  __int64 SecurityContext; // rax
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rcx
  unsigned __int16 v28; // r10
  __int128 v29; // xmm0
  int v30; // eax
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v32; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  _BYTE v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v36; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v37; // [rsp+58h] [rbp-A8h]
  ULONG v38; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v39; // [rsp+60h] [rbp-A0h]
  _WORD *v40; // [rsp+68h] [rbp-98h]
  __int64 *v41; // [rsp+70h] [rbp-90h]
  _BYTE v42[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v43[20]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v44[6]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v45[40]; // [rsp+D8h] [rbp-28h] BYREF

  v41 = a6;
  v37 = a2;
  v13 = 0;
  v39 = a4;
  v40 = a9;
  v36 = 0;
  memset(v45, 0, sizeof(v45));
  memset(v43, 0, sizeof(v43));
  memset(v42, 0, sizeof(v42));
  memset(v44, 0, sizeof(v44));
  *a10 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v38 = *(_DWORD *)a9;
  NetioAdvanceNetBuffer(FirstNetBuffer, v38);
  v15 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v35[0] = 0;
    v16 = &Ipv4Global;
    if ( a2 != 2 )
      v16 = &Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v16, v35, a10, v40);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      v19 = "IppReceiveUdpEspNbl";
LABEL_7:
      v13 = Status;
LABEL_8:
      v20 = Status;
LABEL_9:
      WfpReportSysErrorAsNtStatus(v17, (int)v19, v20);
      goto LABEL_38;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v38, 0);
      return v13;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    v13 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_39:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v40, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return v13;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v39,
    (__int64)a5,
    (__int64)v41,
    v40,
    &v36,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( Status && Status != 261 )
  {
    v19 = "IppReceiveEspNbl";
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
  v22 = *(_QWORD *)(SecurityContext + 8);
  if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v22, v23, v24, SecurityContext) )
  {
    *a11 = *(_QWORD *)(v22 + 336);
    a11[1] = *(_QWORD *)(*(_QWORD *)(v25 + 8) + 344LL);
    v22 = *(_QWORD *)(v25 + 8);
  }
  v26 = 4LL;
  if ( *a10 != 4 )
    v26 = 6LL;
  if ( IPSecInboundVerifyPacketOnDetunneling(v26, a5, *v41, (__int64)v39, *a10, 0, v22) )
    return v13;
  v27 = *a11;
  if ( *a11 )
  {
    if ( v37 == 2 )
    {
      v28 = 12;
      *(_DWORD *)v43 = 4;
      *(_DWORD *)&v43[4] = *a5;
      *(_DWORD *)v42 = 4;
      *(_DWORD *)&v42[4] = *v39;
    }
    else
    {
      v29 = *(_OWORD *)a5;
      *(_DWORD *)v43 = 6;
      *(_OWORD *)&v43[4] = v29;
      *(_DWORD *)v42 = 6;
      v28 = 14;
      *(_OWORD *)&v42[4] = v29;
    }
    v30 = *a10;
  }
  else
  {
    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v45, *a10 != 4 ? 0x29 : 0);
    if ( *a10 == 4 )
    {
      *(_DWORD *)v43 = 4;
      v28 = 8;
      *(_DWORD *)&v43[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
      *(_DWORD *)v42 = 4;
      *(_DWORD *)&v42[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
    }
    else
    {
      *(_DWORD *)v43 = 6;
      v32 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
      *(_DWORD *)v42 = 6;
      v28 = 10;
      *(_OWORD *)&v43[4] = v32;
      *(_OWORD *)&v42[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
    }
    v27 = *a11;
    v30 = 0;
  }
  TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(v28, (int)v43, (int)v42, 1, v30, v27, (__int64)v44);
  v17 = *(_QWORD *)(v22 + 208);
  v13 = TunnelInfoFromIPInformation;
  if ( v44[0] != v17 )
  {
    v20 = -1070202877;
    v19 = "IPsecReceiveSecureNbl";
    goto LABEL_9;
  }
  Status = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
  v13 = Status;
  if ( Status )
  {
    v19 = "NdisAllocateNetBufferListContext";
    goto LABEL_8;
  }
  IPSecClearPacketInboundTunnelPass1(NetBufferList);
  if ( *a10 != 4 )
    v15 = 23;
  IPsecInsertProcessedNblToPerSaPacketQueue(v15, NetBufferList, v22, 1, a7, a11, 0LL);
LABEL_38:
  if ( (v13 & 0x80000000) != 0 )
    goto LABEL_39;
  return v13;
}
