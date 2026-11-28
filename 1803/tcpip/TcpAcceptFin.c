/*
 * XREFs of TcpAcceptFin @ 0x1C0069FB8
 * Callers:
 *     TcpAllowFin @ 0x1C00010C4 (TcpAllowFin.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpDeliverInput @ 0x1C0066820 (TcpDeliverInput.c)
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpInjectReceive @ 0x1C00FB28C (TcpInjectReceive.c)
 *     TcpOffloadEventHandler @ 0x1C010C4F0 (TcpOffloadEventHandler.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001EE8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002374 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0067E6C (TcpCreateTimeWaitTcb.c)
 *     TcpTcbDelay @ 0x1C006A0F8 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, __int64 a2, _BYTE *a3)
{
  char v4; // di
  __int64 v6; // rdx
  bool v7; // zf
  int v8; // [rsp+28h] [rbp-50h]
  int v9; // [rsp+28h] [rbp-50h]
  _QWORD v10[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-28h] BYREF

  SpinLock[29] |= 0x80u;
  v4 = a2;
  if ( !(_BYTE)a2 )
    ++SpinLock[86];
  if ( (*((_BYTE *)SpinLock + 618) & 2) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
  }
  if ( SpinLock[27] != 4 )
  {
    if ( SpinLock[27] != 5 )
    {
      if ( SpinLock[27] == 6 )
      {
        if ( a3 )
        {
          *a3 = 1;
        }
        else
        {
          TcpCreateTimeWaitTcb((__int64)SpinLock, (unsigned __int8)a2);
          if ( !v4 )
          {
            LOBYTE(v6) = 16;
            TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, v6, 2u);
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          }
        }
      }
      return;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
    {
      v10[1] = 0LL;
      v8 = SpinLock[32];
      v10[0] = SpinLock;
      McTemplateK0qqqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (_BYTE)a2,
        (unsigned int)v10,
        5,
        8,
        v8,
        (char)SpinLock);
    }
    SpinLock[27] = 8;
    v7 = v4 == 0;
    goto LABEL_19;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v11[1] = 0LL;
    v9 = SpinLock[32];
    v11[0] = SpinLock;
    McTemplateK0qqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_BYTE)a2,
      (unsigned int)v11,
      4,
      7,
      v9,
      (char)SpinLock);
  }
  SpinLock[27] = 7;
  if ( !v4 )
  {
    v7 = (*((_BYTE *)SpinLock + 611) & 0x20) == 0;
LABEL_19:
    if ( v7 )
    {
      SpinLock[29] |= 0x8000u;
      LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpTcbDelay(SpinLock, a2);
    }
  }
}
