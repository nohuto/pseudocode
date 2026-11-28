/*
 * XREFs of IppReceiveEspNbl @ 0x1C016BE2C
 * Callers:
 *     IppReceiveEsp @ 0x1C016BCD0 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C01729C0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppEspProcessPacket @ 0x1C016BABC (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01767CC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C0176B44 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0220738 (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C022281C (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0222864 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0222B24 (IpSecEspDecryptCompleteInbound.c)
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
  __int64 MappedSystemVa; // rcx
  __int64 v22; // rdx
  unsigned int ByteCount; // ebx
  int v24; // r13d
  char v25; // r15
  int v26; // r14d
  ULONG v27; // edx
  unsigned __int8 *v28; // rbx
  int v29; // r8d
  _DWORD *v30; // r12
  PVOID v31; // rax
  __int64 v32; // r8
  _DWORD *v33; // rcx
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  char v36; // [rsp+61h] [rbp-9Fh]
  _BYTE v37[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v38; // [rsp+68h] [rbp-98h]
  int v39; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG BytesNeeded; // [rsp+70h] [rbp-90h] BYREF
  ULONG v41; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v42; // [rsp+78h] [rbp-88h]
  _WORD *v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  _BYTE v45[1024]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Storage[40]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v47[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  v10 = *(_QWORD *)(a1 + 8);
  v42 = a7;
  v38 = a2;
  v43 = a8;
  v44 = a9;
  memset(Storage, 0, sizeof(Storage));
  v39 = 0;
  memset(v45, 0, sizeof(v45));
  v13 = *(_DWORD *)(v10 + 24);
  if ( v13 > 0x28 )
    v13 = 40;
  DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, v13, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_4;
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
                          &v35,
                          &v41,
                          &v39);
  if ( (int)DataBuffer < 0 )
  {
LABEL_6:
    *(_DWORD *)(a1 + 140) = DataBuffer;
    return DataBuffer;
  }
  v15 = BytesNeeded;
  if ( BytesNeeded )
  {
    v16 = *(_DWORD *)(v10 + 24) - BytesNeeded;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v16);
    v17 = NdisGetDataBuffer((PNET_BUFFER)v10, v15, v47, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v16, 0);
    *(_DWORD *)(v10 + 24) -= v15;
    *(_DWORD *)(v10 + 88) += v15;
  }
  else
  {
    v17 = 0LL;
  }
  if ( v35 )
  {
    v18 = *(struct _MDL **)(v10 + 8);
    if ( !v18 )
      goto LABEL_4;
    v19 = *(_DWORD *)(v10 + 24);
    v20 = *(unsigned int *)(v10 + 16);
    if ( (v18->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (__int64)v18->MappedSystemVa;
    }
    else
    {
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
      MappedSystemVa = DataBuffer;
    }
    if ( !MappedSystemVa )
    {
LABEL_16:
      *(_DWORD *)(a1 + 140) = -1073741670;
      return DataBuffer;
    }
    v22 = MappedSystemVa + v20;
    ByteCount = v19;
    if ( v19 >= v18->ByteCount - (int)v20 )
      ByteCount = v18->ByteCount - v20;
    while ( 1 )
    {
      IpSecEspAuthInbound(a1, v22, ByteCount);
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
        goto LABEL_16;
      v22 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v17);
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
  }
  v24 = v39;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v39 + 8);
  v25 = v36;
  v26 = *(_DWORD *)(v10 + 40);
  v27 = *(_DWORD *)(v10 + 24);
  if ( v36 )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            v41,
                            v27);
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v27 - 2);
  }
  LODWORD(DataBuffer) = IPsecGetEspTrailerFromNblInfo(a1, v37);
  if ( (_BYTE)DataBuffer )
  {
    v28 = v37;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, v37, 1u, 0);
    v28 = (unsigned __int8 *)DataBuffer;
  }
  v29 = *(_DWORD *)(v10 + 40);
  if ( *v28 > (unsigned int)(v29 - v26) )
  {
LABEL_4:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  v30 = v42;
  *v43 = v29 + 9 + *v42 - v26;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v28, 0);
  if ( v25 )
  {
    v31 = NdisGetDataBuffer((PNET_BUFFER)v10, *v28, v45, 1u, 0);
    LOBYTE(v32) = *v28;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v31, v32);
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v26, 0);
  v33 = (_DWORD *)v44;
  LODWORD(DataBuffer) = *v28 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  *v33 = v28[1];
  LODWORD(DataBuffer) = v24 + 8;
  *v30 += v24 + 8;
  if ( v38 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v33, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
