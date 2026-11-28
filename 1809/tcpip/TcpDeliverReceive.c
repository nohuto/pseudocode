/*
 * XREFs of TcpDeliverReceive @ 0x1C002C320
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpTcbFastDatagram @ 0x1C0029A00 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C00965A4 (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C0149FC8 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C003B134 (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00422E0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpEnqueueTcbInput @ 0x1C00D5028 (TcpEnqueueTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00D7274 (TcpStartRcvWndTuningTimer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00E27A0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_qDD @ 0x1C013611C (WPP_SF_qDD.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 *     TcpSwitchTcbInput @ 0x1C014A284 (TcpSwitchTcbInput.c)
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
  PKSPIN_LOCK v7; // r12
  int v8; // eax
  _QWORD *v9; // r15
  _QWORD *v10; // rsi
  KSPIN_LOCK v13; // rax
  int v14; // edx
  __int16 v15; // r8
  unsigned __int64 v16; // rcx
  char *v17; // rdx
  int v18; // eax
  KSPIN_LOCK v19; // rcx
  KSPIN_LOCK v20; // rdx
  unsigned int v21; // esi
  unsigned int v22; // r8d
  __int16 v23; // cx
  char v24; // al
  int v25; // edx
  int v26; // r8d
  char v27; // r8
  __int64 v28; // rdx
  _QWORD *v31; // [rsp+78h] [rbp-70h]
  __int64 v32; // [rsp+80h] [rbp-68h]
  _DWORD *v33; // [rsp+88h] [rbp-60h] BYREF
  __int64 v34; // [rsp+90h] [rbp-58h]

  v7 = (PKSPIN_LOCK)(SpinLock + 110);
  a2[4] += a5;
  v8 = SpinLock[29];
  v9 = a4;
  v10 = a3;
  v33 = a4;
  v32 = 0LL;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 110) )
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_3;
LABEL_34:
    LOBYTE(v13) = TcpEnqueueTcbInput();
    if ( !(_BYTE)v13 )
    {
      *v9 = 0LL;
      LOBYTE(v13) = TcpNetBufferListChainDelay(v10, v9, a6);
      a2[4] -= a5;
    }
    return v13;
  }
  if ( (v8 & 0x400000) != 0 )
    goto LABEL_34;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  LOBYTE(v13) = TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7);
  if ( !(_BYTE)v13 )
  {
    v10 = a3;
    if ( a3 )
    {
      v9 = v33;
LABEL_9:
      while ( 1 )
      {
        v31 = (_QWORD *)*v10;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                    (_DWORD)SpinLock,
                    (_DWORD)a2,
                    (_DWORD)v10,
                    (_DWORD)a4,
                    (__int64)&v33,
                    a6) < 0 )
          break;
        v32 += (__int64)v33;
        v10 = v31;
        if ( !v31 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
            && byte_1C0206F32 < 0 )
          {
            v33 = SpinLock;
            v34 = 0LL;
            McTemplateK0ppppqpqqqq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_DELIVERY_ACCEPT,
              (unsigned int)&v33,
              (_DWORD)SpinLock,
              (char)a2,
              0,
              a2[4],
              0,
              0,
              0,
              0,
              0,
              SpinLock[102]);
          }
          v16 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + ((unsigned __int64)a6 << 7);
          v17 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
          *(_QWORD *)(v16 + 56) += a2[4];
          v18 = *((_DWORD *)v17 + 9);
          if ( (v18 & 1) != 0 )
            *((_DWORD *)v17 + 9) = v18 | 2;
          else
            TcpStartRcvWndTuningTimer(a7);
          v19 = a2[4];
          v20 = a2[9];
          a2[3] += v19;
          v13 = v20 + v19;
          if ( !(v20 + v19) )
            goto LABEL_31;
          v21 = v20 + v19;
          if ( (SpinLock[166] & 0x100) != 0 )
            TcpRtbNotifyDelivery(SpinLock, v21);
          v22 = v21 + SpinLock[102];
          SpinLock[102] = v22;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              10LL,
              &WPP_338beb27c01c3021888c03026e318916_Traceguids,
              SpinLock,
              v21,
              v22);
          }
          SpinLock[106] -= v21;
          if ( (SpinLock[166] & 1) != 0 )
            *(_QWORD *)(**((_QWORD **)SpinLock + 96) + 48LL) += v21;
          if ( (*((_BYTE *)SpinLock + 681) & 0x20) != 0 )
            goto LABEL_30;
          v23 = *((_WORD *)SpinLock + 60);
          if ( (v23 & 0x80u) == 0 )
          {
            v24 = *((_BYTE *)SpinLock + 682);
            if ( (v24 & 4) == 0 )
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
            if ( !v7 || !v7[3] )
LABEL_29:
              *((_BYTE *)SpinLock + 682) = v24 & 0x7F;
LABEL_30:
            v13 = 0LL;
LABEL_31:
            a2[9] = v13;
            a2[4] = 0LL;
            if ( (SpinLock[166] & 0x20) != 0 )
            {
              LODWORD(v13) = TcpTotalAvailableTcbInput(SpinLock);
              v28 = *(_QWORD *)(*((_QWORD *)SpinLock + 96) + 40LL);
              if ( *(_DWORD *)(v28 + 36) < (unsigned int)v13 )
                *(_DWORD *)(v28 + 36) = v13;
            }
            if ( (SpinLock[30] & 8) != 0 )
            {
              LODWORD(v13) = SpinLock[29];
              if ( (v13 & 0xC0) == 0 )
                LOBYTE(v13) = TcpAcceptFin((PKSPIN_LOCK)SpinLock);
            }
            return v13;
          }
          v25 = SpinLock[29];
          v26 = SpinLock[102];
          if ( (v25 & 0x4000000) != 0 )
          {
            if ( SpinLock[104] - v26 <= 0 )
            {
              SpinLock[29] = v25 & 0xFBFFFFFF;
              *((_WORD *)SpinLock + 60) = v23 & 0xFF7F;
              TcpSwitchTcbInput(SpinLock);
              v27 = *((_BYTE *)SpinLock + 682);
              if ( (v27 & 4) == 0 )
                v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
              if ( !v7[3] )
                *((_BYTE *)SpinLock + 682) = v27 | 0x80;
              goto LABEL_30;
            }
            v24 = *((_BYTE *)SpinLock + 682);
            if ( (v24 & 4) == 0 )
LABEL_52:
              v7 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
          }
          else
          {
            if ( SpinLock[103] - v26 <= 0 )
            {
              SpinLock[29] = v25 | 0x4000000;
              TcpSwitchTcbInput(SpinLock);
            }
            v24 = *((_BYTE *)SpinLock + 682);
            if ( (v24 & 4) == 0 )
              goto LABEL_52;
          }
          if ( !v7[3] )
            goto LABEL_29;
          goto LABEL_30;
        }
      }
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v32;
      if ( v32 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v32);
      *v9 = 0LL;
      LOBYTE(v13) = TcpNetBufferListChainDelay(v10, v9, a6);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206F35 & 0x40) != 0 )
      {
        v33 = SpinLock;
        v34 = 0LL;
        LOBYTE(v13) = McTemplateK0ppppqpqqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                        (unsigned int)&v33,
                        (_DWORD)SpinLock,
                        (char)a2,
                        0,
                        v32,
                        0,
                        a5,
                        0,
                        0,
                        0,
                        SpinLock[102]);
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        SpinLock[29] |= 0x400u;
        LOBYTE(v13) = TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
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
