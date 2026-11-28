/*
 * XREFs of TcpInspectReceive @ 0x1C005C36C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C0115570 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C00466E4 (TcpAbortTcbDelivery.c)
 *     InetInspectReceive @ 0x1C005C470 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C005C5F0 (TcpCovetNetBufferList.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpDeliverReceive @ 0x1C0064D10 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0065E50 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109050 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C010969C (TcpExpectedReceiveNext.c)
 */

__int16 __fastcall TcpInspectReceive(
        volatile signed __int32 *SpinLock,
        PKSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // rcx
  char v15; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v16[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 v18; // [rsp+98h] [rbp+48h] BYREF

  v18 = a4;
  v17 = a3;
  v15 = 0;
  v16[0] = 0;
  LODWORD(v9) = TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)&v17, (unsigned int)&v18, 0, 0LL);
  if ( (int)v9 >= 0 )
  {
    v11 = a5;
    a2[10] += a5;
    _InterlockedAdd(SpinLock + 26, 1u);
    LOBYTE(v10) = a2 != (PKSPIN_LOCK)(SpinLock + 110);
    LODWORD(v9) = InetInspectReceive(
                    (_DWORD)SpinLock,
                    *((_QWORD *)SpinLock + 95),
                    v10,
                    v17,
                    v18,
                    v11,
                    (__int64)&v15,
                    (__int64)v16);
    if ( v15 )
      *((_DWORD *)SpinLock + 173) &= ~0x800u;
    if ( (_DWORD)v9 == 1 )
    {
      v12 = a7;
      a2[10] -= v11;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v11, a6, v12);
LABEL_6:
      LOWORD(v9) = TcpDereferenceTcb(SpinLock);
      return v9;
    }
    if ( !(_DWORD)v9 )
    {
      a2[10] -= v11;
      *((_DWORD *)SpinLock + 29) |= 0x400u;
      TcpAbortTcbDelivery(SpinLock, -1073741790);
      goto LABEL_6;
    }
    if ( v16[0] )
    {
      if ( v11 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v11);
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        a2[11] += v11;
        v9 = TcpExpectedReceiveNext(SpinLock);
        if ( !v9 )
          LOWORD(v9) = TcpDelayOrScheduleAck(v13, a6, a7, 1LL);
      }
    }
    else
    {
      LOWORD(v9) = *((_WORD *)a2 + 48);
      if ( (_WORD)v9 != 0xFFFF )
      {
        LOWORD(v9) = v9 + 1;
        *((_WORD *)a2 + 48) = v9;
      }
    }
  }
  return v9;
}
