/*
 * XREFs of Icmpv6pHandleError @ 0x1C000691C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0006CE8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDeliverControlToProtocol @ 0x1C0006D28 (IppDeliverControlToProtocol.c)
 *     NetioRetreatNetBuffer @ 0x1C003BEE4 (NetioRetreatNetBuffer.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C003FD48 (IppGetInterfaceScopeZoneInline.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     IppIsUdpEspPacket @ 0x1C00BCDBC (IppIsUdpEspPacket.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01AA250 (Ipv6pUpdatePathMtu.c)
 */

char __fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // r13
  struct _NET_BUFFER *v5; // rbx
  int *v6; // rax
  int v7; // ebp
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
  char *DataBuffer; // r15
  unsigned int v20; // edx
  unsigned __int8 v21; // al
  int v22; // ebx
  __int64 v23; // r12
  __int64 v24; // r14
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  BOOLEAN v28; // al
  unsigned int v29; // ebx
  const IN6_ADDR *v30; // rbp
  __int64 v31; // r15
  __int64 v32; // r14
  __int128 *v33; // rax
  __int64 v34; // r8
  int v35; // ebx
  __int64 v36; // rcx
  __int64 (__fastcall **v37)(); // rcx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  int v51; // [rsp+50h] [rbp-118h]
  __int128 v52; // [rsp+60h] [rbp-108h] BYREF
  __int128 v53; // [rsp+70h] [rbp-F8h]
  __int128 v54; // [rsp+80h] [rbp-E8h]
  __int128 v55; // [rsp+90h] [rbp-D8h]
  __int128 v56; // [rsp+A0h] [rbp-C8h]
  __int128 v57; // [rsp+B0h] [rbp-B8h]
  __int128 v58; // [rsp+C0h] [rbp-A8h]
  __int128 v59; // [rsp+D0h] [rbp-98h]
  __int128 v60; // [rsp+E0h] [rbp-88h]
  __int128 v61; // [rsp+F0h] [rbp-78h]
  __int128 v62; // [rsp+100h] [rbp-68h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-58h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = (int *)*((_QWORD *)a2 + 24);
  v51 = 0;
  v7 = 0;
  if ( v6 )
  {
    v7 = *v6;
    v51 = *v6;
  }
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  CurrentMdl = v5->CurrentMdl;
  v9 = a2[1];
  v52 = *a2;
  v10 = a2[2];
  v53 = v9;
  v11 = a2[3];
  v54 = v10;
  v12 = a2[4];
  v55 = v11;
  v13 = a2[5];
  v56 = v12;
  v14 = a2[6];
  v57 = v13;
  v15 = a2[8];
  v58 = v14;
  v59 = a2[7];
  v16 = a2[9];
  v60 = v15;
  v17 = a2[10];
  v61 = v16;
  v62 = v17;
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
  if ( v5->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v33) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv6Global,
                    1,
                    *a1,
                    a1[1],
                    6,
                    -1073741250,
                    v7,
                    *((_QWORD *)a2 + 32),
                    **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
    goto LABEL_30;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
  v20 = v5->CurrentMdlOffset + 40;
  if ( v20 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 0x28u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 40;
    v5->DataLength -= 40;
    v5->CurrentMdlOffset = v20;
  }
  *((_DWORD *)a2 + 12) += 40;
  v21 = *a1;
  if ( *a1 == 2 )
  {
    Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
    v21 = *a1;
  }
  *((_BYTE *)a2 + 152) = v21;
  *((_BYTE *)a2 + 153) = a1[1];
  v22 = 0;
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 24;
  v23 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL);
  v24 = *(_QWORD *)(*(_QWORD *)v23 + 40LL);
  v25 = (*(__int64 (__fastcall **)(char *))(v24 + 152))(DataBuffer + 24);
  v27 = v25;
  if ( v25 != 14 )
  {
    if ( *(_WORD *)(v24 + 28) == 23 )
    {
      v28 = IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(DataBuffer + 24));
    }
    else
    {
      if ( DataBuffer[24] == 127 )
        goto LABEL_15;
      v28 = 0;
    }
    if ( !v28 )
      v22 = IppGetInterfaceScopeZoneInline(v23, (unsigned int)v27) & 0xFFFFFFF;
  }
