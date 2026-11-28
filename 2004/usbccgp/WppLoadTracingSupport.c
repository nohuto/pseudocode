/*
 * XREFs of WppLoadTracingSupport @ 0x1C0028E78
 * Callers:
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 */

_LIST_ENTRY *WppLoadTracingSupport()
{
  _LIST_ENTRY *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.SecurityDescriptor = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  result = (_LIST_ENTRY *)WPP_MAIN_CB.SecurityDescriptor;
  WPP_MAIN_CB.DeviceLock.Header.LockNV = 2;
  if ( WPP_MAIN_CB.SecurityDescriptor )
    result = (_LIST_ENTRY *)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.SecurityDescriptor)(
                              &v2,
                              0LL,
                              0LL,
                              0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.Dpc.DpcData = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
      WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = result;
      WPP_MAIN_CB.DeviceLock.Header.LockNV = 4;
    }
  }
  return result;
}
