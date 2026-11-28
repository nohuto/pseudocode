/*
 * XREFs of TcpDeliverReceive @ 0x1C0026330
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C014BAF4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0026F70 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C002BFDC (TcpNetBufferListChainDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C002C8D8 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverFinToClient @ 0x1C0041A08 (TcpDeliverFinToClient.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00BE72C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1C00BEB10 (TcpEnqueueTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00C5D58 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 */

char __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
        KSPIN_LOCK *a2,
        _QWORD *a3,
        KSPIN_LOCK *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  int v8; // ecx
  KSPIN_LOCK *v9; // r15
  _QWORD *v10; // rsi
  KSPIN_LOCK v12; // rax
  int v13; // edx
  __int16 v14; // r8
  _QWORD *v15; // r13
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  int v19; // eax
  KSPIN_LOCK v20; // rcx
  KSPIN_LOCK v21; // rdx
  __int64 v22; // rdx
  char v24; // [rsp+30h] [rbp-B8h]
  int v25; // [rsp+60h] [rbp-88h]
  int v26; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+70h] [rbp-78h]
  KSPIN_LOCK *v29; // [rsp+80h] [rbp-68h] BYREF
  __int64 v30; // [rsp+88h] [rbp-60h]

  a2[4] += a5;
  v8 = *((_DWORD *)SpinLock + 29);
  v9 = a4;
  v10 = a3;
  v29 = a4;
  v27 = 0LL;
  if ( a2 == SpinLock + 49 )
  {
    if ( (v8 & 0x200000) == 0 )
      goto LABEL_3;
LABEL_28:
    LOBYTE(v12) = TcpEnqueueTcbInput();
    if ( !(_BYTE)v12 )
    {
      *v9 = 0LL;
      LOBYTE(v12) = TcpNetBufferListChainDelay(v10, v9, a6);
      a2[4] -= a5;
    }
    return v12;
  }
  if ( (v8 & 0x400000) != 0 )
    goto LABEL_28;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  LOBYTE(v12) = TcpDeliverDataToClient(SpinLock, a6, a7);
  if ( !(_BYTE)v12 )
  {
    v10 = a3;
    if ( a3 )
    {
      v9 = v29;
LABEL_9:
      while ( 1 )
      {
        v15 = (_QWORD *)*v10;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(v8, (_DWORD)a2, (_DWORD)v10, (_DWORD)a4, (__int64)&v29, a6) < 0 )
          break;
        v10 = v15;
        v27 += (__int64)v29;
        if ( !v15 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v29 = 0LL;
            v30 = 0LL;
            if ( byte_1C020AC92 < 0 )
            {
              v25 = *((_DWORD *)SpinLock + 90);
              v24 = a2[4];
              v30 = 0LL;
              v29 = SpinLock;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_ACCEPT,
                (unsigned int)&v29,
                (_DWORD)SpinLock,
                (char)a2,
                0,
                v24,
                0,
                0,
                0,
                0,
                0,
                v25);
            }
          }
          v17 = *(_QWORD *)(SpinLock[2] + 128) + ((unsigned __int64)a6 << 7);
          v18 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
          *(_QWORD *)(v17 + 56) += a2[4];
          v19 = *((_DWORD *)v18 + 9);
          if ( (v19 & 1) != 0 )
            *((_DWORD *)v18 + 9) = v19 | 2;
          else
            TcpStartRcvWndTuningTimer(a7);
          v20 = a2[4];
          v21 = a2[9];
          a2[3] += v20;
          v12 = v21 + v20;
          if ( v21 + v20 )
          {
            TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v20 + v21), v16, a4);
            v12 = 0LL;
          }
          a2[9] = v12;
          a2[4] = 0LL;
          if ( (SpinLock[77] & 0x20) != 0 )
          {
            LODWORD(v12) = TcpTotalAvailableTcbInput(SpinLock, v21, v16);
            v22 = *(_QWORD *)(SpinLock[91] + 40);
            if ( *(_DWORD *)(v22 + 36) < (unsigned int)v12 )
              *(_DWORD *)(v22 + 36) = v12;
          }
          if ( (SpinLock[15] & 8) != 0 )
          {
            LODWORD(v12) = *((_DWORD *)SpinLock + 29);
            if ( (v12 & 0xC0) == 0 )
              LOBYTE(v12) = TcpAcceptFin(SpinLock);
          }
          return v12;
        }
      }
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v27;
      if ( v27 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v27, v16, a4);
      *v9 = 0LL;
      LOBYTE(v12) = TcpNetBufferListChainDelay(v10, v9, a6);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && (byte_1C020AC95 & 0x40) != 0 )
      {
        v26 = *((_DWORD *)SpinLock + 90);
        v30 = 0LL;
        v29 = SpinLock;
        LOBYTE(v12) = McTemplateK0ppppqpqqqq(
                        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                        (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                        (unsigned int)&v29,
                        (_DWORD)SpinLock,
                        (char)a2,
                        0,
                        v27,
                        0,
                        a5,
                        0,
                        0,
                        0,
                        v26);
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        *((_DWORD *)SpinLock + 29) |= 0x400u;
        LOBYTE(v12) = TcpAbortTcbDelivery(SpinLock);
      }
    }
    else
    {
      v13 = *((_DWORD *)SpinLock + 29);
      v14 = *((_WORD *)SpinLock + 60);
      LOBYTE(v12) = (v14 & 8) != 0;
      if ( (((v13 & 0x40) == 0) & (unsigned __int8)v12) != 0 && !a2[10] )
      {
        if ( (v13 & 0x80u) == 0 )
        {
          TcpAcceptFin(SpinLock);
          v14 = *((_WORD *)SpinLock + 60);
          v13 = *((_DWORD *)SpinLock + 29);
        }
        LOBYTE(v12) = (v14 & 2) == 0;
        if ( (((v13 & 0x100) == 0) & (unsigned __int8)v12) != 0 )
          LOBYTE(v12) = TcpDeliverFinToClient(SpinLock);
      }
    }
  }
  return v12;
}
