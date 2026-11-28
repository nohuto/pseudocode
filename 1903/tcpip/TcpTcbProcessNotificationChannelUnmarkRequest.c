/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C013F3B0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C002DFA8 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpTcbProcessNotificationChannelUnmarkRequest(__int64 SpinLock, KIRQL a2)
{
  unsigned int v2; // edi
  char ProcessId; // dl
  int v6; // eax
  struct _KEVENT Event; // [rsp+50h] [rbp-38h] BYREF
  GUID v9; // [rsp+68h] [rbp-20h] BYREF

  v2 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 642) & 0x200) != 0) )
  {
    *(_QWORD *)&v9.Data1 = 0LL;
    *(_QWORD *)v9.Data4 = 0LL;
    if ( (byte_1C020AC97 & 4) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 672));
      v6 = *(_DWORD *)(SpinLock + 644);
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = SpinLock;
      McTemplateK0ppqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_NOTIFICATION_CHANNEL_UNMARK_REQUEST,
        &v9,
        SpinLock,
        *(_QWORD *)(SpinLock + 32),
        *(_DWORD *)(SpinLock + 108),
        ProcessId,
        (v6 & 0x40) != 0);
    }
  }
  if ( *(_QWORD *)(SpinLock + 32) )
  {
    if ( (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v2 = TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0LL, 1, (__int64)&Event, 0LL);
      if ( v2 == 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        TcpDereferenceTcb(SpinLock);
        return 0;
      }
    }
  }
  return v2;
}
