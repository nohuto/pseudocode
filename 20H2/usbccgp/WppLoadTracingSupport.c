/*
 * XREFs of WppLoadTracingSupport @ 0x1C002A168
 * Callers:
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FBD0 (_guard_dispatch_icall_nop.c)
 */

PVOID WppLoadTracingSupport()
{
  PVOID result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  *(_QWORD *)&WPP_MAIN_CB.DeviceLock.Header.Lock = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  WPP_MAIN_CB.SecurityDescriptor = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  result = *(PVOID *)&WPP_MAIN_CB.DeviceLock.Header.Lock;
  LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 2;
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceLock.Header.Lock )
    result = (PVOID)(*(__int64 (__fastcall **)(unsigned int *, _QWORD, _QWORD, _QWORD))&WPP_MAIN_CB.DeviceLock.Header.Lock)(
                      &v2,
                      0LL,
                      0LL,
                      0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = MmGetSystemRoutineAddress(&DestinationString);
    *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = MmGetSystemRoutineAddress(&DestinationString);
      *(_QWORD *)&WPP_MAIN_CB.SectorSize = result;
      LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 4;
    }
  }
  return result;
}