LABEL_15:
  *((_DWORD *)a2 + 5) = v22;
  v29 = 0;
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
  v30 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v30;
  v31 = *(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL);
  v32 = *(_QWORD *)(*(_QWORD *)v31 + 40LL);
  LODWORD(v33) = (*(__int64 (__fastcall **)(const IN6_ADDR *, __int64, __int64))(v32 + 152))(v30, v26, v27);
  v34 = (unsigned int)v33;
  if ( (_DWORD)v33 == 14 )
    goto LABEL_20;
  if ( *(_WORD *)(v32 + 28) == 23 )
  {
    LOBYTE(v33) = IN6_IS_ADDR_LOOPBACK(v30);
  }
  else
  {
    if ( v30->u.Byte[0] == 127 )
      goto LABEL_20;
    LOBYTE(v33) = 0;
  }
  if ( !(_BYTE)v33 )
  {
    LODWORD(v33) = IppGetInterfaceScopeZoneInline(v31, (unsigned int)v34);
    v29 = (unsigned int)v33 & 0xFFFFFFF;
  }
LABEL_20:
  *((_DWORD *)a2 + 42) = v29;
  v35 = *((_DWORD *)a2 + 11);
  if ( v35 != 59 )
  {
    v36 = *((_QWORD *)a2 + 1);
    while ( 1 )
    {
      v37 = v35 == 17
         && *((_WORD *)off_1C01F8010 + 2) == 2
         && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(v36 + 8))
          ? IpUdpEspDemux
          : (__int64 (__fastcall **)())((char *)&unk_1C01F81E8 + 64 * (__int64)v35);
      if ( !*v37 )
        break;
LABEL_28:
      LOBYTE(v33) = IppDeliverControlToProtocol(v37, a2, v34);
      v36 = *((_QWORD *)a2 + 1);
      if ( v36 )
      {
        if ( *(_DWORD *)(v36 + 140) == 261 )
        {
          v35 = *((_DWORD *)a2 + 11);
          if ( v35 != 59 )
            continue;
        }
      }
      goto LABEL_30;
    }
    while ( 1 )
    {
      v38 = *((_DWORD *)v37 + 11);
      if ( (v38 & 1) != 0 )
        break;
      if ( v38 == _InterlockedCompareExchange((volatile signed __int32 *)v37 + 11, v38 + 2, v38) )
        goto LABEL_28;
    }
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v33) = LogEtwIcmpDrop(
                    (unsigned int)&Ipv6Global,
                    1,
                    *a1,
                    a1[1],
                    8,
                    -1073741250,
                    v51,
                    *((_QWORD *)a2 + 32),
                    **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
  }
LABEL_30:
  v39 = *((_QWORD *)a2 + 1);
  if ( v39 )
  {
    if ( *(_DWORD *)(v39 + 140) )
    {
      NetioRetreatNetBuffer(*(_QWORD *)(v39 + 8), (unsigned int)(*((_DWORD *)a2 + 12) - v55), 0LL);
      v33 = &v52;
      v40 = v53;
      *a2 = v52;
      v41 = v54;
      a2[1] = v40;
      v42 = v55;
      a2[2] = v41;
      v43 = v56;
      a2[3] = v42;
      v44 = v57;
      a2[4] = v43;
      v45 = v58;
      a2[5] = v44;
      v46 = v59;
      a2[6] = v45;
      v47 = v60;
      a2[7] = v46;
      v48 = v61;
      a2[8] = v47;
      v49 = v62;
      a2[9] = v48;
      a2[10] = v49;
    }
    else
    {
      LOBYTE(v33) = NetioDereferenceNetBufferList(v39, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return (char)v33;
}
