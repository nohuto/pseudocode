/*
 * XREFs of TlShimSetOutTransportMetadata @ 0x1C00A7D3C
 * Callers:
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0089994 (WfpAleQueryEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C008A1E8 (TlShimGetRemoteScopeIdForSend.c)
 *     FwppGetPacketInfo @ 0x1C00A8F64 (FwppGetPacketInfo.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall TlShimSetOutTransportMetadata(
        unsigned __int16 a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        char a5,
        __int64 *a6,
        int *a7)
{
  int *v7; // rbx
  int v12; // eax
  int v13; // eax
  __int64 EndpointHandle; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  int RemoteScopeIdForSend; // eax
  __int64 *v19; // rax
  __int64 result; // rax
  __int64 v21; // [rsp+48h] [rbp+10h] BYREF

  v7 = a7;
  v21 = 0LL;
  memset(a7, 0, 0x280uLL);
  v12 = 0;
  if ( *(_DWORD *)(a2 + 688) == 1 )
  {
    v12 = *v7;
    v7[1] = 0x80000;
  }
  v13 = v12 | 0x400;
  v7[11] = a4;
  if ( a5 )
    v7[1] |= 8u;
  *v7 = v13 | 0x880;
  v7[20] = ***(_DWORD ***)(*a3 + 8LL);
  EndpointHandle = WfpAleQueryEndpointHandle(a2);
  if ( EndpointHandle )
  {
    *v7 |= 0x8000u;
    *((_QWORD *)v7 + 14) = EndpointHandle;
    v15 = *(_QWORD *)(a2 + 552);
    if ( v15 )
    {
      v16 = WfpAleQueryEndpointHandle(v15);
      if ( v16 )
      {
        *v7 |= 0x4000000u;
        *((_QWORD *)v7 + 24) = v16;
      }
    }
  }
  if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &v21) )
  {
    v17 = v21;
    *v7 |= 2u;
    *((_QWORD *)v7 + 4) = v17;
    KfdAleReleaseFlowHandleForFlow(a2);
  }
  RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a1, (__int64)a3);
  if ( RemoteScopeIdForSend )
  {
    *v7 |= 0x20000u;
    v7[30] = RemoteScopeIdForSend;
  }
  v19 = a6;
  *a6 = a2;
  *((_QWORD *)v7 + 1) = v19;
  result = FwppGetPacketInfo(a3[6]);
  if ( result )
  {
    if ( (PVOID)result != MmBadPointer )
      *((_OWORD *)v7 + 23) = *(_OWORD *)(result + 344);
  }
  return result;
}
