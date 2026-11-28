/*
 * XREFs of RawBeginMessageIndication @ 0x1C008A5D8
 * Callers:
 *     RawDeliverDatagrams @ 0x1C008A250 (RawDeliverDatagrams.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     InetInspectReceiveDatagram @ 0x1C0027E90 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00A27EC (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C00C474C (InetAllocateAndQueryAncillaryDataAf.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0151C40 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v8; // r8
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int128 *v20; // r11
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int128 *v23; // rdx
  ADDRESS_FAMILY *v25; // rax
  __int16 v26; // dx
  ADDRESS_FAMILY *v27; // rax
  UCHAR v28; // al
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rdx
  ADDRESS_FAMILY *v32; // rax
  UCHAR v33; // al
  int v34; // r8d
  int v35; // [rsp+30h] [rbp-51h]
  __int64 v36; // [rsp+38h] [rbp-49h]
  __int64 v37; // [rsp+48h] [rbp-39h]
  __int128 v38; // [rsp+68h] [rbp-19h]
  __int128 v39; // [rsp+68h] [rbp-19h]
  __int128 v40; // [rsp+68h] [rbp-19h]
  __int128 v41; // [rsp+78h] [rbp-9h] BYREF
  __int128 v42; // [rsp+88h] [rbp+7h] BYREF
  __int128 v43; // [rsp+98h] [rbp+17h] BYREF

  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
    v11 = *(_DWORD *)(a5 + 48);
  else
    v11 = 0;
  v12 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v8, *(_DWORD *)(a5 + 44), 0, 0, v36, a5, v37, 0, v11);
  *a6 = v12;
  if ( (v12 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v14 = FsbAllocate(RawMessageIndicationPool);
  if ( v14 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v13);
    v15 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 72) = v15;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    v16 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_DWORD *)(v14 + 40) = a4;
    *(_QWORD *)(v14 + 48) = v14 + 112;
    *(_QWORD *)(v14 + 24) = v16;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 56) = v14 + 80;
    v17 = *(_QWORD *)(a2 + 56);
    v18 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL);
    v19 = *(_DWORD *)(v18 + 8);
    v20 = *(__int128 **)v18;
    if ( *(_WORD *)(v17 + 24) == 23 )
    {
      if ( v17 == a1 )
        INETADDR_SETSOCKADDR(23, v14 + 80, v20, v19, 0);
      else
        IN6ADDR_SETV4MAPPED(v14 + 80, v20, v19, 0LL);
    }
    else
    {
      *(_DWORD *)(v14 + 84) = *(_DWORD *)v20;
      *(_DWORD *)(v14 + 80) = 2;
      *(_QWORD *)(v14 + 88) = 0LL;
    }
    v21 = *(_QWORD *)(a2 + 56);
    v22 = *(_DWORD *)(a5 + 20);
    v23 = *(__int128 **)(a5 + 24);
    if ( *(_WORD *)(v21 + 24) == 23 )
    {
      if ( v21 == a1 )
        INETADDR_SETSOCKADDR(23, v14 + 112, v23, v22, 0);
      else
        IN6ADDR_SETV4MAPPED(v14 + 112, v23, v22, 0LL);
    }
    else
    {
      *(_DWORD *)(v14 + 116) = *(_DWORD *)v23;
      *(_DWORD *)(v14 + 112) = 2;
      *(_QWORD *)(v14 + 120) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 40) )
      *(_QWORD *)(v14 + 32) = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, v14 + 40, 0LL);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v25 = *(ADDRESS_FAMILY **)(v14 + 56);
      v38 = (unsigned __int64)v25;
      v26 = SOCKADDR_SIZE(*v25);
      v27 = *(ADDRESS_FAMILY **)(v14 + 48);
      WORD4(v38) = v26;
      v41 = v38;
      v39 = (unsigned __int64)v27;
      v28 = SOCKADDR_SIZE(*v27);
      v29 = *(_QWORD *)(a2 + 112);
      v30 = *(_QWORD *)(a2 + 56);
      WORD4(v39) = v28;
      v31 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v31) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v42 = v39;
      v32 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v30, v31, v29, 0LL);
      v40 = (unsigned __int64)v32;
      v33 = SOCKADDR_SIZE(*v32);
      v35 = *(_DWORD *)(v14 + 24);
      WORD4(v40) = v33;
      v43 = v40;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v33,
        v34,
        a2,
        (__int64)&v43,
        v35,
        (__int64)&v42,
        (__int64)&v41);
    }
  }
  return v14;
}
