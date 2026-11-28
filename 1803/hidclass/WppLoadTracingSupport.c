/*
 * XREFs of WppLoadTracingSupport @ 0x1C0025ECC
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00258D0 (HidRegisterMinidriver.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

$18E3EACC1E717291AA7C720ECCD5C45C WppLoadTracingSupport()
{
  $18E3EACC1E717291AA7C720ECCD5C45C result; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.DeviceQueue.Lock = (unsigned __int64)MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.Dpc.DpcListEntry.Next = (_SINGLE_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  result = ($18E3EACC1E717291AA7C720ECCD5C45C)WPP_MAIN_CB.DeviceQueue.Lock;
  LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = 2;
  if ( WPP_MAIN_CB.DeviceQueue.Lock )
    result = ($18E3EACC1E717291AA7C720ECCD5C45C)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.Lock)(
                                                  &v2,
                                                  0LL,
                                                  0LL,
                                                  0LL);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = ($18E3EACC1E717291AA7C720ECCD5C45C)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.DeviceQueue.1 = result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = ($18E3EACC1E717291AA7C720ECCD5C45C)MmGetSystemRoutineAddress(&DestinationString);
      *($18E3EACC1E717291AA7C720ECCD5C45C *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = result;
      LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = 4;
    }
  }
  return result;
}
