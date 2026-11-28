/*
 * XREFs of TcpRetransmitTimeout @ 0x1C003DA98
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpNotifyRetransmitTimeout @ 0x1C0001554 (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C0001A90 (TcpExitBHModeDuetoTimeout.c)
 *     TcpTailLossProbeTcbSend @ 0x1C003C2A0 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C004926C (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceBasicData @ 0x1C00D03B8 (InetTraceBasicData.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D65AC (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 *     TcpProbeTcbSend @ 0x1C0137A4C (TcpProbeTcbSend.c)
 *     TcpCanRetransmitTcbSend @ 0x1C013A11C (TcpCanRetransmitTcbSend.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // eax
  struct _KPROCESS *v7; // rbx
  unsigned int v8; // edi
  void (__fastcall *v9)(_QWORD, unsigned __int16 **, __int64, _QWORD); // r13
  _QWORD *v10; // rax
  char *v11; // rsi
  char **v12; // rcx
  char *v13; // r15
  unsigned __int16 v15; // ax
  unsigned __int8 v16; // al
  bool v17; // cf
  bool v18; // al
  KSPIN_LOCK v19; // rax
  ADDRESS_FAMILY v20; // r15
  KSPIN_LOCK v21; // r10
  ADDRESS_FAMILY v22; // di
  int v23; // r8d
  int v24; // edx
  bool v25; // bl
  __int64 v26; // rax
  __int64 v27; // rsi
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // edi
  UCHAR v31; // al
  __int64 v32; // rdx
  ADDRESS_FAMILY v33; // r15
  KSPIN_LOCK v34; // r10
  ADDRESS_FAMILY v35; // di
  int v36; // ecx
  KSPIN_LOCK v37; // rdx
  bool v38; // bl
  int v39; // eax
  __int64 v40; // r9
  __int64 v41; // rax
  __int64 v42; // rsi
  UCHAR v43; // al
  __int64 v44; // rdx
  int v45; // edi
  UCHAR v46; // al
  __int64 v47; // rdx
  ADDRESS_FAMILY v48; // r15
  KSPIN_LOCK v49; // r10
  ADDRESS_FAMILY v50; // di
  int v51; // ecx
  KSPIN_LOCK v52; // rdx
  bool v53; // bl
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // rax
  __int64 v57; // rsi
  UCHAR v58; // al
  __int64 v59; // rdx
  int v60; // edi
  UCHAR v61; // al
  __int64 v62; // rdx
  unsigned __int16 **v63; // rdx
  int v64; // ecx
  __int64 v65; // r8
  int v66; // ecx
  signed __int64 v67; // r15
  _DWORD *v68; // rdx
  __int64 v69; // rcx
  signed __int64 v70; // rsi
  int v71; // [rsp+28h] [rbp-79h]
  unsigned __int16 v72; // [rsp+68h] [rbp-39h]
  unsigned __int16 v73; // [rsp+6Ah] [rbp-37h]
  unsigned __int16 *v74; // [rsp+70h] [rbp-31h] BYREF
  __int64 v75; // [rsp+78h] [rbp-29h]
  __int64 v76; // [rsp+80h] [rbp-21h]
  int v77; // [rsp+88h] [rbp-19h]
  _DWORD v78[14]; // [rsp+90h] [rbp-11h] BYREF

  v4 = 1024LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 592) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 1024LL) )
    {
      TcpProbeTcbSend(SpinLock, v4);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v74 = 0LL;
      v75 = 0LL;
      if ( (byte_1C020ACB1 & 2) != 0 )
      {
        v20 = 23;
        v21 = *((_QWORD *)SpinLock + 2);
        v22 = 23;
        v23 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v23 )
        {
          v22 = *(_WORD *)(v21 + 24);
          v20 = v22;
        }
        v24 = SpinLock[57];
        v25 = v23 != 0;
        LOBYTE(v24) = v23 != 0;
        v26 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v21 + 24),
                v24,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v75 = 0LL;
        v27 = v26;
        v74 = SpinLock;
        v28 = SOCKADDR_SIZE(v22);
        LOBYTE(v29) = v25;
        v30 = v28;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v29,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v31 = SOCKADDR_SIZE(v20);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
          (unsigned int)&v74,
          v31,
          v32,
          v30,
          v27,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_27;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v74 = 0LL;
      v75 = 0LL;
      if ( (byte_1C020ACB1 & 2) != 0 )
      {
        v33 = 23;
        v34 = *((_QWORD *)SpinLock + 2);
        v35 = 23;
        v36 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v36 )
        {
          v35 = *(_WORD *)(v34 + 24);
          v33 = v35;
        }
        v37 = *((_QWORD *)SpinLock + 3);
        v38 = v36 != 0;
        v39 = *(_DWORD *)(v37 + 8);
        v40 = *(_QWORD *)(v37 + 16);
        LOBYTE(v37) = v36 != 0;
        v41 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v34 + 24), v37, 1, v40, v39, SpinLock[57]);
        v75 = 0LL;
        v42 = v41;
        v74 = SpinLock;
        v43 = SOCKADDR_SIZE(v35);
        LOBYTE(v44) = v38;
        v45 = v43;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v44,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v46 = SOCKADDR_SIZE(v33);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
          (unsigned int)&v74,
          v46,
          v47,
          v45,
          v42,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
LABEL_27:
    v19 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v19 + 197) || *((_QWORD *)SpinLock + 4) && (SpinLock[321] & 2) == 0 )
      TcpNotifyRetransmitTimeout((__int64)SpinLock);
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  if ( *((char *)SpinLock + 637) >= 0 )
    goto LABEL_4;
  v15 = SpinLock[61];
  if ( (v15 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 592) )
    {
      if ( (SpinLock[308] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 140LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
        && (byte_1C020ACB2 & 4) != 0 )
      {
        v75 = 0LL;
        v74 = SpinLock;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v74, SpinLock, 3);
        v4 = 1024LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v15 & 0x20) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout((__int64)SpinLock);
    v5 = *((_DWORD *)SpinLock + 153);
    if ( v5 )
    {
      if ( v5 == -1 || *((_DWORD *)SpinLock + 147) < v5 )
        goto LABEL_8;
      v18 = 0;
    }
    else
    {
      v16 = *((_BYTE *)SpinLock + 592);
      if ( *((int *)SpinLock + 27) < 4 )
        v17 = v16 < *((_BYTE *)SpinLock + 629);
      else
        v17 = v16 < *((_BYTE *)SpinLock + 628);
      v18 = v17;
    }
    if ( v18 )
    {
LABEL_8:
      v6 = *((_DWORD *)SpinLock + 27);
      if ( v6 == 2 )
      {
        LOWORD(v71) = SpinLock[325];
        InetTraceBasicData(
          &TcpInetTransport,
          1552LL,
          *((_QWORD *)SpinLock + 84),
          0LL,
          v71,
          **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
          SpinLock[56],
          SpinLock[57]);
      }
      else if ( v6 == 4 )
      {
        v7 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
        v8 = 1550;
        v9 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1C020AA80;
        v73 = SpinLock[57];
        v72 = SpinLock[56];
        v10 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v11 = (char *)v10[2];
        v12 = *(char ***)(*v10 + 16LL);
        v74 = 0LL;
        v75 = 0LL;
        v76 = 0LL;
        v13 = *v12;
        v77 = 0;
        memset(v78, 0, 0x34uLL);
        if ( qword_1C020AA80 )
        {
          if ( SpinLock[325] == 2 )
          {
            if ( v7 )
              LODWORD(v74) = (unsigned int)PsGetProcessId(v7);
            v63 = &v74;
            v64 = *(_DWORD *)v13;
            v65 = 28LL;
            HIDWORD(v74) = 0;
            v77 = 0;
            HIDWORD(v76) = 0;
            WORD1(v76) = v72;
            HIDWORD(v75) = v64;
            v66 = *(_DWORD *)v11;
            LOWORD(v76) = v73;
            LODWORD(v75) = v66;
          }
          else
          {
            if ( dword_1C020A730 == 6 )
              v8 = 1566;
            if ( v7 )
              v78[0] = (unsigned int)PsGetProcessId(v7);
            v78[1] = 0;
            v67 = v13 - (char *)&v78[6];
            v68 = &v78[6];
            v69 = 4LL;
            v70 = v11 - (char *)&v78[6];
            do
            {
              *v68 = *(_DWORD *)((char *)v68 + v67);
              *(v68 - 4) = *(_DWORD *)((char *)v68 + v70);
              ++v68;
              --v69;
            }
            while ( v69 );
            v65 = 52LL;
            v78[12] = 0;
            v63 = (unsigned __int16 **)v78;
            v78[11] = 0;
            HIWORD(v78[10]) = v72;
            LOWORD(v78[10]) = v73;
          }
          v9(v8, v63, v65, 0LL);
        }
      }
      TcpRetransmitTcbSend((__int64)SpinLock, v4, a3);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v74 = 0LL;
      v75 = 0LL;
      if ( (byte_1C020ACB1 & 2) != 0 )
      {
        v48 = 23;
        v49 = *((_QWORD *)SpinLock + 2);
        v50 = 23;
        v51 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v51 )
        {
          v50 = *(_WORD *)(v49 + 24);
          v48 = v50;
        }
        v52 = *((_QWORD *)SpinLock + 3);
        v53 = v51 != 0;
        v54 = *(_DWORD *)(v52 + 8);
        v55 = *(_QWORD *)(v52 + 16);
        LOBYTE(v52) = v51 != 0;
        v56 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v49 + 24), v52, 1, v55, v54, SpinLock[57]);
        v75 = 0LL;
        v57 = v56;
        v74 = SpinLock;
        v58 = SOCKADDR_SIZE(v50);
        LOBYTE(v59) = v53;
        v60 = v58;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v59,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v61 = SOCKADDR_SIZE(v48);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
          (unsigned int)&v74,
          v61,
          v62,
          v60,
          v57,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_27;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
    && (byte_1C020ACB2 & 4) != 0 )
  {
    v75 = 0LL;
    v74 = SpinLock;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v74, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend((int *)SpinLock);
}
