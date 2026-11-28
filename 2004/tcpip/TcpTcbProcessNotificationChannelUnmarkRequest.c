/*
 * XREFs of TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C0107474
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C010072C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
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
  if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(SpinLock + 690) & 0x200) != 0) )
  {
    *(_QWORD *)v9.Data4 = 0LL;
    if ( (byte_1C0206D47 & 4) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(SpinLock + 728));
      v6 = *(_DWORD *)(SpinLock + 692);
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = SpinLock;
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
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
