/*
 * XREFs of RawBeginMessageIndication @ 0x1C00A93E0
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00A912C (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C0012A50 (InetInspectReceiveDatagram.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00C1B50 (IN6ADDR_SETV4MAPPED.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0150650 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C01BAD60 (InetAllocateAndQueryAncillaryDataAf.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v6; // r8
  __int64 AncillaryDataAf; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int128 *v18; // r11
  __int64 v19; // rcx
  unsigned int v20; // eax
  _DWORD *v21; // rdx
  __int16 v22; // dx
  ADDRESS_FAMILY *v23; // rax
  UCHAR v24; // al
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  UCHAR v28; // al
  int v29; // r8d
  int v30; // [rsp+30h] [rbp-51h]
  __int64 v31; // [rsp+38h] [rbp-49h]
  __int64 v32; // [rsp+48h] [rbp-39h]
  __int128 v33; // [rsp+68h] [rbp-19h]
  __int128 v34; // [rsp+78h] [rbp-9h] BYREF
  __int128 v35; // [rsp+88h] [rbp+7h] BYREF
  __int128 v36; // [rsp+98h] [rbp+17h] BYREF

  v6 = *(_WORD *)(a1 + 24);
  AncillaryDataAf = 0LL;
  if ( v6 == 2 )
    v11 = *(_DWORD *)(a5 + 48);
  else
    v11 = 0;
  v12 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v6, *(_DWORD *)(a5 + 44), 0, 0, v31, a5, v32, 0, v11);
  *a6 = v12;
  if ( (v12 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v14 = FsbAllocate(RawMessageIndicationPool);
  if ( v14 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8));
    *(_QWORD *)(v14 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    *(_QWORD *)(v14 + 24) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 56) = v14 + 80;
    *(_QWORD *)(v14 + 48) = v14 + 112;
    v15 = *(_QWORD *)(a2 + 56);
    v16 = *(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL);
    v17 = *(_DWORD *)(v16 + 8);
    v18 = *(__int128 **)v16;
    if ( *(_WORD *)(v15 + 24) == 23 )
    {
      if ( v15 == a1 )
        INETADDR_SETSOCKADDR(23, v14 + 80, v18, v17, 0);
      else
        IN6ADDR_SETV4MAPPED(v14 + 80, v18, v17, 0LL);
    }
    else
    {
      *(_DWORD *)(v14 + 84) = *(_DWORD *)v18;
      *(_DWORD *)(v14 + 80) = 2;
      *(_QWORD *)(v14 + 88) = 0LL;
    }
    v19 = *(_QWORD *)(a2 + 56);
    v20 = *(_DWORD *)(a5 + 20);
    v21 = *(_DWORD **)(a5 + 24);
    if ( *(_WORD *)(v19 + 24) == 23 )
    {
      if ( v19 == a1 )
        INETADDR_SETSOCKADDR(23, v14 + 112, *(__int128 **)(a5 + 24), v20, 0);
      else
        IN6ADDR_SETV4MAPPED(v14 + 112, v21, v20, 0LL);
    }
    else
    {
      *(_DWORD *)(v14 + 116) = *v21;
      *(_DWORD *)(v14 + 112) = 2;
      *(_QWORD *)(v14 + 120) = 0LL;
    }
    if ( a4 )
      AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, a4, 0, v14 + 40);
    else
      *(_DWORD *)(v14 + 40) = 0;
    *(_QWORD *)(v14 + 32) = AncillaryDataAf;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v33 = *(_QWORD *)(v14 + 56);
      v22 = SOCKADDR_SIZE(*(_WORD *)v33);
      v23 = *(ADDRESS_FAMILY **)(v14 + 48);
      WORD4(v33) = v22;
      v34 = v33;
      *(_QWORD *)&v33 = v23;
      v24 = SOCKADDR_SIZE(*v23);
      v25 = *(_QWORD *)(a2 + 112);
      v26 = *(_QWORD *)(a2 + 56);
      WORD4(v33) = v24;
      v27 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v27) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v35 = v33;
      *(_QWORD *)&v33 = InetFormatLocalSockAddrAtDispatchLevel(v26, v27, v25, 0LL);
      v28 = SOCKADDR_SIZE(*(_WORD *)v33);
      v30 = *(_DWORD *)(v14 + 24);
      WORD4(v33) = v28;
      v36 = v33;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v28,
        v29,
        a2,
        (__int64)&v36,
        v30,
        (__int64)&v35,
        (__int64)&v34);
    }
  }
  return v14;
}
