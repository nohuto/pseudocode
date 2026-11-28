/*
 * XREFs of RawBeginMessageIndication @ 0x1C0085928
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00856C0 (RawDeliverDatagrams.c)
 * Callees:
 *     InetInspectReceiveDatagram @ 0x1C004E670 (InetInspectReceiveDatagram.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     InetSetSockAddr @ 0x1C0079B4C (InetSetSockAddr.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_ @ 0x1C0118A30 (WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_.c)
 *     InetAllocateAndQueryAncillaryDataAf @ 0x1C01A3DE8 (InetAllocateAndQueryAncillaryDataAf.c)
 */

__int64 __fastcall RawBeginMessageIndication(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _DWORD *a6)
{
  unsigned __int16 v6; // r8
  __int64 AncillaryDataAf; // rdi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int16 v16; // dx
  ADDRESS_FAMILY *v17; // rax
  UCHAR v18; // al
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rdx
  UCHAR v22; // al
  int v23; // r8d
  int v24; // [rsp+30h] [rbp-51h]
  __int64 v25; // [rsp+38h] [rbp-49h]
  __int64 v26; // [rsp+48h] [rbp-39h]
  __int128 v27; // [rsp+68h] [rbp-19h]
  __int128 v28; // [rsp+78h] [rbp-9h] BYREF
  __int128 v29; // [rsp+88h] [rbp+7h] BYREF
  __int128 v30; // [rsp+98h] [rbp+17h] BYREF

  v6 = *(_WORD *)(a1 + 24);
  AncillaryDataAf = 0LL;
  if ( v6 == 2 )
    v11 = *(_DWORD *)(a5 + 48);
  else
    v11 = 0;
  v12 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v6, *(_DWORD *)(a5 + 44), 0, 0, v25, a5, v26, 0, v11);
  *a6 = v12;
  if ( (v12 & 0xFFFFFFFD) == 0 )
    return 0LL;
  v14 = FsbAllocate(RawMessageIndicationPool);
  if ( v14 )
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a5 + 8), v13);
    *(_QWORD *)(v14 + 72) = *(_QWORD *)(a5 + 8);
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 8LL);
    *(_DWORD *)(v14 + 16) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 16LL);
    *(_QWORD *)(v14 + 24) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 8) + 8LL) + 24LL);
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 56) = v14 + 80;
    *(_QWORD *)(v14 + 48) = v14 + 112;
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v14 + 80,
      **(const IN_ADDR ***)(*(_QWORD *)(a5 + 32) + 16LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 32) + 16LL) + 8LL),
      0);
    InetSetSockAddr(
      *(_WORD *)(*(_QWORD *)(a2 + 56) + 24LL),
      *(_QWORD *)(a2 + 56) != a1,
      v14 + 112,
      *(const IN_ADDR **)(a5 + 24),
      *(_DWORD *)(a5 + 20),
      0);
    if ( a4 )
      AncillaryDataAf = InetAllocateAndQueryAncillaryDataAf(a1, a3, a5, 0, a4, 0, v14 + 40);
    else
      *(_DWORD *)(v14 + 40) = 0;
    *(_QWORD *)(v14 + 32) = AncillaryDataAf;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v27 = *(_QWORD *)(v14 + 56);
      v16 = SOCKADDR_SIZE(*(_WORD *)v27);
      v17 = *(ADDRESS_FAMILY **)(v14 + 48);
      WORD4(v27) = v16;
      v28 = v27;
      *(_QWORD *)&v27 = v17;
      v18 = SOCKADDR_SIZE(*v17);
      v19 = *(_QWORD *)(a2 + 112);
      v20 = *(_QWORD *)(a2 + 56);
      WORD4(v27) = v18;
      v21 = *(_DWORD *)(a2 + 24) >> 4;
      LOBYTE(v21) = (*(_DWORD *)(a2 + 24) & 0x10) != 0;
      v29 = v27;
      *(_QWORD *)&v27 = InetFormatLocalSockAddrAtDispatchLevel(v20, v21, v19, 0LL);
      v22 = SOCKADDR_SIZE(*(_WORD *)v27);
      v24 = *(_DWORD *)(v14 + 24);
      WORD4(v27) = v22;
      v30 = v27;
      WPP_SF_q_SOCKADDR_D_SOCKADDR__SOCKADDR_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v22,
        v23,
        a2,
        (__int64)&v30,
        v24,
        (__int64)&v29,
        (__int64)&v28);
    }
  }
  return v14;
}
