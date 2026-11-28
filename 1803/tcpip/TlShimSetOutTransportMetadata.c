/*
 * XREFs of TlShimSetOutTransportMetadata @ 0x1C01209B0
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0084A6C (WfpAleQueryEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C008B63C (TlShimGetRemoteScopeIdForSend.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     FwppGetPacketInfo @ 0x1C01190F0 (FwppGetPacketInfo.c)
 */

char *__fastcall TlShimSetOutTransportMetadata(
        unsigned __int16 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rbx
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  __int64 EndpointHandle; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int RemoteScopeIdForSend; // eax
  __int64 *v20; // rax
  char *result; // rax
  __int64 v22; // [rsp+48h] [rbp+10h] BYREF

  v7 = a7;
  v22 = 0LL;
  memset(a7, 0, 0x250uLL);
  v12 = 0;
  if ( *(_DWORD *)(a2 + 688) == 1 )
  {
    v12 = *v7;
    v7[1] = 0x80000;
  }
  v13 = v12 | 0x400;
  v7[11] = a4;
  v14 = a5 == 0;
  *v7 = v13;
  if ( !v14 )
    v7[1] |= 8u;
  *v7 = v13 | 0x880;
  v7[20] = ***(_DWORD ***)(*a3 + 8);
  EndpointHandle = WfpAleQueryEndpointHandle(a2);
  if ( EndpointHandle )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = EndpointHandle;
    v16 = *(_QWORD *)(a2 + 552);
    if ( v16 )
    {
      v17 = WfpAleQueryEndpointHandle(v16);
      if ( v17 )
      {
        *v7 |= 0x4000000u;
        *((_QWORD *)v7 + 24) = v17;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v22) )
  {
    v18 = v22;
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v18;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, (__int64)a3);
  if ( RemoteScopeIdForSend )
  {
    *v7 |= 0x20000u;
    v7[30] = RemoteScopeIdForSend;
  }
  v20 = a6;
  *a6 = a2;
  *((_QWORD *)v7 + 1) = v20;
  result = (char *)FwppGetPacketInfo(a3[6]);
  if ( result )
  {
    if ( result != MmBadPointer )
      *((_OWORD *)v7 + 23) = *(_OWORD *)(result + 344);
  }
  return result;
}
