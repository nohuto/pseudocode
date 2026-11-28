/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C008E850
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpRoundTcbRcvWnd @ 0x1C008EAF4 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbq @ 0x1C01104CC (McTemplateK0qbqbq.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v5; // rbx
  __int64 v7; // rax
  int v8; // edx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  unsigned int v11; // r8d
  char v13; // al
  unsigned int v14; // edx
  __int64 v15; // rcx
  char v16; // al
  unsigned int v17; // r11d
  unsigned __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // cl
  int v26; // edi
  unsigned int v27; // eax
  unsigned int v28; // r8d
  unsigned int *v29; // r9
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  ADDRESS_FAMILY v32; // r14
  ADDRESS_FAMILY v33; // bx
  int v34; // ebp
  int v35; // ecx
  __int64 v36; // rdi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // ebx
  UCHAR v40; // al
  __int64 v41; // rdx
  _QWORD v42[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || (*(_BYTE *)(a1 + 609) & 2) != 0 && (*(_BYTE *)(a1 + 612) & 0x40) == 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 696);
  v8 = *(_DWORD *)(a1 + 344);
  v9 = *(unsigned int *)(a1 + 576);
  v42[0] = v9;
  v10 = *(_QWORD *)(v7 + 64);
  if ( v8 - *(_DWORD *)(a1 + 364) > 0 )
  {
    v13 = *(_BYTE *)(v10 + 24);
    if ( (v13 & 1) == 0 )
    {
      if ( (v13 & 2) == 0 )
        v42[0] = v9 - (v9 >> 5);
      v11 = v42[0];
      goto LABEL_13;
    }
    v14 = a4 - *(_DWORD *)(v10 + 8);
    v15 = *(_DWORD *)(a1 + 528) >> 3;
    if ( v14 < 2 * (int)v15 )
    {
      v17 = *(_DWORD *)(v10 + 12);
    }
    else if ( v14 >= 2 * (int)v15 + 100000 || (v17 = *(_DWORD *)(v10 + 12), *(_DWORD *)(v10 + 20) > v17) )
    {
      v11 = v42[0];
LABEL_12:
      LODWORD(v9) = *(_DWORD *)(a1 + 576);
      v8 = *(_DWORD *)(a1 + 344);
LABEL_13:
      *(_DWORD *)(a1 + 364) = v8 + v9;
      v16 = *(_BYTE *)(v10 + 24);
      *(_DWORD *)(v10 + 8) = a4;
      *(_DWORD *)(v10 + 16) = *(_DWORD *)(v10 + 12) >> 3;
      *(_BYTE *)(v10 + 24) = v16 & 0xFC | (2 * (v16 & 1));
      LODWORD(v9) = *(_DWORD *)(a1 + 576);
      goto LABEL_6;
    }
    v18 = (unsigned __int64)(v5 * v15) >> 20;
    if ( a3 == 1 || (v19 = *(_DWORD *)(a1 + 620), (v19 & 0x7000000) == 0x7000000) && (v19 & 0xE00000u) <= 0x200000 )
      v20 = 2 * v18;
    else
      v20 = v18 + (v18 >> 2);
    v21 = *(_DWORD *)(v10 + 16);
    if ( v21 <= v17 >> 3 )
    {
      if ( 15 * v21 <= v17 )
        v30 = v9 >> 4;
      else
        v30 = v9 >> 1;
      v22 = v30 + v9;
    }
    else
    {
      v22 = 2 * v9;
    }
    v23 = (unsigned int)(2 * *(_DWORD *)(a1 + 164)) + v22;
    v24 = v20;
    if ( v20 > v23 )
      HIDWORD(v23) = HIDWORD(v20);
    else
      v24 = v23;
    v42[0] = v24;
    v25 = *(_BYTE *)(a1 + 617);
    if ( HIDWORD(v23) || (v11 = v42[0], LODWORD(v42[0]) > 0xFFFF << v25) )
      v11 = 0xFFFF << v25;
    v26 = *(_DWORD *)(v10 + 20);
    if ( v26 )
    {
      if ( (int)(v11 - v9) > 0 )
        *(_DWORD *)(v10 + 20) = v26 + (((v17 >> 4) * ((v11 - (unsigned int)v9) / (v11 >> 3))) >> 1);
    }
    else
    {
      *(_DWORD *)(v10 + 20) = v17 - (v17 >> 3);
    }
    goto LABEL_12;
  }
  v11 = v9;
LABEL_6:
  if ( v11 != (_DWORD)v9 )
  {
    v27 = TcpTotalAvailableTcbInput(a1);
    *(_DWORD *)(a1 + 576) = v28;
    if ( v28 < v27 )
    {
      *(_DWORD *)(a1 + 576) = v27;
      v28 = v27;
    }
    if ( v28 < *v29 )
      *(_DWORD *)(a1 + 576) = *v29;
    TcpRoundTcbRcvWnd();
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v31 = *(_QWORD *)(a1 + 16);
      v32 = 23;
      v33 = 23;
      v34 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v34 )
      {
        v35 = *(unsigned __int16 *)(v31 + 24);
      }
      else
      {
        v33 = *(_WORD *)(v31 + 24);
        v35 = v33;
        v32 = v33;
      }
      v36 = InetFormatSockAddrAtDispatchLevel(
              v35,
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v42[0] = a1;
      v42[1] = 0LL;
      v37 = SOCKADDR_SIZE(v33);
      LOBYTE(v38) = v34;
      v39 = v37;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v38,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v40 = SOCKADDR_SIZE(v32);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
        (unsigned int)v42,
        v40,
        v41,
        v39,
        v36,
        *(_DWORD *)(a1 + 576));
    }
  }
  return 1;
}
