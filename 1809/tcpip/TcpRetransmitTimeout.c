/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0039D18
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C00333D0 (InetTraceBasicData.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00C86A8 (TcpTailLossProbeTcbSend.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2qqqpx @ 0x1C00E2F20 (McTemplateK0qbr0qbr2qqqpx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C01317D4 (McTemplateK0pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpProbeTcbSend @ 0x1C0135504 (TcpProbeTcbSend.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0137BCC (TcpCanRetransmitTcbSend.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0148BFC (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C014B814 (TcpExitBHModeDuetoTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock)
{
  __int64 v2; // rdx
  unsigned int v3; // eax
  int v4; // eax
  _QWORD *v5; // rax
  void (__fastcall *v6)(_QWORD, unsigned __int16 **, __int64, _QWORD); // r15
  unsigned int v7; // ebx
  unsigned __int16 v8; // r8
  unsigned __int16 v9; // r13
  char *v10; // rdi
  char *v11; // rsi
  struct _KPROCESS *v12; // rcx
  unsigned __int8 v14; // al
  bool v15; // cf
  bool v16; // al
  KSPIN_LOCK v17; // rax
  unsigned __int16 v18; // ax
  ADDRESS_FAMILY v19; // r15
  KSPIN_LOCK v20; // r10
  ADDRESS_FAMILY v21; // bx
  int v22; // r8d
  int v23; // edx
  bool v24; // di
  __int64 v25; // rsi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  ADDRESS_FAMILY v31; // r15
  KSPIN_LOCK v32; // r10
  ADDRESS_FAMILY v33; // bx
  int v34; // ecx
  KSPIN_LOCK v35; // rdx
  bool v36; // di
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // rsi
  UCHAR v40; // al
  __int64 v41; // rdx
  int v42; // ebx
  UCHAR v43; // al
  __int64 v44; // rdx
  ADDRESS_FAMILY v45; // r15
  KSPIN_LOCK v46; // r10
  ADDRESS_FAMILY v47; // bx
  int v48; // ecx
  KSPIN_LOCK v49; // rdx
  bool v50; // di
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // rsi
  UCHAR v54; // al
  __int64 v55; // rdx
  int v56; // ebx
  UCHAR v57; // al
  __int64 v58; // rdx
  unsigned int ProcessId; // eax
  int v60; // ecx
  unsigned __int16 **v61; // rdx
  int v62; // ecx
  __int64 v63; // r8
  unsigned int v64; // eax
  signed __int64 v65; // rsi
  _DWORD *v66; // rdx
  __int64 v67; // rcx
  signed __int64 v68; // rdi
  unsigned __int16 v69; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v70; // [rsp+70h] [rbp-31h] BYREF
  __int64 v71; // [rsp+78h] [rbp-29h]
  unsigned __int16 v72; // [rsp+80h] [rbp-21h]
  unsigned __int16 v73; // [rsp+82h] [rbp-1Fh]
  __int64 v74; // [rsp+84h] [rbp-1Dh]
  _DWORD v75[6]; // [rsp+90h] [rbp-11h] BYREF
  _BYTE v76[16]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int16 v77; // [rsp+B8h] [rbp+17h]
  unsigned __int16 v78; // [rsp+BAh] [rbp+19h]
  __int64 v79; // [rsp+BCh] [rbp+1Bh]

  v2 = 1024LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 1024LL) )
    {
      TcpProbeTcbSend(SpinLock, v2);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v19 = 23;
      v20 = *((_QWORD *)SpinLock + 2);
      v21 = 23;
      v22 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v22 )
      {
        v21 = *(_WORD *)(v20 + 24);
        v19 = v21;
      }
      v23 = SpinLock[57];
      v24 = v22 != 0;
      LOBYTE(v23) = v22 != 0;
      v25 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(v20 + 24),
              v23,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v70 = SpinLock;
      v71 = 0LL;
      v26 = SOCKADDR_SIZE(v21);
      LOBYTE(v27) = v24;
      v28 = v26;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v27, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v29 = SOCKADDR_SIZE(v19);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
        (unsigned int)&v70,
        v29,
        v30,
        v28,
        v25,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v31 = 23;
      v32 = *((_QWORD *)SpinLock + 2);
      v33 = 23;
      v34 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v34 )
      {
        v33 = *(_WORD *)(v32 + 24);
        v31 = v33;
      }
      v35 = *((_QWORD *)SpinLock + 3);
      v36 = v34 != 0;
      v37 = *(_DWORD *)(v35 + 8);
      v38 = *(_QWORD *)(v35 + 16);
      LOBYTE(v35) = v34 != 0;
      v39 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v32 + 24), v35, 1, v38, v37, SpinLock[57]);
      v70 = SpinLock;
      v71 = 0LL;
      v40 = SOCKADDR_SIZE(v33);
      LOBYTE(v41) = v36;
      v42 = v40;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v41, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v43 = SOCKADDR_SIZE(v31);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
        (unsigned int)&v70,
        v43,
        v44,
        v42,
        v39,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
LABEL_20:
    v17 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v17 + 197) || *((_QWORD *)SpinLock + 4) && (SpinLock[345] & 2) == 0 )
      TcpNotifyRetransmitTimeout(SpinLock, v2);
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    return 0;
  }
  if ( *((char *)SpinLock + 685) >= 0 )
    goto LABEL_4;
  v18 = SpinLock[61];
  if ( (v18 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) )
    {
      if ( (SpinLock[332] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 96) + 16LL) + 140LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206F32 & 4) != 0 )
      {
        v70 = SpinLock;
        v71 = 0LL;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, SpinLock, 3);
        v2 = 1024LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v18 & 0x20) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock, 1024LL);
    v3 = *((_DWORD *)SpinLock + 165);
    if ( v3 )
    {
      if ( v3 == -1 || *((_DWORD *)SpinLock + 159) < v3 )
        goto LABEL_8;
      v16 = 0;
    }
    else
    {
      v14 = *((_BYTE *)SpinLock + 640);
      if ( *((int *)SpinLock + 27) < 4 )
        v15 = v14 < *((_BYTE *)SpinLock + 677);
      else
        v15 = v14 < *((_BYTE *)SpinLock + 676);
      v16 = v15;
    }
    if ( v16 )
    {
LABEL_8:
      v4 = *((_DWORD *)SpinLock + 27);
      if ( v4 == 2 )
      {
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x610u,
          *((struct _KPROCESS **)SpinLock + 89),
          0,
          SpinLock[349],
          **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
          SpinLock[56],
          SpinLock[57]);
      }
      else if ( v4 == 4 )
      {
        v5 = (_QWORD *)*((_QWORD *)SpinLock + 3);
        v6 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1C0206D20;
        v7 = 1550;
        v8 = SpinLock[56];
        v9 = SpinLock[57];
        v10 = (char *)v5[2];
        v69 = v8;
        v11 = **(char ***)(*v5 + 16LL);
        v12 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 89);
        if ( qword_1C0206D20 )
        {
          if ( SpinLock[349] == 2 )
          {
            if ( v12 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v12);
              v8 = v69;
              LODWORD(v70) = ProcessId;
            }
            else
            {
              LODWORD(v70) = 0;
            }
            v60 = *(_DWORD *)v11;
            v61 = &v70;
            v74 = 0LL;
            HIDWORD(v71) = v60;
            v62 = *(_DWORD *)v10;
            v73 = v8;
            v63 = 28LL;
            LODWORD(v71) = v62;
            HIDWORD(v70) = 0;
            v72 = v9;
          }
          else
          {
            if ( dword_1C02069D0 == 6 )
              v7 = 1566;
            if ( v12 )
            {
              v64 = (unsigned int)PsGetProcessId(v12);
              v8 = v69;
              v75[0] = v64;
            }
            else
            {
              v75[0] = 0;
            }
            v75[1] = 0;
            v65 = v11 - v76;
            v66 = v76;
            v67 = 4LL;
            v68 = v10 - v76;
            do
            {
              *v66 = *(_DWORD *)((char *)v66 + v65);
              *(v66 - 4) = *(_DWORD *)((char *)v66 + v68);
              ++v66;
              --v67;
            }
            while ( v67 );
            v79 = 0LL;
            v61 = (unsigned __int16 **)v75;
            v78 = v8;
            v63 = 52LL;
            v77 = v9;
          }
          v6(v7, v61, v63, 0LL);
        }
      }
      TcpRetransmitTcbSend(SpinLock, v2);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
      && (byte_1C0206F31 & 2) != 0 )
    {
      v45 = 23;
      v46 = *((_QWORD *)SpinLock + 2);
      v47 = 23;
      v48 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( !v48 )
      {
        v47 = *(_WORD *)(v46 + 24);
        v45 = v47;
      }
      v49 = *((_QWORD *)SpinLock + 3);
      v50 = v48 != 0;
      v51 = *(_DWORD *)(v49 + 8);
      v52 = *(_QWORD *)(v49 + 16);
      LOBYTE(v49) = v48 != 0;
      v53 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v46 + 24), v49, 1, v52, v51, SpinLock[57]);
      v70 = SpinLock;
      v71 = 0LL;
      v54 = SOCKADDR_SIZE(v47);
      LOBYTE(v55) = v50;
      v56 = v54;
      InetFormatLocalSockAddrAtDispatchLevel(*((_QWORD *)SpinLock + 2), v55, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v57 = SOCKADDR_SIZE(v45);
      McTemplateK0qbr0qbr2qqqpx(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
        (unsigned int)&v70,
        v57,
        v58,
        v56,
        v53,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
    && (byte_1C0206F32 & 4) != 0 )
  {
    v70 = SpinLock;
    v71 = 0LL;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v70, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend(SpinLock, v2);
}
