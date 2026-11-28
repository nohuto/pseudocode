/*
 * XREFs of TcpRetransmitTimeout @ 0x1C005726C
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpNotifyRetransmitTimeout @ 0x1C0001554 (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C0001A90 (TcpExitBHModeDuetoTimeout.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0055A74 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     InetTraceBasicData @ 0x1C00CDA68 (InetTraceBasicData.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00D3C8C (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 *     TcpProbeTcbSend @ 0x1C01380C8 (TcpProbeTcbSend.c)
 *     TcpCanRetransmitTcbSend @ 0x1C013A78C (TcpCanRetransmitTcbSend.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock, __int64 a2, __int64 a3, const GUID *a4)
{
  __int64 v5; // rdx
  unsigned int v6; // eax
  int v7; // eax
  struct _KPROCESS *v8; // rbx
  unsigned int v9; // edi
  void (__fastcall *v10)(_QWORD, unsigned __int16 **, __int64, _QWORD); // r13
  _QWORD *v11; // rax
  char *v12; // rsi
  char **v13; // rcx
  char *v14; // r15
  unsigned __int16 v16; // ax
  unsigned __int8 v17; // al
  bool v18; // cf
  bool v19; // al
  KSPIN_LOCK v20; // rax
  ADDRESS_FAMILY v21; // r15
  KSPIN_LOCK v22; // r10
  ADDRESS_FAMILY v23; // di
  int v24; // r8d
  int v25; // edx
  bool v26; // bl
  __int64 v27; // rax
  __int64 v28; // rsi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // edi
  UCHAR v32; // al
  __int64 v33; // rdx
  ADDRESS_FAMILY v34; // r15
  KSPIN_LOCK v35; // r10
  ADDRESS_FAMILY v36; // di
  int v37; // ecx
  KSPIN_LOCK v38; // rdx
  bool v39; // bl
  int v40; // eax
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rsi
  UCHAR v44; // al
  __int64 v45; // rdx
  int v46; // edi
  UCHAR v47; // al
  __int64 v48; // rdx
  ADDRESS_FAMILY v49; // r15
  KSPIN_LOCK v50; // r10
  ADDRESS_FAMILY v51; // di
  int v52; // ecx
  KSPIN_LOCK v53; // rdx
  bool v54; // bl
  int v55; // eax
  __int64 v56; // r9
  __int64 v57; // rax
  __int64 v58; // rsi
  UCHAR v59; // al
  __int64 v60; // rdx
  int v61; // edi
  UCHAR v62; // al
  __int64 v63; // rdx
  unsigned __int16 **v64; // rdx
  int v65; // ecx
  __int64 v66; // r8
  int v67; // ecx
  signed __int64 v68; // r15
  _DWORD *v69; // rdx
  __int64 v70; // rcx
  signed __int64 v71; // rsi
  int v72; // [rsp+28h] [rbp-79h]
  unsigned __int16 v73; // [rsp+68h] [rbp-39h]
  unsigned __int16 v74; // [rsp+6Ah] [rbp-37h]
  unsigned __int16 *v75; // [rsp+70h] [rbp-31h] BYREF
  __int64 v76; // [rsp+78h] [rbp-29h]
  __int64 v77; // [rsp+80h] [rbp-21h]
  int v78; // [rsp+88h] [rbp-19h]
  _DWORD v79[14]; // [rsp+90h] [rbp-11h] BYREF

  v5 = 1024LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 592) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 1024LL) )
    {
      TcpProbeTcbSend(SpinLock, v5);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v75 = 0LL;
      v76 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v21 = 23;
        v22 = *((_QWORD *)SpinLock + 2);
        v23 = 23;
        v24 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v24 )
        {
          v23 = *(_WORD *)(v22 + 24);
          v21 = v23;
        }
        v25 = SpinLock[57];
        v26 = v24 != 0;
        LOBYTE(v25) = v24 != 0;
        v27 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v22 + 24),
                v25,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v76 = 0LL;
        v28 = v27;
        v75 = SpinLock;
        v29 = SOCKADDR_SIZE(v23);
        LOBYTE(v30) = v26;
        v31 = v29;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v30,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v32 = SOCKADDR_SIZE(v21);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
          (unsigned int)&v75,
          v32,
          v33,
          v31,
          v28,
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
      v75 = 0LL;
      v76 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v34 = 23;
        v35 = *((_QWORD *)SpinLock + 2);
        v36 = 23;
        v37 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v37 )
        {
          v36 = *(_WORD *)(v35 + 24);
          v34 = v36;
        }
        v38 = *((_QWORD *)SpinLock + 3);
        v39 = v37 != 0;
        v40 = *(_DWORD *)(v38 + 8);
        v41 = *(_QWORD *)(v38 + 16);
        LOBYTE(v38) = v37 != 0;
        v42 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v35 + 24), v38, 1, v41, v40, SpinLock[57]);
        v76 = 0LL;
        v43 = v42;
        v75 = SpinLock;
        v44 = SOCKADDR_SIZE(v36);
        LOBYTE(v45) = v39;
        v46 = v44;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v45,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v47 = SOCKADDR_SIZE(v34);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
          (unsigned int)&v75,
          v47,
          v48,
          v46,
          v43,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
LABEL_27:
    v20 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v20 + 197) || *((_QWORD *)SpinLock + 4) && (SpinLock[321] & 2) == 0 )
      TcpNotifyRetransmitTimeout((__int64)SpinLock);
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  if ( *((char *)SpinLock + 637) >= 0 )
    goto LABEL_4;
  v16 = SpinLock[61];
  if ( (v16 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 592) )
    {
      if ( (SpinLock[308] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 91) + 16LL) + 140LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0)
        && (byte_1C020AC92 & 4) != 0 )
      {
        v76 = 0LL;
        v75 = SpinLock;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v75, SpinLock, 3);
        v5 = 1024LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v16 & 0x20) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout((__int64)SpinLock);
    v6 = *((_DWORD *)SpinLock + 153);
    if ( v6 )
    {
      if ( v6 == -1 || *((_DWORD *)SpinLock + 147) < v6 )
        goto LABEL_8;
      v19 = 0;
    }
    else
    {
      v17 = *((_BYTE *)SpinLock + 592);
      if ( *((int *)SpinLock + 27) < 4 )
        v18 = v17 < *((_BYTE *)SpinLock + 629);
      else
        v18 = v17 < *((_BYTE *)SpinLock + 628);
      v19 = v18;
    }
    if ( v19 )
    {
LABEL_8:
      v7 = *((_DWORD *)SpinLock + 27);
      if ( v7 == 2 )
      {
        LOWORD(v72) = SpinLock[325];
        InetTraceBasicData(
          &TcpInetTransport,
          1552LL,
          *((_QWORD *)SpinLock + 84),
          0LL,
          v72,
          **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
          SpinLock[56],
          SpinLock[57]);
      }
      else if ( v7 == 4 )
      {
        v8 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 84);
        v9 = 1550;
        v10 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1C020AA60;
        v74 = SpinLock[57];
        v73 = SpinLock[56];
        v11 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v12 = (char *)v11[2];
        v13 = *(char ***)(*v11 + 16LL);
        v75 = 0LL;
        v76 = 0LL;
        v77 = 0LL;
        v14 = *v13;
        v78 = 0;
        memset(v79, 0, 0x34uLL);
        if ( qword_1C020AA60 )
        {
          if ( SpinLock[325] == 2 )
          {
            if ( v8 )
              LODWORD(v75) = (unsigned int)PsGetProcessId(v8);
            v64 = &v75;
            v65 = *(_DWORD *)v14;
            v66 = 28LL;
            HIDWORD(v75) = 0;
            v78 = 0;
            HIDWORD(v77) = 0;
            WORD1(v77) = v73;
            HIDWORD(v76) = v65;
            v67 = *(_DWORD *)v12;
            LOWORD(v77) = v74;
            LODWORD(v76) = v67;
          }
          else
          {
            if ( dword_1C020A710 == 6 )
              v9 = 1566;
            if ( v8 )
              v79[0] = (unsigned int)PsGetProcessId(v8);
            v79[1] = 0;
            v68 = v14 - (char *)&v79[6];
            v69 = &v79[6];
            v70 = 4LL;
            v71 = v12 - (char *)&v79[6];
            do
            {
              *v69 = *(_DWORD *)((char *)v69 + v68);
              *(v69 - 4) = *(_DWORD *)((char *)v69 + v71);
              ++v69;
              --v70;
            }
            while ( v70 );
            v66 = 52LL;
            v79[12] = 0;
            v64 = (unsigned __int16 **)v79;
            v79[11] = 0;
            HIWORD(v79[10]) = v73;
            LOWORD(v79[10]) = v74;
          }
          v10(v9, v64, v66, 0LL);
        }
      }
      TcpRetransmitTcbSend((__int64)SpinLock, v5, a3, a4);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[321] & 0x200) != 0) )
    {
      v75 = 0LL;
      v76 = 0LL;
      if ( (byte_1C020AC91 & 2) != 0 )
      {
        v49 = 23;
        v50 = *((_QWORD *)SpinLock + 2);
        v51 = 23;
        v52 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v52 )
        {
          v51 = *(_WORD *)(v50 + 24);
          v49 = v51;
        }
        v53 = *((_QWORD *)SpinLock + 3);
        v54 = v52 != 0;
        v55 = *(_DWORD *)(v53 + 8);
        v56 = *(_QWORD *)(v53 + 16);
        LOBYTE(v53) = v52 != 0;
        v57 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v50 + 24), v53, 1, v56, v55, SpinLock[57]);
        v76 = 0LL;
        v58 = v57;
        v75 = SpinLock;
        v59 = SOCKADDR_SIZE(v51);
        LOBYTE(v60) = v54;
        v61 = v59;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v60,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v62 = SOCKADDR_SIZE(v49);
        McTemplateK0qbr0qbr2qqqpx(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
          (unsigned int)&v75,
          v62,
          v63,
          v61,
          v58,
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
    && (byte_1C020AC92 & 4) != 0 )
  {
    v76 = 0LL;
    v75 = SpinLock;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v75, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend((int *)SpinLock);
}
