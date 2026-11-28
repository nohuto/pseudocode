/*
 * XREFs of Icmpv4pHandleError @ 0x1C008F3D4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppDeliverControlToProtocol @ 0x1C008F748 (IppDeliverControlToProtocol.c)
 *     IppIsUdpEspPacket @ 0x1C008FEE4 (IppIsUdpEspPacket.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017DCE0 (Ipv4pUpdatePathMtu.c)
 */

char __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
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
  int v23; // edi
  unsigned int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // edi
  const IN6_ADDR *v28; // r14
  __int64 v29; // r15
  __int128 *v30; // rax
  __int64 v31; // r8
  int v32; // edi
  __int64 (__fastcall **v33)(); // rcx
  signed __int32 v34; // eax
  __int64 v35; // rcx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int64 v47; // [rsp+50h] [rbp-B0h]
  unsigned int *v48; // [rsp+50h] [rbp-B0h]
  unsigned int *v49; // [rsp+60h] [rbp-A0h]
  __int128 v50; // [rsp+70h] [rbp-90h] BYREF
  __int128 v51; // [rsp+80h] [rbp-80h]
  __int128 v52; // [rsp+90h] [rbp-70h]
  __int128 v53; // [rsp+A0h] [rbp-60h]
  __int128 v54; // [rsp+B0h] [rbp-50h]
  __int128 v55; // [rsp+C0h] [rbp-40h]
  __int128 v56; // [rsp+D0h] [rbp-30h]
  __int128 v57; // [rsp+E0h] [rbp-20h]
  __int128 v58; // [rsp+F0h] [rbp-10h]
  __int128 v59; // [rsp+100h] [rbp+0h]
  __int128 v60; // [rsp+110h] [rbp+10h]
  _BYTE Storage[64]; // [rsp+120h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 0x3CuLL);
  v6 = (int *)*((_QWORD *)a2 + 24);
  v7 = 0;
  if ( v6 )
    v7 = *v6;
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = a2[1];
  v50 = *a2;
  v10 = a2[2];
  v51 = v9;
  v11 = a2[3];
  v52 = v10;
  v12 = a2[4];
  v53 = v11;
  v13 = a2[5];
  v54 = v12;
  v14 = a2[6];
  v55 = v13;
  v15 = a2[8];
  v56 = v14;
  v57 = a2[7];
  v16 = a2[9];
  v58 = v15;
  v17 = a2[10];
  v59 = v16;
  v60 = v17;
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
  *((_DWORD *)a2 + 12) += 8;
  if ( v5->DataLength < 0x14 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v30) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv4Global,
                    1,
                    *a1,
                    a1[1],
                    6,
                    -1073741250,
                    v7,
                    *((_QWORD *)a2 + 32),
                    **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    goto LABEL_23;
  }
  DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  v20 = 4 * (DataBuffer->u.Byte[0] & 0xF);
  v21 = v20;
  if ( v20 > 0x14u )
  {
    if ( v5->DataLength < v20 )
    {
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v30) = LogEtwIcmpDrop(
                      (unsigned int)&Ipv4Global,
                      1,
                      *a1,
                      a1[1],
                      7,
                      -1073741250,
                      v7,
                      *((_QWORD *)a2 + 32),
                      **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      goto LABEL_23;
    }
    DataBuffer = (const IN6_ADDR *)NdisGetDataBuffer(v5, v20, Storage, 4u, 0);
  }
  NetioAdvanceNetBuffer(v5, v21);
  *((_DWORD *)a2 + 12) += v21;
  v22 = *a1;
  if ( *a1 == 3 && a1[1] == 4 )
  {
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
    v22 = *a1;
  }
  *((_BYTE *)a2 + 152) = v22;
  v23 = 0;
  *((_BYTE *)a2 + 153) = a1[1];
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 1;
  v49 = *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL);
  v47 = *(_QWORD *)(*(_QWORD *)v49 + 40LL);
  v24 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(v47 + 168))(DataBuffer + 1);
  v26 = v24;
  if ( v24 != 14 && !INET_IS_ADDR_LOOPBACK(*(_WORD *)(v47 + 28), DataBuffer + 1) )
    v23 = IppGetInterfaceScopeZoneInline(v49, v26) & 0xFFFFFFF;
  *((_DWORD *)a2 + 5) = v23;
  v27 = 0;
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = DataBuffer->u.Byte[9];
  v28 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v28;
  v48 = *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL);
  v29 = *(_QWORD *)(*(_QWORD *)v48 + 40LL);
  LODWORD(v30) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v29 + 168))(v28, v25, v26);
  v31 = (unsigned int)v30;
  if ( (_DWORD)v30 != 14 )
  {
    LOBYTE(v30) = INET_IS_ADDR_LOOPBACK(*(_WORD *)(v29 + 28), v28);
    if ( !(_BYTE)v30 )
    {
      v30 = (__int128 *)(IppGetInterfaceScopeZoneInline(v48, v31) & 0xFFFFFFF);
      v27 = (int)v30;
    }
  }
  *((_DWORD *)a2 + 42) = v27;
  do
  {
    v32 = *((_DWORD *)a2 + 11);
    if ( v32 == 59 )
      break;
    if ( v32 == 17 && *((_WORD *)off_1C01DC260 + 2) == 2 && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v2 + 8)) )
      v33 = IpUdpEspDemux;
    else
      v33 = (__int64 (__fastcall **)())((char *)&unk_1C01DC448 + 64 * (__int64)v32);
    if ( !*v33 )
    {
      while ( 1 )
      {
        v34 = *((_DWORD *)v33 + 11);
        if ( (v34 & 1) != 0 )
          break;
        if ( v34 == _InterlockedCompareExchange((volatile signed __int32 *)v33 + 11, v34 + 2, v34) )
          goto LABEL_21;
      }
      *(_DWORD *)(v2 + 140) = -1073741250;
      LOBYTE(v30) = LogEtwIcmpDrop(
                      (unsigned int)&Ipv4Global,
                      1,
                      *a1,
                      a1[1],
                      8,
                      -1073741250,
                      v7,
                      *((_QWORD *)a2 + 32),
                      **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
      break;
    }
LABEL_21:
    IppDeliverControlToProtocol(v33, a2, v31);
    v30 = (__int128 *)*((_QWORD *)a2 + 1);
  }
  while ( v30 && *((_DWORD *)v30 + 35) == 261 );
LABEL_23:
  v35 = *((_QWORD *)a2 + 1);
  if ( v35 )
  {
    if ( *(_DWORD *)(v35 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v35 + 8), *((_DWORD *)a2 + 12) - v53, 0);
      v30 = &v50;
      v36 = v51;
      *a2 = v50;
      v37 = v52;
      a2[1] = v36;
      v38 = v53;
      a2[2] = v37;
      v39 = v54;
      a2[3] = v38;
      v40 = v55;
      a2[4] = v39;
      v41 = v56;
      a2[5] = v40;
      v42 = v57;
      a2[6] = v41;
      v43 = v58;
      a2[7] = v42;
      v44 = v59;
      a2[8] = v43;
      v45 = v60;
      a2[9] = v44;
      a2[10] = v45;
    }
    else
    {
      LOBYTE(v30) = NetioDereferenceNetBufferList(v35, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return (char)v30;
}
