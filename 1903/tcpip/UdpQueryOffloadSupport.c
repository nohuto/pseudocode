/*
 * XREFs of UdpQueryOffloadSupport @ 0x1C0150AF4
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 * Callees:
 *     NlppNextHopAddressType @ 0x1C001EDC8 (NlppNextHopAddressType.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pqqqbr3qbr5 @ 0x1C01508B8 (McTemplateK0pqqqbr3qbr5.c)
 */

int __fastcall UdpQueryOffloadSupport(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5, __int64 a6)
{
  char *v10; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ecx
  int v15; // ebx
  unsigned int v16; // ecx
  bool v17; // zf
  __int64 v18; // rcx
  ADDRESS_FAMILY *v19; // r14
  ADDRESS_FAMILY v20; // cx
  UCHAR v21; // al
  int v22; // r8d
  __int64 v23; // r10
  __int64 v25; // [rsp+20h] [rbp-99h]
  __int64 v26; // [rsp+28h] [rbp-91h]
  __int64 v27; // [rsp+50h] [rbp-69h] BYREF
  __int128 v28; // [rsp+58h] [rbp-61h]
  __int64 v29; // [rsp+68h] [rbp-51h]
  __int64 v30; // [rsp+70h] [rbp-49h]
  _QWORD v31[6]; // [rsp+78h] [rbp-41h] BYREF
  GUID v32; // [rsp+A8h] [rbp-11h] BYREF

  LODWORD(v10) = (unsigned int)memset(v31, 0, sizeof(v31));
  if ( !a4 || *(_BYTE *)(a6 + 18) || (LODWORD(v10) = NlppNextHopAddressType((_DWORD *)a4), (_DWORD)v10 != 1) )
  {
    v15 = 1;
LABEL_25:
    if ( (byte_1C020AC92 & 4) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 32);
      LOBYTE(v11) = v18 != a2;
      v19 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(
                                v18,
                                v11,
                                *(_QWORD *)(a1 + 96),
                                *(_WORD *)(a1 + 128));
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL),
              *(_QWORD *)(a1 + 32) != a2,
              1,
              *(__int128 **)(a3 + 16),
              *(_DWORD *)(a3 + 8),
              a5);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC92 & 4) != 0 )
      {
        v20 = *(_WORD *)v10;
        *(_QWORD *)v32.Data4 = 0LL;
        *(_QWORD *)&v32.Data1 = a1;
        SOCKADDR_SIZE(v20);
        v21 = SOCKADDR_SIZE(*v19);
        LODWORD(v26) = *(_DWORD *)(a6 + 4);
        LODWORD(v25) = v15;
        LODWORD(v10) = McTemplateK0pqqqbr3qbr5(
                         (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                         v21,
                         &v32,
                         a1,
                         v25,
                         v26,
                         v21,
                         v19,
                         v22,
                         v23);
      }
    }
    *(_DWORD *)(a6 + 8) = 0;
    *(_DWORD *)(a6 + 12) = 0;
    return (int)v10;
  }
  v27 = *(_QWORD *)(a2 + 40);
  v29 = *(_QWORD *)(a4 + 8);
  v13 = *(_QWORD *)(a2 + 48);
  v28 = 0LL;
  v30 = v12;
  (*(void (__fastcall **)(__int64 *, _QWORD *))(v13 + 176))(&v27, v31);
  v11 = *(unsigned __int16 *)(a2 + 24);
  v14 = 1240;
  if ( (_WORD)v11 != 23 )
    v14 = 556;
  LODWORD(v10) = v31[0];
  if ( v14 > LODWORD(v31[0]) )
    LODWORD(v10) = v14;
  if ( (unsigned int)v10 < *(_DWORD *)(a6 + 4) )
  {
    v15 = 2;
    goto LABEL_25;
  }
  if ( BYTE2(v31[1]) )
  {
    v15 = 3;
    goto LABEL_25;
  }
  if ( (_WORD)v11 == 2 )
  {
    LODWORD(v10) = v31[4];
    v16 = *(_DWORD *)(v31[4] + 8LL);
    v11 = *(_DWORD *)(v31[4] + 4LL);
  }
  else
  {
    v11 = v31[4];
    if ( *(_BYTE *)(a6 + 19) )
    {
      LODWORD(v10) = *(_DWORD *)(v31[4] + 24LL);
      if ( ((unsigned __int8)v10 & 3) == 0 )
      {
        v15 = 4;
        goto LABEL_25;
      }
    }
    v16 = *(_DWORD *)(v31[4] + 20LL);
    v11 = *(_DWORD *)(v31[4] + 16LL);
  }
  *(_DWORD *)(a6 + 12) = v11;
  if ( !v11 )
  {
    v15 = 5;
    goto LABEL_25;
  }
  if ( v16 < 2 )
    v16 = 2;
  LODWORD(v10) = *(_DWORD *)(a6 + 4) * (v16 - 1) + 1;
  v17 = byte_1C020B1B8 == 0;
  *(_DWORD *)(a6 + 8) = (_DWORD)v10;
  if ( !v17 )
  {
    v15 = 6;
    goto LABEL_25;
  }
  return (int)v10;
}
