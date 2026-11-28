/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C0030FC0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00300B8 (TcpBwUpdateEre.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00DF054 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014A538 (McTemplateK0qbr0qbr2q.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v5; // r11
  __int64 v7; // rax
  int v8; // edx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  unsigned int v11; // r8d
  char v13; // al
  unsigned int v14; // edx
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v19; // r11d
  unsigned int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edi
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // r8d
  unsigned int *v28; // r9
  int v29; // edx
  unsigned __int64 v30; // rcx
  ADDRESS_FAMILY v31; // r14
  __int64 v32; // r10
  ADDRESS_FAMILY v33; // bx
  int v34; // r8d
  int v35; // edx
  bool v36; // di
  __int64 v37; // rsi
  UCHAR v38; // al
  __int64 v39; // rdx
  int v40; // ebx
  UCHAR v41; // al
  __int64 v42; // rdx
  _QWORD v43[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || *(char *)(a1 + 680) < 0 && (*(_BYTE *)(a1 + 684) & 0x10) == 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 768);
  v8 = *(_DWORD *)(a1 + 408);
  v9 = *(unsigned int *)(a1 + 648);
  v43[0] = v9;
  v10 = *(_QWORD *)(v7 + 64);
  if ( v8 - *(_DWORD *)(a1 + 428) > 0 )
  {
    v13 = *(_BYTE *)(v10 + 24);
    if ( (v13 & 1) != 0 )
    {
      v14 = a4 - *(_DWORD *)(v10 + 8);
      v15 = *(_DWORD *)(a1 + 600) >> 3;
      if ( v14 >= 2 * (int)v15 && (v14 >= 2 * (int)v15 + 100000 || *(_DWORD *)(v10 + 20) > *(_DWORD *)(v10 + 12)) )
      {
        v11 = v43[0];
      }
      else
      {
        v17 = (unsigned __int64)(v5 * v15) >> 20;
        if ( a3 == 1 || (v29 = *(_DWORD *)(a1 + 692), (v29 & 0x3800000) == 0x3800000) && (v29 & 0x700000u) <= 0x100000 )
          v18 = 2 * v17;
        else
          v18 = v17 + (v17 >> 2);
        v19 = *(_DWORD *)(v10 + 12);
        v20 = *(_DWORD *)(v10 + 16);
        if ( v20 <= v19 >> 3 )
        {
          if ( 15 * v20 <= v19 )
            v30 = v9 >> 4;
          else
            v30 = v9 >> 1;
          v21 = v30 + v9;
        }
        else
        {
          v21 = 2 * v9;
        }
        v22 = (unsigned int)(2 * *(_DWORD *)(a1 + 164)) + v21;
        v23 = v18;
        if ( v18 > v22 )
          HIDWORD(v22) = HIDWORD(v18);
        else
          v23 = v22;
        v43[0] = v23;
        if ( HIDWORD(v22) || (v11 = v43[0], LODWORD(v43[0]) > 0xFFFF << *(_BYTE *)(a1 + 689)) )
          v11 = 0xFFFF << *(_BYTE *)(a1 + 689);
        v24 = *(_DWORD *)(v10 + 20);
        if ( v24 )
        {
          if ( (int)(v11 - v9) > 0 )
            *(_DWORD *)(v10 + 20) = v24 + (((v19 >> 4) * ((v11 - (unsigned int)v9) / (v11 >> 3))) >> 1);
        }
        else
        {
          *(_DWORD *)(v10 + 20) = v19 - (v19 >> 3);
        }
      }
      LODWORD(v9) = *(_DWORD *)(a1 + 648);
      v8 = *(_DWORD *)(a1 + 408);
    }
    else
    {
      if ( (v13 & 2) == 0 )
        v43[0] = v9 - (v9 >> 5);
      v11 = v43[0];
    }
    *(_DWORD *)(a1 + 428) = v8 + v9;
    v16 = *(_BYTE *)(v10 + 24);
    *(_DWORD *)(v10 + 8) = a4;
    *(_DWORD *)(v10 + 16) = *(_DWORD *)(v10 + 12) >> 3;
    *(_BYTE *)(v10 + 24) = v16 & 0xFC | (2 * (v16 & 1));
    LODWORD(v9) = *(_DWORD *)(a1 + 648);
  }
  else
  {
    v11 = v9;
  }
  if ( v11 != (_DWORD)v9 )
  {
    v25 = TcpTotalAvailableTcbInput(a1);
    *(_DWORD *)(a1 + 648) = v27;
    if ( v27 < v25 )
    {
      *(_DWORD *)(a1 + 648) = v25;
      v27 = v25;
    }
    if ( v27 < *v28 )
      *(_DWORD *)(a1 + 648) = *v28;
    TcpRoundTcbRcvWnd(v26);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
      && (byte_1C0206F32 & 0x10) != 0 )
    {
      v31 = 23;
      v32 = *(_QWORD *)(a1 + 16);
      v33 = 23;
      v34 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v34 )
      {
        v33 = *(_WORD *)(v32 + 24);
        v32 = *(_QWORD *)(a1 + 16);
        v31 = *(_WORD *)(v32 + 24);
      }
      v35 = *(unsigned __int16 *)(a1 + 114);
      v36 = v34 != 0;
      LOBYTE(v35) = v34 != 0;
      v37 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v32 + 24),
              v35,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v43[0] = a1;
      v43[1] = 0LL;
      v38 = SOCKADDR_SIZE(v33);
      LOBYTE(v39) = v36;
      v40 = v38;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v39,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v41 = SOCKADDR_SIZE(v31);
      McTemplateK0qbr0qbr2q(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
        (unsigned int)v43,
        v41,
        v42,
        v40,
        v37,
        *(_DWORD *)(a1 + 648));
    }
  }
  return 1;
}
