/*
 * XREFs of IppReceiveEspNbl @ 0x1C01797AC
 * Callers:
 *     IppReceiveEsp @ 0x1C0179648 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C0180060 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002DF20 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C002EE38 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     IppEspProcessPacket @ 0x1C0179408 (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01840A0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C0184418 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0242BEC (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C0244E38 (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0244E80 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0245140 (IpSecEspDecryptCompleteInbound.c)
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
  PVOID v9; // r13
  __int64 v10; // rdi
  ULONG v14; // ebx
  __int64 DataBuffer; // rax
  ULONG v16; // r14d
  ULONG v17; // ebx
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
  __int16 v33; // [rsp+68h] [rbp-A0h] BYREF
  int v34; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v35; // [rsp+70h] [rbp-98h]
  ULONG BytesNeeded; // [rsp+74h] [rbp-94h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  _WORD *v38; // [rsp+80h] [rbp-88h]
  _WORD *v39; // [rsp+88h] [rbp-80h]
  __int64 v40; // [rsp+90h] [rbp-78h]
  _BYTE v41[1024]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v43; // [rsp+4B8h] [rbp+3B0h]
  _BYTE v44[32]; // [rsp+4C0h] [rbp+3B8h] BYREF

  v9 = 0LL;
  v10 = *(_QWORD *)(a1 + 8);
  v38 = a7;
  v39 = a8;
  v40 = a9;
  LOWORD(v35) = a2;
  v43 = 0LL;
  LOWORD(v34) = 0;
  memset(Storage, 0, sizeof(Storage));
  v33 = 0;
  v37 = 0LL;
  BytesNeeded = 0;
  memset(v41, 0, sizeof(v41));
  v14 = *(_DWORD *)(v10 + 24);
  if ( v14 > 0x28 )
    v14 = 40;
  DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, v14, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_40;
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          a1,
                          a3,
                          DataBuffer,
                          v14,
                          *(_DWORD *)(v10 + 24),
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          &v33,
                          (char *)&v37 + 4,
                          &v37);
  if ( (int)DataBuffer < 0 )
  {
LABEL_5:
    *(_DWORD *)(a1 + 140) = DataBuffer;
    return DataBuffer;
  }
  v16 = BytesNeeded;
  if ( BytesNeeded )
  {
    v17 = *(_DWORD *)(v10 + 24) - BytesNeeded;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v17);
    v9 = NdisGetDataBuffer((PNET_BUFFER)v10, v16, v44, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v17, 0);
    *(_DWORD *)(v10 + 24) -= v16;
    *(_DWORD *)(v10 + 88) += v16;
  }
  if ( (_BYTE)v33 )
  {
    v18 = *(struct _MDL **)(v10 + 8);
    if ( !v18 )
      goto LABEL_40;
    v19 = *(_DWORD *)(v10 + 24);
    v20 = *(unsigned int *)(v10 + 16);
    if ( (v18->MdlFlags & 5) != 0 )
      DataBuffer = (__int64)v18->MappedSystemVa;
    else
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !DataBuffer )
    {
LABEL_29:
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
        goto LABEL_29;
      v21 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v9);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  v23 = v37;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v37 + 8);
  v24 = HIBYTE(v33);
  v25 = *(_DWORD *)(v10 + 40);
  v26 = *(_DWORD *)(v10 + 24);
  if ( HIBYTE(v33) )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            HIDWORD(v37),
                            v26);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v26 - 2);
  }
  LODWORD(DataBuffer) = IPsecGetEspTrailerFromNblInfo(a1, &v34);
  if ( (_BYTE)DataBuffer )
  {
    v27 = (unsigned __int8 *)&v34;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, &v34, 1u, 0);
    v27 = (unsigned __int8 *)DataBuffer;
  }
  if ( *v27 > (unsigned int)(*(_DWORD *)(v10 + 40) - v25) )
  {
LABEL_40:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  v28 = v38;
  *v39 = *(_WORD *)(v10 + 40) + *v38 - v25 + 9;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v27, 0);
  if ( v24 )
  {
    v29 = NdisGetDataBuffer((PNET_BUFFER)v10, *v27, v41, 1u, 0);
    LOBYTE(v30) = *v27;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v29, v30);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v25, 0);
  v31 = (_DWORD *)v40;
  LODWORD(DataBuffer) = *v27 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  *v31 = v27[1];
  LODWORD(DataBuffer) = v23 + 8;
  *v28 += v23 + 8;
  if ( (_WORD)v35 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v31, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
