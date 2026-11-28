/*
 * XREFs of USBPORT_ForcePortsHighSpeed_KeyEnabled @ 0x1C001CA60
 * Callers:
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C001C7F0 (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORT_ForcePortsHighSpeed_KeyEnabled(__int64 a1)
{
  int (__fastcall *SystemRoutineAddress)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)); // rax
  char v2; // bl
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall *v5)(int, int, int, int, int, __int64); // [rsp+40h] [rbp-19h] BYREF
  int v6; // [rsp+48h] [rbp-11h]
  const wchar_t *v7; // [rsp+50h] [rbp-9h]
  int *v8; // [rsp+58h] [rbp-1h]
  int v9; // [rsp+60h] [rbp+7h]
  int *v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+70h] [rbp+17h]
  __int64 v12; // [rsp+78h] [rbp+1Fh]
  int v13; // [rsp+80h] [rbp+27h]
  __int64 v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+C0h] [rbp+67h] BYREF
  int v16; // [rsp+C4h] [rbp+6Bh]

  v16 = HIDWORD(a1);
  v15 = 0;
  v6 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v5 = USBPORT_GetConfigValue;
  v7 = L"ForcePortsHighSpeed";
  v8 = &v15;
  v10 = &v15;
  v9 = 4;
  v11 = 4;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = (int (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)))MmGetSystemRoutineAddress(&DestinationString);
  if ( !SystemRoutineAddress )
    SystemRoutineAddress = (int (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)))RtlQueryRegistryValues;
  v2 = 1;
  if ( SystemRoutineAddress(1LL, L"usb", &v5) < 0 || v15 != 1 )
    return 0;
  return v2;
}
