/*
 * XREFs of Icmpv4pHandleError @ 0x1C00C96D0
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00C93E0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C00025B4 (NetioAdvanceNetBuffer.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDeliverControlToProtocol @ 0x1C0099D54 (IppDeliverControlToProtocol.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0099F0C (IppGetInterfaceScopeZoneInline.c)
 *     IppIsUdpEspPacket @ 0x1C00C9A04 (IppIsUdpEspPacket.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A3098 (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // r13
  struct _NET_BUFFER *v5; // rdi
  int *v6; // rax
  int v7; // r12d
  PMDL CurrentMdl; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v18; // ecx
  const IN6_ADDR *DataBuffer; // r15
  unsigned __int8 v20; // cl
  ULONG v21; // r14d
  unsigned __int8 v22; // al
  int v23; // r14d
  __int64 v24; // r12
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // edi
  const IN6_ADDR *v29; // r14
  unsigned int *v30; // r12
  __int64 v31; // r15
  __int128 *v32; // rax
  int v33; // r8d
  int v34; // edi
  void *v35; // rcx
  signed __int32 v36; // eax
  __int64 v37; // rcx
  BOOLEAN v38; // al
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  int v50; // [rsp+20h] [rbp-E0h]
  int v51; // [rsp+30h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  __int64 v53; // [rsp+40h] [rbp-C0h]
  int v54; // [rsp+50h] [rbp-B0h]
  unsigned int *v55; // [rsp+60h] [rbp-A0h]
  __int128 v56; // [rsp+70h] [rbp-90h] BYREF
  __int128 v57; // [rsp+80h] [rbp-80h]
  __int128 v58; // [rsp+90h] [rbp-70h]
  __int128 v59; // [rsp+A0h] [rbp-60h]
  __int128 v60; // [rsp+B0h] [rbp-50h]
  __int128 v61; // [rsp+C0h] [rbp-40h]
  __int128 v62; // [rsp+D0h] [rbp-30h]
  __int128 v63; // [rsp+E0h] [rbp-20h]
  __int128 v64; // [rsp+F0h] [rbp-10h]
  __int128 v65; // [rsp+100h] [rbp+0h]
  __int128 v66; // [rsp+110h] [rbp+10h]
  _BYTE Storage[64]; // [rsp+120h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = *(int **)(a2 + 192);
  v7 = 0;
  v54 = 0;
  if ( v6 )
  {
    v7 = *v6;
    v54 = *v6;
  }
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = *(_OWORD *)(a2 + 16);
  v56 = *(_OWORD *)a2;
  v10 = *(_OWORD *)(a2 + 32);
  v57 = v9;
  v11 = *(_OWORD *)(a2 + 48);
  v58 = v10;
  v12 = *(_OWORD *)(a2 + 64);
  v59 = v11;
  v13 = *(_OWORD *)(a2 + 80);
  v60 = v12;
  v14 = *(_OWORD *)(a2 + 96);
  v61 = v13;
  v15 = *(_OWORD *)(a2 + 128);
  v62 = v14;
  v63 = *(_OWORD *)(a2 + 112);
  v16 = *(_OWORD *)(a2 + 144);
  v64 = v15;
  v17 = *(_OWORD *)(a2 + 160);
  v65 = v16;
  v66 = v17;
  v18 = v5->CurrentMdlOffset + 8;
  if ( v18 >= CurrentMdl->ByteCount )
  {
    NdisAdvanceNetBufferDataStart(v5, 8u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 8;
    v5->DataLength -= 8;
    v5->CurrentMdlOffset = v18;
  }
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    v53 = **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL);
    v52 = *(_QWORD *)(a2 + 256);
    v51 = v7;
    v50 = 6;
    goto LABEL_47;
  }
  DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v20 = 4 * (DataBuffer->u.Byte[0] & 0xF);
  v21 = v20;
  if ( v20 > 0x14u )
  {
    if ( v5->DataLength < v20 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      v53 = **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL);
      v52 = *(_QWORD *)(a2 + 256);
      v51 = v7;
      v50 = 7;
      goto LABEL_47;
    }
    DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, v20, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v21);
  *(_DWORD *)(a2 + 48) += v21;
  v22 = *a1;
  if ( *a1 == 3 && a1[1] == 4 )
  {
    Ipv4pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
    v22 = *a1;
  }
  *(_BYTE *)(a2 + 152) = v22;
  v23 = 0;
  *(_BYTE *)(a2 + 153) = a1[1];
  *(_DWORD *)(a2 + 156) = *((_DWORD *)a1 + 1);
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)(a2 + 24) = DataBuffer + 1;
  v55 = *(unsigned int **)(*(_QWORD *)(a2 + 208) + 8LL);
  v24 = *(_QWORD *)(*(_QWORD *)v55 + 40LL);
  v25 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v24 + 160))(DataBuffer + 1);
  v27 = v25;
  if ( v25 != 14 )
  {
    if ( *(_WORD *)(v24 + 28) == 23 )
    {
      v38 = IN6_IS_ADDR_LOOPBACK(DataBuffer + 1);
    }
    else
    {
      if ( DataBuffer[1].u.Byte[0] == 127 )
        goto LABEL_13;
      v38 = 0;
    }
    if ( !v38 )
      v23 = IppGetInterfaceScopeZoneInline(v55, v27) & 0xFFFFFFF;
  }
LABEL_13:
  *(_DWORD *)(a2 + 20) = v23;
  v28 = 0;
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
  *(_DWORD *)(a2 + 44) = DataBuffer->u.Byte[9];
  v29 = *(const IN6_ADDR **)(a2 + 256);
  *(_QWORD *)(a2 + 160) = v29;
  v30 = *(unsigned int **)(*(_QWORD *)(a2 + 208) + 8LL);
  v31 = *(_QWORD *)(*(_QWORD *)v30 + 40LL);
  LODWORD(v32) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v31 + 160))(v29, v26, v27);
  v33 = (int)v32;
  if ( (_DWORD)v32 != 14 )
  {
    if ( *(_WORD *)(v31 + 28) == 23 )
    {
      LOBYTE(v32) = IN6_IS_ADDR_LOOPBACK(v29);
    }
    else
    {
      if ( v29->u.Byte[0] == 127 )
        goto LABEL_16;
      LOBYTE(v32) = 0;
    }
    if ( !(_BYTE)v32 )
    {
      v32 = (__int128 *)(IppGetInterfaceScopeZoneInline(v30, v33) & 0xFFFFFFF);
      v28 = (int)v32;
    }
  }
LABEL_16:
  *(_DWORD *)(a2 + 168) = v28;
  v34 = *(_DWORD *)(a2 + 44);
  if ( v34 == 59 )
    goto LABEL_26;
  while ( 1 )
  {
    v35 = v34 == 17
       && *((_WORD *)off_1C01F8AE0 + 2) == 2
       && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8))
        ? &IpUdpEspDemux
        : &Ipv4Global[64 * v34 + 496 + 8 * v34];
    if ( !*((_QWORD *)v35 + 1) )
      break;
LABEL_24:
    IppDeliverControlToProtocol((__int64)v35, a2);
    v32 = *(__int128 **)(a2 + 8);
    if ( v32 )
    {
      if ( *((_DWORD *)v32 + 35) == 261 )
      {
        v34 = *(_DWORD *)(a2 + 44);
        if ( v34 != 59 )
          continue;
      }
    }
    goto LABEL_26;
  }
  while ( 1 )
  {
    v36 = *((_DWORD *)v35 + 13);
    if ( (v36 & 1) != 0 )
      break;
    if ( v36 == _InterlockedCompareExchange((volatile signed __int32 *)v35 + 13, v36 + 2, v36) )
      goto LABEL_24;
  }
  *(_DWORD *)(v2 + 140) = -1073741250;
  v53 = **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL);
  v52 = *(_QWORD *)(a2 + 256);
  v51 = v54;
  v50 = 8;
LABEL_47:
  LOBYTE(v32) = LogEtwIcmpDrop((unsigned int)Ipv4Global, 1, *a1, a1[1], v50, -1073741250, v51, v52, v53);
LABEL_26:
  v37 = *(_QWORD *)(a2 + 8);
  if ( v37 )
  {
    if ( *(_DWORD *)(v37 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v37 + 8), *(_DWORD *)(a2 + 48) - v59, 0);
      v32 = &v56;
      v39 = v57;
      *(_OWORD *)a2 = v56;
      v40 = v58;
      *(_OWORD *)(a2 + 16) = v39;
      v41 = v59;
      *(_OWORD *)(a2 + 32) = v40;
      v42 = v60;
      *(_OWORD *)(a2 + 48) = v41;
      v43 = v61;
      *(_OWORD *)(a2 + 64) = v42;
      v44 = v62;
      *(_OWORD *)(a2 + 80) = v43;
      v45 = v63;
      *(_OWORD *)(a2 + 96) = v44;
      v46 = v64;
      *(_OWORD *)(a2 + 112) = v45;
      v47 = v65;
      *(_OWORD *)(a2 + 128) = v46;
      v48 = v66;
      *(_OWORD *)(a2 + 144) = v47;
      *(_OWORD *)(a2 + 160) = v48;
    }
    else
    {
      LOBYTE(v32) = NetioDereferenceNetBufferList(v37, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v32;
}
