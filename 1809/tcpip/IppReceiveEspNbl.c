/*
 * XREFs of IppReceiveEspNbl @ 0x1C0194998
 * Callers:
 *     IppReceiveEsp @ 0x1C01947F0 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C01999A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppEspProcessPacket @ 0x1C01945C4 (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019D40C (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C019D784 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0241BC0 (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C024396C (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C02439B4 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0243C74 (IpSecEspDecryptCompleteInbound.c)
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
  char v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+61h] [rbp-9Fh]
  _BYTE v35[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v36; // [rsp+68h] [rbp-98h]
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  ULONG v39; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v40; // [rsp+78h] [rbp-88h]
  _WORD *v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+88h] [rbp-78h]
  _BYTE v43[1024]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Storage[40]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v45[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  v10 = *(_QWORD *)(a1 + 8);
  v40 = a7;
  v36 = a2;
  v41 = a8;
  v42 = a9;
  memset(Storage, 0, sizeof(Storage));
  v37 = 0;
  memset(v43, 0, sizeof(v43));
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
                          &v39,
                          &v37);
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
    v17 = NdisGetDataBuffer((PNET_BUFFER)v10, v15, v45, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v16, 0);
    *(_DWORD *)(v10 + 24) -= v15;
    *(_DWORD *)(v10 + 88) += v15;
  }
  else
  {
    v17 = 0LL;
  }
  if ( v33 )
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
  v23 = v37;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v37 + 8);
  v24 = v34;
  v25 = *(_DWORD *)(v10 + 40);
  v26 = *(_DWORD *)(v10 + 24);
  if ( v34 )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            v39,
                            v26);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v26 - 2);
  }
  if ( (unsigned __int8)IPsecGetEspTrailerFromNblInfo(a1, v35) )
    v27 = v35;
  else
    v27 = (unsigned __int8 *)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, v35, 1u, 0);
  LODWORD(DataBuffer) = *(_DWORD *)(v10 + 40);
  if ( *v27 > (unsigned int)(DataBuffer - v25) )
  {
LABEL_41:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  v28 = v40;
  *v41 = DataBuffer + 9 + *v40 - v25;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v27, 0);
  if ( v24 )
  {
    v29 = NdisGetDataBuffer((PNET_BUFFER)v10, *v27, v43, 1u, 0);
    LOBYTE(v30) = *v27;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v29, v30);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v25, 0);
  v31 = (_DWORD *)v42;
  LODWORD(DataBuffer) = *v27 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  *v31 = v27[1];
  LODWORD(DataBuffer) = v23 + 8;
  *v28 += v23 + 8;
  if ( v36 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v31, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
