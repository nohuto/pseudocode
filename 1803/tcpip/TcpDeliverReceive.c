/*
 * XREFs of TcpDeliverReceive @ 0x1C0021060
 * Callers:
 *     TcpInspectReceive @ 0x1C0001FC8 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C010F7E4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0069EC8 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C008E360 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1C008EB64 (TcpTotalAvailableTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0091798 (TcpStartRcvWndTuningTimer.c)
 *     TcpEnqueueTcbInput @ 0x1C0092500 (TcpEnqueueTcbInput.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WPP_SF_qDd @ 0x1C00F0FD0 (WPP_SF_qDd.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpSwitchTcbInput @ 0x1C010FF24 (TcpSwitchTcbInput.c)
 */

char __fastcall TcpDeliverReceive(
        _DWORD *SpinLock,
        KSPIN_LOCK *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  PKSPIN_LOCK v7; // r13
  int v8; // eax
  _QWORD *v9; // rbx
  _QWORD *v10; // r15
  KSPIN_LOCK v13; // rax
  int v14; // edx
  __int16 v15; // r8
  _QWORD *v16; // r12
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  int v19; // eax
  KSPIN_LOCK v20; // rcx
  KSPIN_LOCK v21; // rdx
  unsigned int v22; // r14d
  unsigned int v23; // r8d
  __int16 v24; // cx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v26; // rbx
  KSPIN_LOCK *v27; // rbp
  KSPIN_LOCK v28; // rbx
  unsigned int *v29; // rbp
  int v30; // edx
  int v31; // r8d
  __int64 v32; // rdx
  __int64 v33; // r14
  __int64 v37; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v39[2]; // [rsp+A0h] [rbp-68h] BYREF

  v7 = (PKSPIN_LOCK)(SpinLock + 94);
  a2[4] += a5;
  v8 = SpinLock[29];
  v9 = a3;
  v10 = a4;
  v39[0] = a5;
  v38[0] = 0LL;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
  {
    if ( (v8 & 0x800000) == 0 )
      goto LABEL_3;
LABEL_43:
    LOBYTE(v13) = TcpEnqueueTcbInput();
    if ( !(_BYTE)v13 )
    {
      *v10 = 0LL;
      LOBYTE(v13) = TcpNetBufferListChainDelay(v9, v10, a6);
      a2[4] -= a5;
    }
    return v13;
  }
  if ( (v8 & 0x1000000) != 0 )
    goto LABEL_43;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  LOBYTE(v13) = TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7);
  if ( !(_BYTE)v13 )
  {
    v9 = a3;
    if ( a3 )
    {
      v10 = a4;
LABEL_9:
      while ( 1 )
      {
        v16 = (_QWORD *)*v9;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                    (_DWORD)SpinLock,
                    (_DWORD)a2,
                    (_DWORD)v9,
                    (_DWORD)a4,
                    (__int64)&v37,
                    a6) < 0 )
          break;
        v9 = v16;
        v38[0] += v37;
        if ( !v16 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
            && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
          {
            v39[0] = SpinLock;
            v39[1] = 0LL;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)v39,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              a2[4],
              0,
              0,
              0,
              0,
              0,
              SpinLock[86]);
          }
          v17 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)a6 << 7);
          v18 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
          *(_QWORD *)(v17 + 56) += a2[4];
          v19 = *((_DWORD *)v18 + 9);
          if ( (v19 & 1) != 0 )
            *((_DWORD *)v18 + 9) = v19 | 4;
          else
            TcpStartRcvWndTuningTimer(a7);
          v20 = a2[4];
          v21 = a2[9];
          a2[3] += v20;
          v13 = v21 + v20;
          if ( !(v21 + v20) )
            goto LABEL_30;
          v22 = v20 + v21;
          if ( (SpinLock[148] & 0x100) != 0 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v26 = MEMORY[0xFFFFF78000000008];
              v27 = &TimerTable[51 * LockArray_high];
              if ( MEMORY[0xFFFFF78000000008] != v27[3] )
              {
                v27[2] = TcpConvertPerformanceCounterToMicroseconds(
                           &TimerTable[51 * LockArray_high],
                           MEMORY[0xFFFFF78000000008]);
                v27[3] = v26;
              }
              v28 = v27[2];
            }
            else
            {
              LODWORD(v28) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
                SpinLock,
                v22);
            }
            v29 = *(unsigned int **)(*((_QWORD *)SpinLock + 87) + 56LL);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                30LL,
                &WPP_a4904c2f323c353de826a3caf0e49b24_Traceguids,
                SpinLock);
            }
            TcpBwManageTrackedData((__int64)SpinLock, v29, v28);
            if ( (SpinLock[148] & 0x100) != 0 )
              *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 64LL) + 4LL) += v22;
          }
          v23 = v22 + SpinLock[86];
          SpinLock[86] = v23;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_2dc5d37d28c2371d36f2780af581ff98_Traceguids,
              SpinLock,
              v22,
              v23);
          }
          SpinLock[90] -= v22;
          if ( (SpinLock[148] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 87) + 48LL) += v22;
          if ( *((char *)SpinLock + 609) < 0 )
            goto LABEL_29;
          v24 = *((_WORD *)SpinLock + 60);
          if ( (v24 & 0x100) == 0 )
          {
            if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
            if ( !v7 || !v7[3] )
LABEL_28:
              *((_BYTE *)SpinLock + 611) &= ~2u;
LABEL_29:
            v13 = 0LL;
LABEL_30:
            a2[9] = v13;
            a2[4] = 0LL;
            if ( (SpinLock[148] & 0x20) != 0 )
            {
              LODWORD(v13) = TcpTotalAvailableTcbInput(SpinLock);
              v32 = *(_QWORD *)(*((_QWORD *)SpinLock + 87) + 40LL);
              if ( *(_DWORD *)(v32 + 36) < (unsigned int)v13 )
                *(_DWORD *)(v32 + 36) = v13;
            }
            if ( (SpinLock[30] & 8) != 0 )
            {
              LODWORD(v13) = SpinLock[29];
              if ( (v13 & 0xC0) == 0 )
                LOBYTE(v13) = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            }
            return v13;
          }
          v30 = SpinLock[29];
          v31 = SpinLock[86];
          if ( (v30 & 0x10000000) != 0 )
          {
            if ( SpinLock[88] - v31 <= 0 )
            {
              SpinLock[29] = v30 & 0xEFFFFFFF;
              *((_WORD *)SpinLock + 60) = v24 & 0xFEFF;
              TcpSwitchTcbInput(SpinLock);
              if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
                v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
              if ( !v7[3] )
                *((_BYTE *)SpinLock + 611) |= 2u;
              goto LABEL_29;
            }
            if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
LABEL_66:
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 60);
          }
          else
          {
            if ( SpinLock[87] - v31 <= 0 )
            {
              SpinLock[29] = v30 | 0x10000000;
              TcpSwitchTcbInput(SpinLock);
            }
            if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
              goto LABEL_66;
          }
          if ( !v7[3] )
            goto LABEL_28;
          goto LABEL_29;
        }
      }
      v33 = v38[0];
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v33;
      if ( v33 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v33);
      *v10 = 0LL;
      LOBYTE(v13) = TcpNetBufferListChainDelay(v9, v10, a6);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
        && (dword_1C01E9F14 & 0x4000) != 0 )
      {
        v38[0] = SpinLock;
        v38[1] = 0LL;
        LOBYTE(v13) = McTemplateK0ppppqpqqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                        (unsigned int)v38,
                        (_DWORD)SpinLock,
                        (char)a2,
                        0,
                        v33,
                        0,
                        v39[0],
                        0,
                        0,
                        0,
                        SpinLock[86]);
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        SpinLock[29] |= 0x400u;
        LOBYTE(v13) = TcpAbortTcbDelivery(SpinLock, 3221225506LL);
      }
    }
    else
    {
      v14 = SpinLock[29];
      v15 = *((_WORD *)SpinLock + 60);
      LOBYTE(v13) = (v15 & 8) != 0;
      if ( (((v14 & 0x40) == 0) & (unsigned __int8)v13) != 0 && !a2[10] )
      {
        if ( (v14 & 0x80u) == 0 )
        {
          TcpAcceptFin((PKSPIN_LOCK)SpinLock);
          v15 = *((_WORD *)SpinLock + 60);
          v14 = SpinLock[29];
        }
        LOBYTE(v13) = (v15 & 2) == 0;
        if ( (((v14 & 0x100) == 0) & (unsigned __int8)v13) != 0 )
          LOBYTE(v13) = TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
      }
    }
  }
  return v13;
}
