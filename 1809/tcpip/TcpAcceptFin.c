/*
 * XREFs of TcpAcceptFin @ 0x1C003428C
 * Callers:
 *     TcpDeliverInput @ 0x1C0020CC0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpInspectFin @ 0x1C0033E74 (TcpInspectFin.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpLoopbackTcbSend @ 0x1C0135054 (TcpLoopbackTcbSend.c)
 *     TcpInjectReceive @ 0x1C013F940 (TcpInjectReceive.c)
 * Callees:
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0002020 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbDelay @ 0x1C0031D00 (TcpTcbDelay.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00334D8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00E1610 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C0137354 (McTemplateK0qqqp.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C013B368 (TcpScheduleNotificationChannelWorkItemTcb.c)
 */

void __fastcall TcpAcceptFin(__int64 SpinLock, int a2, __int64 a3)
{
  __int64 v4; // r9
  bool v5; // zf
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK v7; // rbx
  char *v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rcx
  int v11; // r8d
  unsigned __int64 MicrosecondCount; // rax
  int v13; // [rsp+28h] [rbp-50h]
  int v14; // [rsp+28h] [rbp-50h]
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(SpinLock + 116) |= 0x80u;
  ++*(_DWORD *)(SpinLock + 408);
  if ( (*(_BYTE *)(SpinLock + 690) & 2) == 0 && *(_QWORD *)(SpinLock + 32) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    LOBYTE(v11) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v11, 0, 0LL);
  }
  v4 = 4LL;
  switch ( *(_DWORD *)(SpinLock + 108) )
  {
    case 4:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
        && (byte_1C0206F31 & 4) != 0 )
      {
        v16[1] = 0LL;
        v14 = *(_DWORD *)(SpinLock + 128);
        v16[0] = SpinLock;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v16, 4, 7, v14, SpinLock);
      }
      v5 = (*(_BYTE *)(SpinLock + 683) & 8) == 0;
      *(_DWORD *)(SpinLock + 108) = 7;
      if ( v5 )
      {
        *(_DWORD *)(SpinLock + 116) |= 0x2000u;
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (*(_DWORD *)(SpinLock + 116) & 0x800000) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
          *(_DWORD *)(SpinLock + 116) |= 0x800000u;
          v7 = (PKSPIN_LOCK)(SpinLock + 592);
          v8 = (char *)qword_1C0207420;
          v9 = (unsigned __int64)LockArray_high << 6;
          *v7 = 0LL;
          v10 = &v8[v9];
          if ( *((_QWORD *)v10 + 1) )
          {
            **((_QWORD **)v10 + 2) = v7;
            v10 = (char *)qword_1C0207420 + v9;
          }
          else
          {
            *((_QWORD *)v10 + 1) = v7;
          }
          v5 = *(_DWORD *)v10 == 0;
          *((_QWORD *)v10 + 2) = v7;
          if ( v5 )
          {
            MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL, a3, v4);
            TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
          }
        }
      }
      break;
    case 5:
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0)
        && (byte_1C0206F31 & 4) != 0 )
      {
        v15[1] = 0LL;
        v13 = *(_DWORD *)(SpinLock + 128);
        v15[0] = SpinLock;
        McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v15, 5, 8, v13, SpinLock);
      }
      *(_DWORD *)(SpinLock + 116) |= 0x2000u;
      *(_DWORD *)(SpinLock + 108) = 8;
      TcpTcbDelay(SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      break;
    case 6:
      TcpCreateTimeWaitTcb(SpinLock, a2);
      TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      break;
  }
}
