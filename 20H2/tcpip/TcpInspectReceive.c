/*
 * XREFs of TcpInspectReceive @ 0x1C004EE4C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C0115DD0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     InetInspectReceive @ 0x1C004EF50 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C004F0A8 (TcpCovetNetBufferList.c)
 *     TcpDeliverReceive @ 0x1C0055640 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0056780 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAbortTcbDelivery @ 0x1C006499C (TcpAbortTcbDelivery.c)
 *     TcpDelayOrScheduleAck @ 0x1C01098B0 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C0109EFC (TcpExpectedReceiveNext.c)
 */

__int16 TcpInspectReceive(volatile signed __int32 *SpinLock, PKSPIN_LOCK a2, ...)
{
  __int64 v4; // rax
  int v5; // r8d
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v11[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  va_list va; // [rsp+90h] [rbp+40h]
  __int64 v14; // [rsp+98h] [rbp+48h] BYREF
  va_list va1; // [rsp+98h] [rbp+48h]
  __int64 v16; // [rsp+A0h] [rbp+50h]
  __int64 v17; // [rsp+A8h] [rbp+58h]
  __int64 v18; // [rsp+B0h] [rbp+60h]
  va_list va2; // [rsp+B8h] [rbp+68h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  v16 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v10 = 0;
  v11[0] = 0;
  LODWORD(v4) = TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)va, (unsigned int)va1, 0, 0LL);
  if ( (int)v4 >= 0 )
  {
    v6 = v16;
    a2[10] += v16;
    _InterlockedAdd(SpinLock + 26, 1u);
    LOBYTE(v5) = a2 != (PKSPIN_LOCK)(SpinLock + 110);
    LODWORD(v4) = InetInspectReceive(
                    (_DWORD)SpinLock,
                    *((_QWORD *)SpinLock + 95),
                    v5,
                    v12,
                    v14,
                    v6,
                    (__int64)&v10,
                    (__int64)v11);
    if ( v10 )
      *((_DWORD *)SpinLock + 173) &= ~0x800u;
    if ( (_DWORD)v4 == 1 )
    {
      v7 = v18;
      a2[10] -= v6;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v6, v17, v7);
LABEL_6:
      LOWORD(v4) = TcpDereferenceTcb((__int64)SpinLock);
      return v4;
    }
    if ( !(_DWORD)v4 )
    {
      a2[10] -= v6;
      *((_DWORD *)SpinLock + 29) |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      goto LABEL_6;
    }
    if ( v11[0] )
    {
      if ( v6 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v6);
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        a2[11] += v6;
        v4 = TcpExpectedReceiveNext(SpinLock);
        if ( !v4 )
          LOWORD(v4) = TcpDelayOrScheduleAck(v8, (unsigned int)v17, (unsigned int)v18, 1LL);
      }
    }
    else
    {
      LOWORD(v4) = *((_WORD *)a2 + 48);
      if ( (_WORD)v4 != 0xFFFF )
      {
        LOWORD(v4) = v4 + 1;
        *((_WORD *)a2 + 48) = v4;
      }
    }
  }
  return v4;
}
