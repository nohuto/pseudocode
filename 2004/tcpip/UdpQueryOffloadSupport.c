/*
 * XREFs of UdpQueryOffloadSupport @ 0x1C00970CC
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C0091D14 (UdpCacheDefaultUsoInformation.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     NlppNextHopAddressType @ 0x1C010171C (NlppNextHopAddressType.c)
 *     McTemplateK0pqqqbr3qbr5_EtwWriteTransfer @ 0x1C011D6FC (McTemplateK0pqqqbr3qbr5_EtwWriteTransfer.c)
 */

void __fastcall UdpQueryOffloadSupport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        char a6,
        char a7,
        unsigned int *a8)
{
  __int64 v9; // r15
  char v11; // bl
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  int v19; // eax
  bool v20; // zf
  __int64 v21; // rcx
  ADDRESS_FAMILY *v22; // r14
  char *v23; // rax
  ADDRESS_FAMILY v24; // cx
  UCHAR v25; // al
  int v26; // r8d
  __int64 v27; // r9
  _OWORD v28[2]; // [rsp+50h] [rbp-71h] BYREF
  __int128 v29; // [rsp+70h] [rbp-51h]
  __int64 v30; // [rsp+80h] [rbp-41h] BYREF
  __int128 v31; // [rsp+88h] [rbp-39h]
  __int64 v32; // [rsp+98h] [rbp-29h]
  __int64 v33; // [rsp+A0h] [rbp-21h]
  _QWORD v34[2]; // [rsp+A8h] [rbp-19h] BYREF

  v9 = a2;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  if ( !a4 || a6 || (unsigned int)NlppNextHopAddressType(a4) != 1 )
  {
    v11 = 1;
    goto LABEL_4;
  }
  v30 = *(_QWORD *)(a2 + 40);
  v32 = *(_QWORD *)(v13 + 8);
  v14 = *(_QWORD *)(a2 + 48);
  v31 = 0LL;
  v33 = v12;
  (*(void (__fastcall **)(__int64 *, _OWORD *))(v14 + 168))(&v30, v28);
  LODWORD(a2) = *(unsigned __int16 *)(v9 + 24);
  v15 = 1240;
  if ( (_WORD)a2 != 23 )
    v15 = 556;
  v16 = v28[0];
  if ( v15 > LODWORD(v28[0]) )
    v16 = v15;
  if ( (unsigned __int64)v16 - 8 < *a8 )
  {
    v11 = 2;
    goto LABEL_4;
  }
  if ( BYTE10(v28[0]) )
  {
    v11 = 3;
    goto LABEL_4;
  }
  v17 = v29;
  if ( (_WORD)a2 == 2 )
  {
    v18 = *(_DWORD *)(v29 + 8);
    a8[2] = *(_DWORD *)(v29 + 4);
    v19 = *(_DWORD *)(v17 + 8);
  }
  else
  {
    if ( a7 && (*(_DWORD *)(v29 + 24) & 3) == 0 )
    {
      v11 = 4;
      goto LABEL_4;
    }
    v18 = *(_DWORD *)(v29 + 20);
    a8[2] = *(_DWORD *)(v29 + 16);
    v19 = *(_DWORD *)(v17 + 20);
  }
  LODWORD(a2) = v18 & 0x3F;
  *((_BYTE *)a8 + 12) = (v19 & 0x40) != 0;
  if ( !a8[2] )
  {
    v11 = 5;
    goto LABEL_4;
  }
  if ( (unsigned int)a2 < 2 )
    LODWORD(a2) = 2;
  v20 = UdpIncompatibleUsoCallouts == 0;
  a8[1] = *a8 * (a2 - 1) + 1;
  if ( !v20 )
  {
    v11 = 6;
LABEL_4:
    if ( (byte_1C0206D42 & 4) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 32);
      LOBYTE(a2) = v21 != v9;
      v22 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                v21,
                                a2,
                                *(_QWORD *)(a1 + 96),
                                *(_WORD *)(a1 + 160));
      v23 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL),
              *(_QWORD *)(a1 + 32) != v9,
              1,
              *(_QWORD *)(a3 + 16),
              *(_DWORD *)(a3 + 8),
              a5);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D42 & 4) != 0 )
      {
        v24 = *(_WORD *)v23;
        v34[1] = 0LL;
        v34[0] = a1;
        SOCKADDR_SIZE(v24);
        v25 = SOCKADDR_SIZE(*v22);
        McTemplateK0pqqqbr3qbr5_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v25,
          (unsigned int)v34,
          a1,
          v11,
          *a8,
          v25,
          (__int64)v22,
          v26,
          v27);
      }
    }
    a8[1] = 0;
    a8[2] = 0;
  }
}
