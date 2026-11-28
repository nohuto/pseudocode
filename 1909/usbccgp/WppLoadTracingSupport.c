/*
 * XREFs of WppLoadTracingSupport @ 0x1C0028CF0
 * Callers:
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

_LIST_ENTRY *WppLoadTracingSupport()
{
  _LIST_ENTRY *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = (_KDPC *)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  WPP_MAIN_CB.Queue.Wcb.CurrentIrp = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = MmGetSystemRoutineAddress(&DestinationString);
  result = (_LIST_ENTRY *)WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
  WPP_MAIN_CB.AlignmentRequirement = 2;
  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
    result = (_LIST_ENTRY *)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc)(
                              &v2,
                              0LL,
                              0LL,
                              0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.Queue.Wcb.DeviceObject = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = result;
      WPP_MAIN_CB.AlignmentRequirement = 4;
    }
  }
  return result;
}
