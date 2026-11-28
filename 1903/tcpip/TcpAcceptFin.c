/*
 * XREFs of TcpAcceptFin @ 0x1C002A7EC
 * Callers:
 *     TcpDeliverReceive @ 0x1C0026330 (TcpDeliverReceive.c)
 *     TcpAllowFin @ 0x1C002A604 (TcpAllowFin.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpInjectReceive @ 0x1C01418C0 (TcpInjectReceive.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C002B384 (TcpCreateTimeWaitTcb.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C002DFA8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbDelay @ 0x1C0055868 (TcpTcbDelay.c)
 *     TcpTcbHeaderSend @ 0x1C005AF70 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C0139EFC (McTemplateK0qqqp.c)
 */

void __fastcall TcpAcceptFin(PKSPIN_LOCK SpinLock, __int64 a2)
{
  bool v3; // zf
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK v5; // rbx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // rcx
  int v9; // r8d
  int v10; // eax
  unsigned __int64 MicrosecondCount; // rax
  char v12; // [rsp+28h] [rbp-50h]
  PKSPIN_LOCK v13; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  _QWORD v15[2]; // [rsp+50h] [rbp-28h] BYREF

  *((_DWORD *)SpinLock + 29) |= 0x80u;
  ++*((_DWORD *)SpinLock + 90);
  if ( (*((_BYTE *)SpinLock + 642) & 2) == 0 && SpinLock[4] )
  {
    LOBYTE(a2) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, a2, 0LL, 0LL);
    LOBYTE(v9) = 1;
    TcpScheduleNotificationChannelWorkItemTcb((_DWORD)SpinLock, 0, v9, 0, 0LL);
  }
  switch ( *((_DWORD *)SpinLock + 27) )
  {
    case 4:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
      {
        v13 = 0LL;
        v14 = 0LL;
        if ( (byte_1C020AC91 & 4) != 0 )
        {
          v14 = 0LL;
          v12 = *((_DWORD *)SpinLock + 32);
          v13 = SpinLock;
          McTemplateK0qqqp(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            (unsigned int)&v13,
            4,
            7,
            v12,
            (char)SpinLock);
        }
      }
      v3 = (*((_BYTE *)SpinLock + 635) & 8) == 0;
      *((_DWORD *)SpinLock + 27) = 7;
      if ( v3 )
      {
        *((_DWORD *)SpinLock + 29) |= 0x2000u;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
          *((_DWORD *)SpinLock + 29) |= 0x800000u;
          v5 = SpinLock + 68;
          v6 = (char *)qword_1C020B1A0;
          v7 = (unsigned __int64)LockArray_high << 6;
          *v5 = 0LL;
          v8 = &v6[v7];
          if ( *((_QWORD *)v8 + 1) )
          {
            **((_QWORD **)v8 + 2) = v5;
            v8 = (char *)qword_1C020B1A0 + v7;
          }
          else
          {
            *((_QWORD *)v8 + 1) = v5;
          }
          v3 = *(_DWORD *)v8 == 0;
          *((_QWORD *)v8 + 2) = v5;
          if ( v3 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
            TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
          }
        }
      }
      break;
    case 5:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
        && (byte_1C020AC91 & 4) != 0 )
      {
        v10 = *((_DWORD *)SpinLock + 32);
        v15[1] = 0LL;
        v15[0] = SpinLock;
        McTemplateK0qqqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)v15,
          5,
          8,
          v10,
          (char)SpinLock);
      }
      *((_DWORD *)SpinLock + 29) |= 0x2000u;
      *((_DWORD *)SpinLock + 27) = 8;
      LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpTcbDelay(SpinLock, a2);
      break;
    case 6:
      TcpCreateTimeWaitTcb(SpinLock);
      TcpTcbHeaderSend(SpinLock);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      break;
  }
}
