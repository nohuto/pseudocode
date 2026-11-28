/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C0002A38
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00025A4 (TcpBwUpdateEre.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C0003878 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C005C5C8 (TcpTotalAvailableTcbInput.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q_EtwWriteTransfer @ 0x1C0118FE0 (McTemplateK0qbr0qbr2q_EtwWriteTransfer.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, char a3, int a4)
{
  __int64 v5; // r11
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // r8
  char v13; // al
  unsigned int v14; // edx
  __int64 v15; // rcx
  char v16; // al
  unsigned __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // r11d
  unsigned int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  unsigned int v26; // eax
  unsigned int v27; // r8d
  unsigned int *v28; // r9
  unsigned __int64 v29; // rcx
  ADDRESS_FAMILY v30; // r14
  __int64 v31; // rcx
  ADDRESS_FAMILY v32; // bx
  int v33; // r10d
  __int64 v34; // rdx
  bool v35; // di
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rsi
  UCHAR v40; // al
  __int64 v41; // rdx
  int v42; // ebx
  UCHAR v43; // al
  __int64 v44; // rdx
  __int64 v45; // [rsp+40h] [rbp-38h] BYREF
  __int64 v46; // [rsp+48h] [rbp-30h]

  v5 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || *(char *)(a1 + 680) < 0 && (*(_BYTE *)(a1 + 684) & 0x10) == 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 784);
  v8 = *(unsigned int *)(a1 + 408);
  v9 = *(unsigned int *)(a1 + 648);
  v45 = v9;
  v10 = *(_QWORD *)(v7 + 64);
  if ( (int)v8 - *(_DWORD *)(a1 + 428) > 0 )
  {
    v13 = *(_BYTE *)(v10 + 24);
    if ( (v13 & 1) != 0 )
    {
      v14 = a4 - *(_DWORD *)(v10 + 4);
      v15 = *(_DWORD *)(a1 + 600) >> 3;
      if ( v14 >= 2 * (int)v15 && (v14 >= 2 * (int)v15 + 100000 || *(_DWORD *)(v10 + 20) > *(_DWORD *)(v10 + 16)) )
      {
        v11 = (unsigned int)v45;
      }
      else
      {
        v17 = (unsigned __int64)(v5 * v15) >> 20;
        if ( a3 == 1 || (v18 = *(_DWORD *)(a1 + 692), (v18 & 0x3800000) == 0x3800000) && (v18 & 0x700000u) <= 0x100000 )
          v19 = 2 * v17;
        else
          v19 = v17 + (v17 >> 2);
        v20 = *(_DWORD *)(v10 + 16);
        v21 = *(_DWORD *)(v10 + 12);
        if ( v21 <= v20 >> 3 )
        {
          if ( 15 * v21 <= v20 )
            v29 = v9 >> 4;
          else
            v29 = v9 >> 1;
          v22 = v29 + v9;
        }
        else
        {
          v22 = 2 * v9;
        }
        v23 = (unsigned int)(2 * *(_DWORD *)(a1 + 164)) + v22;
        v24 = v19;
        if ( v19 > v23 )
          HIDWORD(v23) = HIDWORD(v19);
        else
          v24 = v23;
        v45 = v24;
        if ( HIDWORD(v23) || (v11 = (unsigned int)v45, (unsigned int)v45 > 0xFFFF << *(_BYTE *)(a1 + 689)) )
          v11 = (unsigned int)(0xFFFF << *(_BYTE *)(a1 + 689));
        v25 = *(_DWORD *)(v10 + 20);
        if ( v25 )
        {
          if ( (int)v11 - (int)v9 > 0 )
            *(_DWORD *)(v10 + 20) = v25 + (((v20 >> 4) * (((int)v11 - (int)v9) / ((unsigned int)v11 >> 3))) >> 1);
        }
        else
        {
          *(_DWORD *)(v10 + 20) = v20 - (v20 >> 3);
        }
      }
      LODWORD(v9) = *(_DWORD *)(a1 + 648);
      v8 = *(unsigned int *)(a1 + 408);
    }
    else
    {
      if ( (v13 & 2) == 0 )
        v45 = v9 - (v9 >> 5);
      v11 = (unsigned int)v45;
    }
    *(_DWORD *)(a1 + 428) = v8 + v9;
    v16 = *(_BYTE *)(v10 + 24);
    *(_DWORD *)(v10 + 4) = a4;
    *(_DWORD *)(v10 + 12) = *(_DWORD *)(v10 + 16) >> 3;
    *(_BYTE *)(v10 + 24) = v16 & 0xFC | (2 * (v16 & 1));
    LODWORD(v9) = *(_DWORD *)(a1 + 648);
  }
  else
  {
    v11 = (unsigned int)v9;
  }
  if ( (_DWORD)v11 != (_DWORD)v9 )
  {
    v26 = TcpTotalAvailableTcbInput(a1, v8, v11, v10);
    *(_DWORD *)(a1 + 648) = v27;
    if ( v27 < v26 )
    {
      *(_DWORD *)(a1 + 648) = v26;
      v27 = v26;
    }
    if ( v27 < *v28 )
      *(_DWORD *)(a1 + 648) = *v28;
    TcpRoundTcbRcvWnd();
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
    {
      v46 = 0LL;
      if ( (byte_1C0206D42 & 0x10) != 0 )
      {
        v30 = 23;
        v31 = *(_QWORD *)(a1 + 16);
        v32 = 23;
        v33 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( !v33 )
        {
          v32 = *(_WORD *)(v31 + 24);
          v31 = *(_QWORD *)(a1 + 16);
          v30 = *(_WORD *)(v31 + 24);
        }
        v34 = *(_QWORD *)(a1 + 24);
        v35 = v33 != 0;
        v36 = *(_DWORD *)(v34 + 8);
        v37 = *(_QWORD *)(v34 + 16);
        LOBYTE(v34) = v33 != 0;
        v38 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v31 + 24), v34, 1, v37, v36, *(_WORD *)(a1 + 114));
        v46 = 0LL;
        v39 = v38;
        v45 = a1;
        v40 = SOCKADDR_SIZE(v32);
        LOBYTE(v41) = v35;
        v42 = v40;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v41,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v43 = SOCKADDR_SIZE(v30);
        McTemplateK0qbr0qbr2q_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
          (unsigned int)&v45,
          v43,
          v44,
          v42,
          v39,
          *(_DWORD *)(a1 + 648));
      }
    }
  }
  return 1;
}
