/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800EABBC
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800EAB20 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800EAB70 (SetIsSideloadingEnabled.c)
 * Callees:
 *     _TlgWrite @ 0x180006168 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180006E04 (_TlgCreateWsz.c)
 *     AppModelFreeUnicodeString @ 0x18005FFFC (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x180060040 (KGetUnlockSetting.c)
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x180070B38 (KGetAppModelStateSeparatedRegKeyPath.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     KSetUnlockSetting @ 0x1800EADB4 (KSetUnlockSetting.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  BOOL v5; // r14d
  NTSTATUS v6; // ebx
  int v7; // eax
  signed int v8; // eax
  LPCWSTR v9; // r10
  LPCWSTR v10; // r11
  char v12; // [rsp+38h] [rbp-79h] BYREF
  int v13; // [rsp+3Ch] [rbp-75h] BYREF
  int v14; // [rsp+40h] [rbp-71h] BYREF
  _UNICODE_STRING v15; // [rsp+48h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  char pData[32]; // [rsp+68h] [rbp-49h] BYREF
  int *v18; // [rsp+88h] [rbp-29h]
  int v19; // [rsp+90h] [rbp-21h]
  int v20; // [rsp+94h] [rbp-1Dh]
  char v21[16]; // [rsp+98h] [rbp-19h] BYREF
  char v22[16]; // [rsp+A8h] [rbp-9h] BYREF
  char v23[16]; // [rsp+B8h] [rbp+7h] BYREF
  char *v24; // [rsp+C8h] [rbp+17h]
  int v25; // [rsp+D0h] [rbp+1Fh]
  int v26; // [rsp+D4h] [rbp+23h]
  int *v27; // [rsp+D8h] [rbp+27h]
  int v28; // [rsp+E0h] [rbp+2Fh]
  int v29; // [rsp+E4h] [rbp+33h]

  *(_QWORD *)&v15.Length = 0LL;
  v15.Buffer = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v4 = 0xFFFF;
  v13 = 0xFFFF;
  v5 = a2 != 0;
  v6 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v6 >= 0 )
  {
    v7 = KGetUnlockSetting(&DestinationString, a1, &v13);
    v4 = v13;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v13 == 0xFFFF )
      {
        v6 = KGetAppModelStateSeparatedRegKeyPath(
               L"AppModelUnlock",
               L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
               &v15);
        if ( v6 >= 0 )
          v6 = KSetUnlockSetting(&v15, a1, v5);
      }
      else
      {
        v6 = -1073281812;
      }
    }
  }
  if ( dword_18026A188 > 5u
    && (qword_18026A198 & 0x400000000000LL) != 0
    && (qword_18026A1A0 & 0x400000000000LL) == qword_18026A1A0 )
  {
    v8 = RtlNtStatusToDosError(v6);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v20 = 0;
    v13 = v8;
    v14 = v4;
    v18 = &v13;
    v19 = 4;
    v12 = a2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v15.Buffer);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v9);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v10);
    v26 = 0;
    v29 = 0;
    v27 = &v14;
    v24 = &v12;
    v25 = 1;
    v28 = 4;
    TlgWrite((TraceLoggingHProvider)&dword_18026A188, &unk_18023A03A, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  AppModelFreeUnicodeString(&v15);
  AppModelFreeUnicodeString(&DestinationString);
  return (unsigned int)v6;
}
