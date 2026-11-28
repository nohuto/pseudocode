/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0068F04
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C001A1B0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     TcpTailLossProbeTcbSend @ 0x1C008DBF0 (TcpTailLossProbeTcbSend.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpCanRetransmitTcbSend @ 0x1C00EF2A0 (TcpCanRetransmitTcbSend.c)
 *     TcpProbeTcbSend @ 0x1C00EFF88 (TcpProbeTcbSend.c)
 *     McTemplateK0qbqbqqqp @ 0x1C00F1FD8 (McTemplateK0qbqbqqqp.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C010A5F0 (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C011259C (TcpExitBHModeDuetoTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v5; // eax
  int v6; // eax
  _QWORD *v7; // rax
  unsigned int v8; // ebx
  void (__fastcall *v9)(_QWORD, _QWORD *, __int64, _QWORD); // r15
  __int16 v10; // r13
  char *v11; // rdi
  char *v12; // r14
  struct _KPROCESS *v13; // rcx
  unsigned __int8 v15; // al
  bool v16; // cf
  bool v17; // al
  __int64 v18; // rax
  _QWORD *v19; // rax
  unsigned int ProcessId; // eax
  signed __int64 v21; // r14
  _DWORD *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // rdi
  _QWORD *v25; // rdx
  __int64 v26; // r8
  __int16 v27; // ax
  ADDRESS_FAMILY v28; // r14
  __int64 v29; // rax
  int v30; // r15d
  ADDRESS_FAMILY v31; // r10
  ADDRESS_FAMILY v32; // bx
  __int64 v33; // rdi
  UCHAR v34; // al
  __int64 v35; // rdx
  int v36; // ebx
  int v37; // r9d
  __int64 v38; // rdx
  __int64 v39; // rax
  ADDRESS_FAMILY v40; // r14
  int v41; // r15d
  int v42; // ecx
  ADDRESS_FAMILY v43; // bx
  __int64 v44; // rdi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  int v48; // r9d
  __int64 v49; // rdx
  __int64 v50; // rax
  ADDRESS_FAMILY v51; // r14
  int v52; // r15d
  int v53; // ecx
  ADDRESS_FAMILY v54; // bx
  __int64 v55; // rdi
  UCHAR v56; // al
  __int64 v57; // rdx
  int v58; // ebx
  int v59; // r9d
  __int64 v60; // rdx
  unsigned int v61; // eax
  int v62; // ecx
  unsigned int v63; // eax
  signed __int64 v64; // r14
  _DWORD *v65; // rdx
  __int64 v66; // rcx
  signed __int64 v67; // rdi
  __int16 v68; // [rsp+68h] [rbp-39h]
  unsigned int v69; // [rsp+70h] [rbp-31h] BYREF
  int v70; // [rsp+74h] [rbp-2Dh]
  _BYTE v71[16]; // [rsp+88h] [rbp-19h] BYREF
  __int16 v72; // [rsp+98h] [rbp-9h]
  __int16 v73; // [rsp+9Ah] [rbp-7h]
  int v74; // [rsp+9Ch] [rbp-5h]
  __int64 v75; // [rsp+A0h] [rbp-1h]
  __int64 v76; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v77; // [rsp+B0h] [rbp+Fh]
  __int16 v78; // [rsp+B8h] [rbp+17h]
  __int16 v79; // [rsp+BAh] [rbp+19h]
  int v80; // [rsp+BCh] [rbp+1Bh]
  __int64 v81; // [rsp+C0h] [rbp+1Fh]

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 568) || (unsigned __int8)TcpCanRetransmitTcbSend(a1, 0LL, a3, 0LL) )
    {
      TcpProbeTcbSend(a1, a2, a3, v3);
      return 1;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist != (_BYTE)v3 && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v28 = 23;
    v29 = *(_QWORD *)(a1 + 16);
    v30 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v30 )
    {
      v31 = *(_WORD *)(v29 + 24);
      v32 = 23;
    }
    else
    {
      v32 = *(_WORD *)(v29 + 24);
      v31 = v32;
    }
    if ( !v30 )
    {
      v31 = *(_WORD *)(v29 + 24);
      v28 = v31;
    }
    LOBYTE(a2) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
    v33 = InetFormatSockAddrAtDispatchLevel(
            v31,
            a2,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v76 = a1;
    v77 = 0LL;
    v34 = SOCKADDR_SIZE(v32);
    LOBYTE(v35) = v30;
    v36 = v34;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v35,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v37 = SOCKADDR_SIZE(v28);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
      (unsigned int)&v76,
      v37,
      v38,
      v36,
      v33,
      0,
      0,
      0,
      a1);
    goto LABEL_86;
  }
  if ( *(_DWORD *)(a1 + 108) == 6 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v39 = *(_QWORD *)(a1 + 16);
    v40 = 23;
    v41 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v41 )
    {
      v42 = *(unsigned __int16 *)(v39 + 24);
      v43 = 23;
    }
    else
    {
      v43 = *(_WORD *)(v39 + 24);
      v42 = v43;
    }
    if ( !v41 )
    {
      v42 = *(unsigned __int16 *)(v39 + 24);
      v40 = *(_WORD *)(v39 + 24);
    }
    v44 = InetFormatSockAddrAtDispatchLevel(
            v42,
            v41 != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v76 = a1;
    v77 = 0LL;
    v45 = SOCKADDR_SIZE(v43);
    LOBYTE(v46) = v41;
    v47 = v45;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v46,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v48 = SOCKADDR_SIZE(v40);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
      (unsigned int)&v76,
      v48,
      v49,
      v47,
      v44,
      0,
      0,
      0,
      a1);
LABEL_86:
    v3 = 0LL;
LABEL_20:
    v18 = *(_QWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 116) |= 0x400u;
    if ( *(_BYTE *)(v18 + 197) != (_BYTE)v3 || *(_QWORD *)(a1 + 32) != v3 && (*(_BYTE *)(a1 + 618) & 2) == 0 )
      TcpNotifyRetransmitTimeout(a1);
    TcpAbortTcbDelivery(a1, -1073741643);
    return 0;
  }
  if ( *(char *)(a1 + 613) >= 0 )
    goto LABEL_4;
  v27 = *(_WORD *)(a1 + 122);
  if ( (v27 & 0x80u) != 0 )
  {
    if ( !*(_BYTE *)(a1 + 568) )
    {
      if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL) + 140LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        v76 = a1;
        v77 = 0LL;
        McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v76, a1, 3);
        v3 = 0LL;
      }
    }
    goto LABEL_4;
  }
  if ( (v27 & 0x40) == 0 )
  {
LABEL_4:
    if ( (*(_WORD *)(a1 + 120) & 0x800) != 0 && *(_BYTE *)(a1 + 169) > 2u )
    {
      TcpExitBHModeDuetoTimeout(a1, a2, a3, 0LL);
      v3 = 0LL;
    }
    v5 = *(_DWORD *)(a1 + 588);
    if ( v5 )
    {
      if ( v5 == -1 || *(_DWORD *)(a1 + 564) < v5 )
      {
LABEL_8:
        v6 = *(_DWORD *)(a1 + 108);
        if ( v6 == 2 )
        {
          v19 = *(_QWORD **)(a1 + 24);
          v8 = 1552;
          v9 = (void (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))qword_1C01E9D00;
          a3 = *(unsigned __int16 *)(a1 + 112);
          v10 = *(_WORD *)(a1 + 114);
          v11 = (char *)v19[2];
          v68 = *(_WORD *)(a1 + 112);
          v12 = **(char ***)(*v19 + 16LL);
          v13 = *(struct _KPROCESS **)(a1 + 640);
          if ( !qword_1C01E9D00 )
          {
LABEL_11:
            TcpRetransmitTcbSend(a1, a2, a3, v3);
            return 1;
          }
          if ( *(_WORD *)(a1 + 626) != 2 )
          {
            if ( dword_1C01E99B0 == 6 )
              v8 = 1568;
            if ( v13 )
            {
              ProcessId = (unsigned int)PsGetProcessId(v13);
              LOWORD(a3) = v68;
              v69 = ProcessId;
            }
            else
            {
              v69 = 0;
            }
            v70 = 0;
            v21 = v12 - v71;
            v22 = v71;
            v23 = 4LL;
            v24 = v11 - v71;
            do
            {
              *v22 = *(_DWORD *)((char *)v22 + v21);
              *(v22 - 4) = *(_DWORD *)((char *)v22 + v24);
              ++v22;
              --v23;
            }
            while ( v23 );
            goto LABEL_31;
          }
        }
        else
        {
          if ( v6 != 4 )
            goto LABEL_11;
          v7 = *(_QWORD **)(a1 + 24);
          v8 = 1550;
          v9 = (void (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))qword_1C01E9D00;
          a3 = *(unsigned __int16 *)(a1 + 112);
          v10 = *(_WORD *)(a1 + 114);
          v11 = (char *)v7[2];
          v68 = *(_WORD *)(a1 + 112);
          v12 = **(char ***)(*v7 + 16LL);
          v13 = *(struct _KPROCESS **)(a1 + 640);
          if ( !qword_1C01E9D00 )
            goto LABEL_11;
          if ( *(_WORD *)(a1 + 626) != 2 )
          {
            if ( dword_1C01E99B0 == 6 )
              v8 = 1566;
            if ( v13 )
            {
              v63 = (unsigned int)PsGetProcessId(v13);
              LOWORD(a3) = v68;
              v69 = v63;
            }
            else
            {
              v69 = 0;
            }
            v70 = 0;
            v64 = v12 - v71;
            v65 = v71;
            v66 = 4LL;
            v67 = v11 - v71;
            do
            {
              *v65 = *(_DWORD *)((char *)v65 + v64);
              *(v65 - 4) = *(_DWORD *)((char *)v65 + v67);
              ++v65;
              --v66;
            }
            while ( v66 );
LABEL_31:
            v73 = a3;
            v25 = &v69;
            v26 = 56LL;
            v74 = 0;
            v75 = 0LL;
            v72 = v10;
LABEL_32:
            v9(v8, v25, v26, 0LL);
            goto LABEL_11;
          }
        }
        if ( v13 )
        {
          v61 = (unsigned int)PsGetProcessId(v13);
          LOWORD(a3) = v68;
          LODWORD(v76) = v61;
        }
        else
        {
          LODWORD(v76) = 0;
        }
        v25 = &v76;
        HIDWORD(v77) = *(_DWORD *)v12;
        v62 = *(_DWORD *)v11;
        v79 = a3;
        v26 = 32LL;
        LODWORD(v77) = v62;
        HIDWORD(v76) = 0;
        v78 = v10;
        v81 = 0LL;
        v80 = 0;
        goto LABEL_32;
      }
      v17 = 0;
    }
    else
    {
      v15 = *(_BYTE *)(a1 + 568);
      if ( *(int *)(a1 + 108) >= 4 )
        v16 = v15 < *(_BYTE *)(a1 + 604);
      else
        v16 = v15 < *(_BYTE *)(a1 + 605);
      v17 = v16;
    }
    if ( v17 )
      goto LABEL_8;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
      || TcpipTraceFiltersExist && (*(_WORD *)(a1 + 618) & 0x200) == 0
      || (Microsoft_Windows_TCPIPEnableBits & 0x200) == 0 )
    {
      goto LABEL_20;
    }
    v50 = *(_QWORD *)(a1 + 16);
    v51 = 23;
    v52 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v52 )
    {
      v53 = *(unsigned __int16 *)(v50 + 24);
      v54 = 23;
    }
    else
    {
      v54 = *(_WORD *)(v50 + 24);
      v53 = v54;
    }
    if ( !v52 )
    {
      v53 = *(unsigned __int16 *)(v50 + 24);
      v51 = *(_WORD *)(v50 + 24);
    }
    v55 = InetFormatSockAddrAtDispatchLevel(
            v53,
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v76 = a1;
    v77 = 0LL;
    v56 = SOCKADDR_SIZE(v54);
    LOBYTE(v57) = v52;
    v58 = v56;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v57,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v59 = SOCKADDR_SIZE(v51);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
      (unsigned int)&v76,
      v59,
      v60,
      v58,
      v55,
      0,
      0,
      0,
      a1);
    goto LABEL_86;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
  {
    v76 = a1;
    v77 = 0LL;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v76, a1, 2);
  }
  return TcpTailLossProbeTcbSend(a1);
}
