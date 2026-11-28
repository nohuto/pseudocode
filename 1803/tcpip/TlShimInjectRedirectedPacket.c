/*
 * XREFs of TlShimInjectRedirectedPacket @ 0x1C011C254
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInspectConnectRequestComplete @ 0x1C011C6D0 (TlShimInspectConnectRequestComplete.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C000807C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall TlShimInjectRedirectedPacket(
        ADDRESS_FAMILY *Src,
        const UCHAR *a2,
        _WORD *a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        void *Srca,
        size_t Size,
        void *a8,
        size_t NumberOfBytes,
        COMPARTMENT_ID compartmentId,
        IPPROTO nextProtocol)
{
  ADDRESS_FAMILY *v11; // r15
  NDIS_STATUS v12; // ebx
  const WSACMSGHDR *controlData; // r14
  void *v14; // r12
  _WORD *v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // esi
  __int64 v18; // rax
  __int64 v19; // rax
  size_t v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  const char *v23; // rdx
  int v24; // r8d
  _WORD *v25; // rax
  NET_BUFFER_LIST *v26; // rcx
  __int64 v27; // rdx
  struct _NET_BUFFER *FirstNetBuffer; // r15
  ADDRESS_FAMILY *v29; // rbx
  PVOID DataBuffer; // rax
  __int64 v31; // rax
  UINT64 v32; // r13
  const UCHAR *v33; // rax
  int v34; // eax
  _WORD *v35; // rax
  int v36; // eax
  FWPS_TRANSPORT_SEND_PARAMS1 *v37; // rcx
  NET_BUFFER_LIST *netBufferList; // [rsp+78h] [rbp-61h] BYREF
  void *v40; // [rsp+80h] [rbp-59h] BYREF
  void *v41; // [rsp+88h] [rbp-51h] BYREF
  HANDLE completionContext; // [rsp+90h] [rbp-49h] BYREF
  int v43; // [rsp+98h] [rbp-41h]
  UINT64 endpointHandle; // [rsp+A0h] [rbp-39h]
  _QWORD v45[14]; // [rsp+A8h] [rbp-31h] BYREF

  v11 = Src;
  v12 = 0;
  memset(v45, 0, 0x30uLL);
  controlData = 0LL;
  netBufferList = 0LL;
  v14 = 0LL;
  v41 = 0LL;
  v15 = 0LL;
  v40 = 0LL;
  endpointHandle = *(_QWORD *)(a5 + 544);
  completionContext = 0LL;
  v43 = 0;
  if ( (_DWORD)Size )
  {
    v16 = WfpPoolAllocNonPaged((unsigned int)Size, 0x6C637241u, &v41);
    v17 = v16;
    if ( v16 )
    {
      controlData = (const WSACMSGHDR *)v41;
      goto LABEL_50;
    }
    controlData = (const WSACMSGHDR *)v41;
    memmove(v41, Srca, (unsigned int)Size);
  }
  if ( (_DWORD)NumberOfBytes )
  {
    v18 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 0x6C637241u, &v40);
    v14 = v40;
    v17 = v18;
    if ( v18 )
      goto LABEL_50;
    memmove(v40, a8, (unsigned int)NumberOfBytes);
    v11 = Src;
  }
  v19 = WfpPoolAllocNonPaged(0x98uLL, 0x6C637241u, &completionContext);
  v15 = completionContext;
  v17 = v19;
  if ( !v19 )
  {
    *((_QWORD *)completionContext + 16) = controlData;
    *((_QWORD *)v15 + 17) = v14;
    v20 = 28LL;
    if ( *v11 != 23 )
      v20 = 16LL;
    memmove(v15, v11, v20);
    v21 = FwpsAllocateCloneNetBufferList0(a4, 0LL, 0LL, 0, &netBufferList);
    v12 = v21;
    if ( v21 )
    {
      v23 = "F wpsAllocateCloneNetBufferList0";
      goto LABEL_12;
    }
    v25 = a3;
    if ( a3 )
    {
      v26 = netBufferList;
      v27 = 8LL;
      FirstNetBuffer = netBufferList->FirstNetBuffer;
      if ( FirstNetBuffer )
      {
        v29 = Src;
        while ( 1 )
        {
          if ( v29[1] == v25[29] )
            goto LABEL_23;
          if ( nextProtocol != IPPROTO_UDP )
          {
            if ( nextProtocol != IPPROTO_TCP )
              goto LABEL_23;
            LODWORD(v27) = 20;
          }
          *((_WORD *)NdisGetDataBuffer(FirstNetBuffer, v27, 0LL, 2u, 0) + 1) = v29[1];
LABEL_23:
          if ( (_DWORD)NumberOfBytes )
          {
            v12 = NdisRetreatNetBufferDataStart(FirstNetBuffer, NumberOfBytes, 0, 0LL);
            if ( v12 )
            {
              v24 = v12;
              v23 = "NetioRetreatNetBuffer";
              goto LABEL_13;
            }
            DataBuffer = NdisGetDataBuffer(FirstNetBuffer, NumberOfBytes, 0LL, 1u, 0);
            memmove(DataBuffer, a8, (unsigned int)NumberOfBytes);
            v29 = Src;
          }
          FirstNetBuffer = (struct _NET_BUFFER *)FirstNetBuffer->Link.Alignment;
          v27 = 8LL;
          if ( !FirstNetBuffer )
          {
            v26 = netBufferList;
            break;
          }
          v25 = a3;
        }
      }
      if ( (_DWORD)NumberOfBytes || (*(_DWORD *)(a5 + 32) & 0x10) != 0 )
      {
        v31 = 4LL;
        v11 = Src;
        v32 = endpointHandle;
        if ( *Src != 23 )
          v31 = 2LL;
        v33 = (const UCHAR *)&Src[v31];
        if ( *(_WORD *)a2 != 23 )
          v27 = 4LL;
        v21 = FwpsConstructIpHeaderForTransportPacket0(
                v26,
                0,
                *Src,
                &a2[v27],
                v33,
                nextProtocol,
                endpointHandle,
                controlData,
                Size,
                0,
                0LL,
                0,
                0);
        v12 = v21;
        if ( v21 )
        {
LABEL_37:
          v23 = "FwpsAllocateCloneNetBufferList0";
LABEL_12:
          v24 = v21;
LABEL_13:
          v17 = WfpReportSysErrorAsNtStatus(v22, (int)v23, v24);
          goto LABEL_50;
        }
        v34 = 1;
LABEL_46:
        v37 = (FWPS_TRANSPORT_SEND_PARAMS1 *)v45;
        *((_QWORD *)v15 + 18) = a3;
        if ( v34 )
          v37 = 0LL;
        v21 = FwpsInjectTransportSendAsync1(
                gNonTCPRedirectionInjectionHandle,
                a3,
                v32,
                0,
                v37,
                *v11,
                compartmentId,
                netBufferList,
                TlShimInjectRedirectedPacketComplete,
                v15);
        v22 = 0LL;
        v12 = v21;
        if ( !v21 )
        {
          netBufferList = 0LL;
          goto LABEL_50;
        }
        goto LABEL_37;
      }
      v11 = Src;
    }
    v35 = v15 + 4;
    if ( *v15 != 23 )
      v35 = v15 + 2;
    v45[0] = v35;
    if ( *v15 == 23 )
      v36 = *((_DWORD *)v15 + 6);
    else
      v36 = 0;
    LODWORD(v45[1]) = v36;
    v34 = v43;
    LODWORD(v45[5]) = NumberOfBytes;
    v32 = endpointHandle;
    LODWORD(v45[3]) = Size;
    v45[2] = controlData;
    v45[4] = v14;
    goto LABEL_46;
  }
LABEL_50:
  if ( netBufferList )
    FwpsFreeCloneNetBufferList0(netBufferList, 0);
  if ( v12 < 0 )
  {
    if ( v14 )
      WfpPoolFree(&v40);
    if ( controlData )
      WfpPoolFree(&v41);
    if ( v15 )
      WfpPoolFree(&completionContext);
  }
  return v17;
}
