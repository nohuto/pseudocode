/*
 * XREFs of TcpInspectReceive @ 0x1C0001FC8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C010F7E4 (TcpTcbEarlyReceive.c)
 * Callees:
 *     InetInspectReceive @ 0x1C00020C4 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C00021AC (TcpCovetNetBufferList.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C0068B18 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C00FAF88 (TcpExpectedReceiveNext.c)
 */

__int16 TcpInspectReceive(__int64 a1, __int64 a2, ...)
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
  LODWORD(v4) = TcpCovetNetBufferList(a1, (unsigned int)va, (unsigned int)va1, 0, 0LL);
  if ( (int)v4 >= 0 )
  {
    v6 = v16;
    *(_QWORD *)(a2 + 80) += v16;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 104), 1u);
    LOBYTE(v5) = a2 != a1 + 376;
    LODWORD(v4) = InetInspectReceive(a1, *(_QWORD *)(a1 + 672), v5, v12, v14, v6, (__int64)&v10, (__int64)v11);
    if ( v10 )
      *(_DWORD *)(a1 + 620) &= ~0x1000u;
    if ( (_DWORD)v4 == 1 )
    {
      v7 = v18;
      *(_QWORD *)(a2 + 80) -= v6;
      TcpDeliverReceive((PKSPIN_LOCK)a1, v6, v17, v7);
LABEL_6:
      LOWORD(v4) = TcpDereferenceTcb(a1);
      return v4;
    }
    if ( !(_DWORD)v4 )
    {
      *(_QWORD *)(a2 + 80) -= v6;
      *(_DWORD *)(a1 + 116) |= 0x400u;
      TcpAbortTcbDelivery(a1, 3221225506LL);
      goto LABEL_6;
    }
    if ( v11[0] )
    {
      if ( v6 )
      {
        TcpAdvanceTcbRcvWnd(a1, (unsigned int)v6);
        *(_DWORD *)(a1 + 116) |= 0x800u;
        *(_QWORD *)(a2 + 88) += v6;
        v4 = TcpExpectedReceiveNext(a1);
        if ( !v4 )
          LOWORD(v4) = TcpDelayOrScheduleAck(v8, (unsigned int)v17, (unsigned int)v18, 1LL);
      }
    }
    else
    {
      LOWORD(v4) = *(_WORD *)(a2 + 96);
      if ( (_WORD)v4 != 0xFFFF )
      {
        LOWORD(v4) = v4 + 1;
        *(_WORD *)(a2 + 96) = v4;
      }
    }
  }
  return v4;
}
