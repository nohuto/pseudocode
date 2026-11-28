/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C002A99C
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C002C1F8 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014D92C (McTemplateK0qbr0qbr2q.c)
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
  __int64 v27; // rcx
  unsigned int v28; // r8d
  unsigned int *v29; // r9
  unsigned __int64 v30; // rcx
  ADDRESS_FAMILY v31; // r14
  __int64 v32; // rcx
  ADDRESS_FAMILY v33; // bx
  int v34; // r10d
  __int64 v35; // rdx
  bool v36; // di
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // rsi
  UCHAR v41; // al
  __int64 v42; // rdx
  int v43; // ebx
  UCHAR v44; // al
  __int64 v45; // rdx
  __int64 v46; // [rsp+40h] [rbp-38h] BYREF
  __int64 v47; // [rsp+48h] [rbp-30h]

  v5 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || *(char *)(a1 + 632) < 0 && (*(_BYTE *)(a1 + 636) & 0x10) == 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 728);
  v8 = *(unsigned int *)(a1 + 360);
  v9 = *(unsigned int *)(a1 + 600);
  v46 = v9;
  v10 = *(_QWORD *)(v7 + 64);
  if ( (int)v8 - *(_DWORD *)(a1 + 380) > 0 )
  {
    v13 = *(_BYTE *)(v10 + 24);
    if ( (v13 & 1) != 0 )
    {
      v14 = a4 - *(_DWORD *)(v10 + 4);
      v15 = *(_DWORD *)(a1 + 552) >> 3;
      if ( v14 >= 2 * (int)v15 && (v14 >= 2 * (int)v15 + 100000 || *(_DWORD *)(v10 + 20) > *(_DWORD *)(v10 + 16)) )
      {
        v11 = (unsigned int)v46;
      }
      else
      {
        v17 = (unsigned __int64)(v5 * v15) >> 20;
        if ( a3 == 1 || (v18 = *(_DWORD *)(a1 + 644), (v18 & 0x3800000) == 0x3800000) && (v18 & 0x700000u) <= 0x100000 )
          v19 = 2 * v17;
        else
          v19 = v17 + (v17 >> 2);
        v20 = *(_DWORD *)(v10 + 16);
        v21 = *(_DWORD *)(v10 + 12);
        if ( v21 <= v20 >> 3 )
        {
          if ( 15 * v21 <= v20 )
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
        v24 = v19;
        if ( v19 > v23 )
          HIDWORD(v23) = HIDWORD(v19);
        else
          v24 = v23;
        v46 = v24;
        if ( HIDWORD(v23) || (v11 = (unsigned int)v46, (unsigned int)v46 > 0xFFFF << *(_BYTE *)(a1 + 641)) )
          v11 = (unsigned int)(0xFFFF << *(_BYTE *)(a1 + 641));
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
      LODWORD(v9) = *(_DWORD *)(a1 + 600);
      v8 = *(unsigned int *)(a1 + 360);
    }
    else
    {
      if ( (v13 & 2) == 0 )
        v46 = v9 - (v9 >> 5);
      v11 = (unsigned int)v46;
    }
    *(_DWORD *)(a1 + 380) = v8 + v9;
    v16 = *(_BYTE *)(v10 + 24);
    *(_DWORD *)(v10 + 4) = a4;
    *(_DWORD *)(v10 + 12) = *(_DWORD *)(v10 + 16) >> 3;
    *(_BYTE *)(v10 + 24) = v16 & 0xFC | (2 * (v16 & 1));
    LODWORD(v9) = *(_DWORD *)(a1 + 600);
  }
  else
  {
    v11 = (unsigned int)v9;
  }
  if ( (_DWORD)v11 != (_DWORD)v9 )
  {
    v26 = TcpTotalAvailableTcbInput(a1, v8, v11);
    *(_DWORD *)(a1 + 600) = v28;
    if ( v28 < v26 )
    {
      *(_DWORD *)(a1 + 600) = v26;
      v28 = v26;
    }
    if ( v28 < *v29 )
      *(_DWORD *)(a1 + 600) = *v29;
    TcpRoundTcbRcvWnd(v27);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
    {
      v46 = 0LL;
      v47 = 0LL;
      if ( (byte_1C020AC92 & 0x10) != 0 )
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
        v35 = *(_QWORD *)(a1 + 24);
        v36 = v34 != 0;
        v37 = *(_DWORD *)(v35 + 8);
        v38 = *(_QWORD *)(v35 + 16);
        LOBYTE(v35) = v34 != 0;
        v39 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v32 + 24), v35, 1, v38, v37, *(_WORD *)(a1 + 114));
        v47 = 0LL;
        v40 = v39;
        v46 = a1;
        v41 = SOCKADDR_SIZE(v33);
        LOBYTE(v42) = v36;
        v43 = v41;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 16),
          v42,
          **(_QWORD **)(a1 + 24),
          *(unsigned __int16 *)(a1 + 112));
        v44 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2q(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
          (unsigned int)&v46,
          v44,
          v45,
          v43,
          v40,
          *(_DWORD *)(a1 + 600));
      }
    }
  }
  return 1;
}
