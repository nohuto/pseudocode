/*
 * XREFs of IppReceiveEspNbl @ 0x1C0195A2C
 * Callers:
 *     IppReceiveEsp @ 0x1C01958D0 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C019AA70 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0060BE4 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppEspProcessPacket @ 0x1C0195694 (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C019E904 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0245DC8 (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C0247C04 (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0247C4C (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247F0C (IpSecEspDecryptCompleteInbound.c)
 */

int __fastcall IppReceiveEspNbl(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  __int64 v10; // rdi
  ULONG v13; // ebx
  __int64 DataBuffer; // rax
  ULONG v15; // r14d
  ULONG v16; // ebx
  PVOID v17; // r13
  struct _MDL *v18; // r14
  unsigned int v19; // r15d
  __int64 v20; // r12
  __int64 v21; // rdx
  unsigned int ByteCount; // ebx
  int v23; // r13d
  char v24; // r15
  int v25; // r14d
  ULONG v26; // edx
  unsigned __int8 *v27; // rbx
  _DWORD *v28; // r12
  PVOID v29; // rax
  __int64 v30; // r8
  _DWORD *v31; // rcx
  __int16 v33; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v34[2]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v35; // [rsp+68h] [rbp-98h]
  int v36; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  ULONG v38; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v39; // [rsp+78h] [rbp-88h]
  _WORD *v40; // [rsp+80h] [rbp-80h]
  __int64 v41; // [rsp+88h] [rbp-78h]
  _BYTE v42[1024]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Storage[40]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v44[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  v10 = *(_QWORD *)(a1 + 8);
  v39 = a7;
  v35 = a2;
  v40 = a8;
  v41 = a9;
  memset(Storage, 0, sizeof(Storage));
  v33 = 0;
  v36 = 0;
  v34[0] = 0;
  memset(v42, 0, sizeof(v42));
  v13 = *(_DWORD *)(v10 + 24);
  if ( v13 > 0x28 )
    v13 = 40;
  DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, v13, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_41;
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          a1,
                          a3,
                          DataBuffer,
                          v13,
                          *(_DWORD *)(v10 + 24),
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          &v33,
                          &v38,
                          &v36);
  if ( (int)DataBuffer < 0 )
  {
LABEL_5:
    *(_DWORD *)(a1 + 140) = DataBuffer;
    return DataBuffer;
  }
  v15 = BytesNeeded;
  if ( BytesNeeded )
  {
    v16 = *(_DWORD *)(v10 + 24) - BytesNeeded;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v16);
    v17 = NdisGetDataBuffer((PNET_BUFFER)v10, v15, v44, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v16, 0);
    *(_DWORD *)(v10 + 24) -= v15;
    *(_DWORD *)(v10 + 88) += v15;
  }
  else
  {
    v17 = 0LL;
  }
  if ( (_BYTE)v33 )
  {
    v18 = *(struct _MDL **)(v10 + 8);
    if ( !v18 )
      goto LABEL_41;
    v19 = *(_DWORD *)(v10 + 24);
    v20 = *(unsigned int *)(v10 + 16);
    if ( (v18->MdlFlags & 5) != 0 )
      DataBuffer = (__int64)v18->MappedSystemVa;
    else
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !DataBuffer )
    {
LABEL_30:
      *(_DWORD *)(a1 + 140) = -1073741670;
      return DataBuffer;
    }
    v21 = DataBuffer + v20;
    ByteCount = v19;
    if ( v19 >= v18->ByteCount - (int)v20 )
      ByteCount = v18->ByteCount - v20;
    while ( 1 )
    {
      IpSecEspAuthInbound(a1, v21, ByteCount);
      v19 -= ByteCount;
      if ( !v19 )
        break;
      v18 = v18->Next;
      ByteCount = v19;
      if ( v19 >= v18->ByteCount )
        ByteCount = v18->ByteCount;
      if ( (v18->MdlFlags & 5) != 0 )
        DataBuffer = (__int64)v18->MappedSystemVa;
      else
        DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !DataBuffer )
        goto LABEL_30;
      v21 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v17);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  v23 = v36;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v36 + 8);
  v24 = HIBYTE(v33);
  v25 = *(_DWORD *)(v10 + 40);
  v26 = *(_DWORD *)(v10 + 24);
  if ( HIBYTE(v33) )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            v38,
                            v26);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v26 - 2);
  }
  LODWORD(DataBuffer) = IPsecGetEspTrailerFromNblInfo(a1, v34);
  if ( (_BYTE)DataBuffer )
  {
    v27 = (unsigned __int8 *)v34;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, v34, 1u, 0);
    v27 = (unsigned __int8 *)DataBuffer;
  }
  if ( *v27 > (unsigned int)(*(_DWORD *)(v10 + 40) - v25) )
  {
LABEL_41:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  v28 = v39;
  *v40 = *v39 + *(_WORD *)(v10 + 40) - v25 + 9;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v27, 0);
  if ( v24 )
  {
    v29 = NdisGetDataBuffer((PNET_BUFFER)v10, *v27, v42, 1u, 0);
    LOBYTE(v30) = *v27;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v29, v30);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v25, 0);
  v31 = (_DWORD *)v41;
  LODWORD(DataBuffer) = *v27 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  *v31 = v27[1];
  LODWORD(DataBuffer) = v23 + 8;
  *v28 += v23 + 8;
  if ( v35 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v31, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
