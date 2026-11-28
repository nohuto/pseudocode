/*
 * XREFs of WppLoadTracingSupport @ 0x1C0033F64
 * Callers:
 *     HidRegisterMinidriver @ 0x1C0033730 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

_LIST_ENTRY *WppLoadTracingSupport()
{
  _LIST_ENTRY *result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  *(_QWORD *)&WPP_MAIN_CB.SectorSize = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.Reserved = MmGetSystemRoutineAddress(&DestinationString);
  result = *(_LIST_ENTRY **)&WPP_MAIN_CB.SectorSize;
  LODWORD(WPP_MAIN_CB.DeviceObjectExtension) = 2;
  if ( *(_QWORD *)&WPP_MAIN_CB.SectorSize )
    result = (_LIST_ENTRY *)(*(__int64 (__fastcall **)(unsigned int *, _QWORD, _QWORD, _QWORD))&WPP_MAIN_CB.SectorSize)(
                              &v2,
                              0LL,
                              0LL,
                              0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
      *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = result;
      LODWORD(WPP_MAIN_CB.DeviceObjectExtension) = 4;
    }
  }
  return result;
}
