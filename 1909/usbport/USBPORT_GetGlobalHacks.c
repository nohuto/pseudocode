/*
 * XREFs of USBPORT_GetGlobalHacks @ 0x1C001C834
 * Callers:
 *     USBPORT_StartDevice @ 0x1C001AE4C (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_GetGlobalHacks(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 (__fastcall *SystemRoutineAddress)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)); // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall *v8)(int, int, int, int, int, __int64); // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+48h] [rbp-B8h]
  const wchar_t *v10; // [rsp+50h] [rbp-B0h]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  int v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v15)(int, int, int, int, int, __int64); // [rsp+78h] [rbp-88h]
  int v16; // [rsp+80h] [rbp-80h]
  const wchar_t *v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  int v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A8h] [rbp-58h]
  __int64 (__fastcall *v22)(int, int, int, int, int, __int64); // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  const wchar_t *v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+E0h] [rbp-20h]
  __int64 (__fastcall *v29)(int, int, int, int, int, __int64); // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+F0h] [rbp-10h]
  const wchar_t *v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+100h] [rbp+0h]
  int v33; // [rsp+108h] [rbp+8h]
  __int64 v34; // [rsp+110h] [rbp+10h]
  int v35; // [rsp+118h] [rbp+18h]
  __int64 v36; // [rsp+120h] [rbp+20h]
  int v37; // [rsp+128h] [rbp+28h]
  __int64 v38; // [rsp+130h] [rbp+30h]

  v9 = 0;
  v16 = 0;
  v23 = 0;
  v30 = 0;
  v36 = 0LL;
  v37 = 0;
  v38 = 0LL;
  v10 = L"DisableSelectiveSuspend";
  v17 = L"DisableCcDetect";
  v24 = L"EnPMDebug";
  v31 = L"ForceHcD3NoWakeArm";
  v32 = a5;
  v34 = a5;
  v8 = USBPORT_GetConfigValue;
  v11 = a2;
  v13 = a2;
  v15 = USBPORT_GetConfigValue;
  v22 = USBPORT_GetConfigValue;
  v29 = USBPORT_GetConfigValue;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v12 = 4;
  v14 = 4;
  v18 = a3;
  v19 = 4;
  v20 = a3;
  v21 = 4;
  v25 = a4;
  v26 = 4;
  v27 = a4;
  v28 = 4;
  v33 = 4;
  v35 = 4;
  RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
  SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)))MmGetSystemRoutineAddress(&DestinationString);
  if ( !SystemRoutineAddress )
    SystemRoutineAddress = (__int64 (__fastcall *)(__int64, const wchar_t *, __int64 (__fastcall **)(int, int, int, int, int, __int64)))RtlQueryRegistryValues;
  return SystemRoutineAddress(1LL, L"usb", &v8);
}
