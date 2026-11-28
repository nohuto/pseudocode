/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0060EB8
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     InetTraceBasicData @ 0x1C005E7CC (InetTraceBasicData.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0081050 (SOCKADDR_SIZE.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0093904 (TcpTailLossProbeTcbSend.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C009DBEC (TcpExitBHModeDuetoTimeout.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpProbeTcbSend @ 0x1C00FF278 (TcpProbeTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C01014B8 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0101EC8 (TcpCanRetransmitTcbSend.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C01169CC (TcpNotifyRetransmitTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // eax
  int v6; // eax
  __int64 *v7; // rax
  void (__fastcall *v8)(_QWORD, unsigned __int16 **, __int64, _QWORD); // r15
  unsigned __int16 v9; // r13
  unsigned int v10; // ebx
  char *v11; // rdi
  __int64 v12; // rax
  char **v13; // rcx
  char *v14; // rsi
  struct _KPROCESS *v15; // rcx
  unsigned __int8 v17; // al
  bool v18; // cf
  bool v19; // al
  KSPIN_LOCK v20; // rax
  unsigned __int16 v21; // ax
  ADDRESS_FAMILY v22; // r15
  KSPIN_LOCK v23; // r10
  ADDRESS_FAMILY v24; // di
  int v25; // r8d
  int v26; // edx
  bool v27; // bl
  __int64 v28; // rax
  __int64 v29; // rsi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // rdx
  ADDRESS_FAMILY v35; // r15
  KSPIN_LOCK v36; // r10
  ADDRESS_FAMILY v37; // di
  int v38; // ecx
  KSPIN_LOCK v39; // rdx
  bool v40; // bl
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // rsi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // edi
  UCHAR v48; // al
  __int64 v49; // rdx
  ADDRESS_FAMILY v50; // r15
  KSPIN_LOCK v51; // r10
  ADDRESS_FAMILY v52; // di
  int v53; // ecx
  KSPIN_LOCK v54; // rdx
  bool v55; // bl
  int v56; // eax
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rsi
  UCHAR v60; // al
  __int64 v61; // rdx
  int v62; // edi
  UCHAR v63; // al
  __int64 v64; // rdx
  unsigned int ProcessId; // eax
  int v66; // ecx
  unsigned __int16 **v67; // rdx
  int v68; // ecx
  __int64 v69; // r8
  unsigned int v70; // eax
  signed __int64 v71; // rsi
  __int128 *v72; // rdx
  __int64 v73; // rcx
  signed __int64 v74; // rdi
  unsigned __int16 v75; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v76; // [rsp+70h] [rbp-31h] BYREF
  __int64 v77; // [rsp+78h] [rbp-29h]
  unsigned __int16 v78; // [rsp+80h] [rbp-21h]
  __int16 v79; // [rsp+82h] [rbp-1Fh]
  __int64 v80; // [rsp+84h] [rbp-1Dh]
  _DWORD v81[2]; // [rsp+90h] [rbp-11h] BYREF
  __int128 v82; // [rsp+98h] [rbp-9h]
  __int128 v83; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int16 v84; // [rsp+B8h] [rbp+17h]
  __int16 v85; // [rsp+BAh] [rbp+19h]
  __int64 v86; // [rsp+BCh] [rbp+1Bh]

  v4 = 1024LL;
  if ( (SpinLock[60] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) || (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock, 1024LL) )
    {
      TcpProbeTcbSend(SpinLock, v4);
      return 1;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v77 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v22 = 23;
        v23 = *((_QWORD *)SpinLock + 2);
        v24 = 23;
        v25 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v25 )
        {
          v24 = *(_WORD *)(v23 + 24);
          v22 = v24;
        }
        v26 = SpinLock[57];
        v27 = v25 != 0;
        LOBYTE(v26) = v25 != 0;
        v28 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(v23 + 24),
                v26,
                1,
                *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
                *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
                SpinLock[57]);
        v77 = 0LL;
        v29 = v28;
        v76 = SpinLock;
        v30 = SOCKADDR_SIZE(v24);
        LOBYTE(v31) = v27;
        v32 = v30;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v31,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v33 = SOCKADDR_SIZE(v22);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
          (unsigned int)&v76,
          v33,
          v34,
          v32,
          v29,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_20;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v77 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v35 = 23;
        v36 = *((_QWORD *)SpinLock + 2);
        v37 = 23;
        v38 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v38 )
        {
          v37 = *(_WORD *)(v36 + 24);
          v35 = v37;
        }
        v39 = *((_QWORD *)SpinLock + 3);
        v40 = v38 != 0;
        v41 = *(_DWORD *)(v39 + 8);
        v42 = *(_QWORD *)(v39 + 16);
        LOBYTE(v39) = v38 != 0;
        v43 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v36 + 24), v39, 1, v42, v41, SpinLock[57]);
        v77 = 0LL;
        v44 = v43;
        v76 = SpinLock;
        v45 = SOCKADDR_SIZE(v37);
        LOBYTE(v46) = v40;
        v47 = v45;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v46,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v48 = SOCKADDR_SIZE(v35);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
          (unsigned int)&v76,
          v48,
          v49,
          v47,
          v44,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
LABEL_20:
    v20 = *((_QWORD *)SpinLock + 2);
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    if ( *(_BYTE *)(v20 + 197) || *((_QWORD *)SpinLock + 4) && (SpinLock[345] & 2) == 0 )
      TcpNotifyRetransmitTimeout(SpinLock, v4);
    TcpAbortTcbDelivery(SpinLock, -1073741643);
    return 0;
  }
  if ( *((char *)SpinLock + 685) >= 0 )
    goto LABEL_4;
  v21 = SpinLock[61];
  if ( (v21 & 0x40) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 640) )
    {
      if ( (SpinLock[332] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 98) + 16LL) + 140LL);
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0)
        && (byte_1C0206D42 & 4) != 0 )
      {
        v77 = 0LL;
        v76 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          &v76,
          SpinLock,
          3);
        v4 = 1024LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v21 & 0x20) == 0 )
  {
LABEL_4:
    if ( (SpinLock[60] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock, 1024LL);
    v5 = *((_DWORD *)SpinLock + 165);
    if ( v5 )
    {
      if ( v5 == -1 || *((_DWORD *)SpinLock + 159) < v5 )
        goto LABEL_8;
      v19 = 0;
    }
    else
    {
      v17 = *((_BYTE *)SpinLock + 640);
      if ( *((int *)SpinLock + 27) < 4 )
        v18 = v17 < *((_BYTE *)SpinLock + 677);
      else
        v18 = v17 < *((_BYTE *)SpinLock + 676);
      v19 = v18;
    }
    if ( v19 )
    {
LABEL_8:
      v6 = *((_DWORD *)SpinLock + 27);
      if ( v6 == 2 )
      {
        InetTraceBasicData(
          (__int64)&TcpInetTransport,
          0x610u,
          *((struct _KPROCESS **)SpinLock + 91),
          0,
          SpinLock[349],
          **(char ***)(**((_QWORD **)SpinLock + 3) + 16LL),
          *(char **)(*((_QWORD *)SpinLock + 3) + 16LL),
          SpinLock[56],
          SpinLock[57]);
      }
      else if ( v6 == 4 )
      {
        v7 = (__int64 *)*((_QWORD *)SpinLock + 3);
        v8 = (void (__fastcall *)(_QWORD, unsigned __int16 **, __int64, _QWORD))qword_1C0206A20;
        a3 = SpinLock[56];
        v9 = SpinLock[57];
        v10 = 1550;
        v11 = (char *)v7[2];
        v12 = *v7;
        v75 = SpinLock[56];
        v82 = 0LL;
        v13 = *(char ***)(v12 + 16);
        v83 = 0LL;
        v14 = *v13;
        v15 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 91);
        if ( qword_1C0206A20 )
        {
          if ( SpinLock[349] == 2 )
          {
            if ( v15 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v15);
              LOWORD(a3) = v75;
              LODWORD(v76) = ProcessId;
            }
            else
            {
              LODWORD(v76) = 0;
            }
            v66 = *(_DWORD *)v14;
            v67 = &v76;
            v80 = 0LL;
            HIDWORD(v77) = v66;
            v68 = *(_DWORD *)v11;
            v79 = a3;
            v69 = 28LL;
            LODWORD(v77) = v68;
            HIDWORD(v76) = 0;
            v78 = v9;
          }
          else
          {
            if ( dword_1C02066D0 == 6 )
              v10 = 1566;
            if ( v15 )
            {
              v70 = (unsigned int)PsGetProcessId(v15);
              LOWORD(a3) = v75;
              v81[0] = v70;
            }
            else
            {
              v81[0] = 0;
            }
            v81[1] = 0;
            v71 = v14 - (char *)&v83;
            v72 = &v83;
            v73 = 4LL;
            v74 = v11 - (char *)&v83;
            do
            {
              *(_DWORD *)v72 = *(_DWORD *)((char *)v72 + v71);
              *((_DWORD *)v72 - 4) = *(_DWORD *)((char *)v72 + v74);
              v72 = (__int128 *)((char *)v72 + 4);
              --v73;
            }
            while ( v73 );
            v86 = 0LL;
            v67 = (unsigned __int16 **)v81;
            v85 = a3;
            v69 = 52LL;
            v84 = v9;
          }
          v8(v10, v67, v69, 0LL);
        }
      }
      TcpRetransmitTcbSend((__int64)SpinLock, v4, a3);
      return 1;
    }
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) )
    {
      v77 = 0LL;
      if ( (byte_1C0206D41 & 2) != 0 )
      {
        v50 = 23;
        v51 = *((_QWORD *)SpinLock + 2);
        v52 = 23;
        v53 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( !v53 )
        {
          v52 = *(_WORD *)(v51 + 24);
          v50 = v52;
        }
        v54 = *((_QWORD *)SpinLock + 3);
        v55 = v53 != 0;
        v56 = *(_DWORD *)(v54 + 8);
        v57 = *(_QWORD *)(v54 + 16);
        LOBYTE(v54) = v53 != 0;
        v58 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v51 + 24), v54, 1, v57, v56, SpinLock[57]);
        v77 = 0LL;
        v59 = v58;
        v76 = SpinLock;
        v60 = SOCKADDR_SIZE(v52);
        LOBYTE(v61) = v55;
        v62 = v60;
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v61,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v63 = SOCKADDR_SIZE(v50);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
          (unsigned int)&v76,
          v63,
          v64,
          v62,
          v59,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
    goto LABEL_20;
  }
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (SpinLock[345] & 0x200) != 0) && (byte_1C0206D42 & 4) != 0 )
  {
    v77 = 0LL;
    v76 = SpinLock;
    McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v76, SpinLock, 2);
  }
  return TcpTailLossProbeTcbSend((PKSPIN_LOCK)SpinLock);
}
