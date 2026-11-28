/*
 * XREFs of IPsecReceiveSecureNbl @ 0x1C0180EA0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C002CF48 (IpSecGetSecurityContext.c)
 *     NetioAdvanceNetBuffer @ 0x1C003AAA0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     IppReceiveUdpEspInternal @ 0x1C0163A58 (IppReceiveUdpEspInternal.c)
 *     IppReceiveEspNbl @ 0x1C017A5DC (IppReceiveEspNbl.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017E5D8 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IpSecSetSecurityContext @ 0x1C01807E0 (IpSecSetSecurityContext.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0180C88 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0181A40 (IPSecGetTunnelInfoFromIPInformation.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C023A308 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023F2C8 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecClearPacketInboundTunnelPass1 @ 0x1C0249C0C (IPSecClearPacketInboundTunnelPass1.c)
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
  ULONG v14; // eax
  struct _NET_BUFFER *FirstNetBuffer; // rcx
  __int16 v16; // r15
  char *v17; // rdx
  __int64 v18; // rcx
  NDIS_STATUS Status; // eax
  const char *v20; // rdx
  int v21; // r8d
  __int64 SecurityContext; // rax
  __int64 v23; // r14
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  unsigned __int16 v29; // r10
  __int128 v30; // xmm0
  int v31; // eax
  __int64 IPHeaderFromNetBufferList; // rax
  __int128 v33; // xmm0
  unsigned int TunnelInfoFromIPInformation; // eax
  _BYTE v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v37; // [rsp+54h] [rbp-ACh] BYREF
  __int16 v38; // [rsp+58h] [rbp-A8h]
  ULONG v39; // [rsp+5Ch] [rbp-A4h]
  _DWORD *v40; // [rsp+60h] [rbp-A0h]
  _WORD *v41; // [rsp+68h] [rbp-98h]
  __int64 *v42; // [rsp+70h] [rbp-90h]
  _BYTE v43[20]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v44[20]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v45[3]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v46[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-8h]

  v42 = a6;
  v38 = a2;
  *a10 = 0;
  v13 = 0;
  *a11 = 0LL;
  a11[1] = 0LL;
  v41 = a9;
  v14 = *(_DWORD *)a9;
  v37 = 0;
  v47 = 0LL;
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v40 = a4;
  memset(v46, 0, sizeof(v46));
  v39 = v14;
  memset(v44, 0, sizeof(v44));
  memset(v43, 0, sizeof(v43));
  memset(v45, 0, sizeof(v45));
  NetioAdvanceNetBuffer(FirstNetBuffer, v14);
  v16 = 2;
  NetBufferList->Status = 261;
  if ( a8 == 17 )
  {
    v36[0] = 0;
    v17 = Ipv4Global;
    if ( a2 != 2 )
      v17 = Ipv6Global;
    IppReceiveUdpEspInternal((__int64)NetBufferList, (__int64)v17, v36, a10, v41);
    Status = NetBufferList->Status;
    if ( Status && Status != 261 )
    {
      v20 = "IppReceiveUdpEspNbl";
LABEL_7:
      v13 = Status;
LABEL_8:
      v21 = Status;
LABEL_9:
      WfpReportSysErrorAsNtStatus(v18, (int)v20, v21);
      goto LABEL_38;
    }
    if ( *a10 == 59 )
    {
      NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, v39, 0);
      return v13;
    }
  }
  if ( *(_DWORD *)(NetBufferList->Link.Region + 24) < 8u )
  {
    v13 = -1073741285;
    WfpReportSysErrorAsNtStatus(8LL, (int)"IPsecReceiveSecureNbl", -1073741285);
LABEL_39:
    NetioRetreatNetBuffer(NetBufferList->FirstNetBuffer, *(_DWORD *)v41, 0);
    IpSecSetSecurityContext((__int64)NetBufferList, 0LL);
    return v13;
  }
  IppReceiveEspNbl(
    (__int64)NetBufferList,
    a2,
    a2 != 2 ? 0x29 : 0,
    (__int64)v40,
    (__int64)a5,
    (__int64)v42,
    v41,
    &v37,
    (__int64)a10);
  Status = NetBufferList->Status;
  if ( Status && Status != 261 )
  {
    v20 = "IppReceiveEspNbl";
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)NetBufferList);
  v23 = *(_QWORD *)(SecurityContext + 8);
  if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v23, v24, v25, SecurityContext) )
  {
    *a11 = *(_QWORD *)(v23 + 336);
    a11[1] = *(_QWORD *)(*(_QWORD *)(v26 + 8) + 344LL);
    v23 = *(_QWORD *)(v26 + 8);
  }
  v27 = 4LL;
  if ( *a10 != 4 )
    v27 = 6LL;
  if ( IPSecInboundVerifyPacketOnDetunneling(v27, a5, *v42, (__int64)v40, *a10, 0, v23) )
    return v13;
  v28 = *a11;
  if ( *a11 )
  {
    if ( v38 == 2 )
    {
      v29 = 12;
      *(_DWORD *)v44 = 4;
      *(_DWORD *)&v44[4] = *a5;
      *(_DWORD *)v43 = 4;
      *(_DWORD *)&v43[4] = *v40;
    }
    else
    {
      v30 = *(_OWORD *)a5;
      *(_DWORD *)v44 = 6;
      *(_OWORD *)&v44[4] = v30;
      *(_DWORD *)v43 = 6;
      v29 = 14;
      *(_OWORD *)&v43[4] = v30;
    }
    v31 = *a10;
  }
  else
  {
    IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(NetBufferList, v46, *a10 != 4 ? 0x29 : 0);
    if ( *a10 == 4 )
    {
      *(_DWORD *)v44 = 4;
      v29 = 8;
      *(_DWORD *)&v44[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 12);
      *(_DWORD *)v43 = 4;
      *(_DWORD *)&v43[4] = *(_DWORD *)(IPHeaderFromNetBufferList + 16);
    }
    else
    {
      *(_DWORD *)v44 = 6;
      v33 = *(_OWORD *)(IPHeaderFromNetBufferList + 8);
      *(_DWORD *)v43 = 6;
      v29 = 10;
      *(_OWORD *)&v44[4] = v33;
      *(_OWORD *)&v43[4] = *(_OWORD *)(IPHeaderFromNetBufferList + 24);
    }
    v28 = *a11;
    v31 = 0;
  }
  TunnelInfoFromIPInformation = IPSecGetTunnelInfoFromIPInformation(v29, (int)v44, (int)v43, 1, v31, v28, (__int64)v45);
  v18 = *(_QWORD *)(v23 + 208);
  v13 = TunnelInfoFromIPInformation;
  if ( *(_QWORD *)&v45[0] != v18 )
  {
    v21 = -1070202877;
    v20 = "IPsecReceiveSecureNbl";
    goto LABEL_9;
  }
  Status = NdisAllocateNetBufferListContext(NetBufferList, 0x30u, 0, 0x63706749u);
  v13 = Status;
  if ( Status )
  {
    v20 = "NdisAllocateNetBufferListContext";
    goto LABEL_8;
  }
  IPSecClearPacketInboundTunnelPass1(NetBufferList);
  if ( *a10 != 4 )
    v16 = 23;
  IPsecInsertProcessedNblToPerSaPacketQueue(v16, NetBufferList, v23, 1, a7, a11, 0LL);
LABEL_38:
  if ( (v13 & 0x80000000) != 0 )
    goto LABEL_39;
  return v13;
}
