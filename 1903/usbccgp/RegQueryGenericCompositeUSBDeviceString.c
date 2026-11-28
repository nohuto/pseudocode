/*
 * XREFs of RegQueryGenericCompositeUSBDeviceString @ 0x1C00285F4
 * Callers:
 *     DriverEntry @ 0x1C002E078 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F070 (_guard_dispatch_icall_nop.c)
 */

__int64 RegQueryGenericCompositeUSBDeviceString()
{
  __int64 (__fastcall *SystemRoutineAddress)(__int64, const wchar_t *, __int64 (__fastcall **)(__int64, int, const void *, unsigned int, __int64, _QWORD *)); // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall *v3)(__int64, int, const void *, unsigned int, __int64, _QWORD *); // [rsp+40h] [rbp-19h] BYREF
  int v4; // [rsp+48h] [rbp-11h]
  const wchar_t *v5; // [rsp+50h] [rbp-9h]
  unsigned int *p_SortKey; // [rsp+58h] [rbp-1h]
  int v7; // [rsp+60h] [rbp+7h]
  __int64 v8; // [rsp+68h] [rbp+Fh]
  int v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  int v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]

  v7 = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v3 = GetConfigValue;
  v5 = L"GenericCompositeUSBDeviceString\n";
  p_SortKey = &WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v4 = 4;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(__int64, int, const void *, unsigned int, __int64, _QWORD *)))MmGetSystemRoutineAddress(&DestinationString);
  if ( !SystemRoutineAddress )
    SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(__int64, int, const void *, unsigned int, __int64, _QWORD *)))RtlQueryRegistryValues;
  return SystemRoutineAddress(2LL, L"usbflags", &v3);
}
