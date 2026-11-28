/*
 * XREFs of KSetIsUnlockSettingEnabled @ 0x1800F5D8C
 * Callers:
 *     SetIsDeveloperModeEnabled @ 0x1800F5CF0 (SetIsDeveloperModeEnabled.c)
 *     SetIsSideloadingEnabled @ 0x1800F5D40 (SetIsSideloadingEnabled.c)
 * Callees:
 *     KGetAppModelStateSeparatedRegKeyPath @ 0x1800356FC (KGetAppModelStateSeparatedRegKeyPath.c)
 *     AppModelFreeUnicodeString @ 0x18003C674 (AppModelFreeUnicodeString.c)
 *     KGetUnlockSetting @ 0x18003C6B4 (KGetUnlockSetting.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800468E8 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1800C3894 (_tlgCreate1Sz_wchar_t.c)
 *     KSetUnlockSetting @ 0x1800F5F80 (KSetUnlockSetting.c)
 */

__int64 __fastcall KSetIsUnlockSettingEnabled(_UNICODE_STRING *a1, char a2)
{
  int v4; // edi
  BOOL v5; // r14d
  NTSTATUS v6; // ebx
  int v7; // eax
  signed int v8; // eax
  int v9; // r10d
  char v11; // [rsp+38h] [rbp-79h] BYREF
  int v12; // [rsp+3Ch] [rbp-75h] BYREF
  int v13; // [rsp+40h] [rbp-71h] BYREF
  _UNICODE_STRING v14; // [rsp+48h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  char v16[32]; // [rsp+68h] [rbp-49h] BYREF
  int *v17; // [rsp+88h] [rbp-29h]
  int v18; // [rsp+90h] [rbp-21h]
  int v19; // [rsp+94h] [rbp-1Dh]
  char v20[16]; // [rsp+98h] [rbp-19h] BYREF
  char v21[16]; // [rsp+A8h] [rbp-9h] BYREF
  char v22[16]; // [rsp+B8h] [rbp+7h] BYREF
  char *v23; // [rsp+C8h] [rbp+17h]
  int v24; // [rsp+D0h] [rbp+1Fh]
  int v25; // [rsp+D4h] [rbp+23h]
  int *v26; // [rsp+D8h] [rbp+27h]
  int v27; // [rsp+E0h] [rbp+2Fh]
  int v28; // [rsp+E4h] [rbp+33h]

  v4 = 0xFFFF;
  v5 = a2 != 0;
  v12 = 0xFFFF;
  v14 = 0LL;
  DestinationString = 0LL;
  v6 = KGetAppModelStateSeparatedRegKeyPath(
         L"AppxPolicies",
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
         &DestinationString);
  if ( v6 >= 0 )
  {
    v7 = KGetUnlockSetting(&DestinationString, a1, &v12);
    v4 = v12;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v12 == 0xFFFF )
      {
        v6 = KGetAppModelStateSeparatedRegKeyPath(
               L"AppModelUnlock",
               L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\AppModelUnlock",
               &v14);
        if ( v6 >= 0 )
          v6 = KSetUnlockSetting(&v14, a1, v5);
      }
      else
      {
        v6 = -1073281812;
      }
    }
  }
  if ( (unsigned int)dword_18028A188 > 5
    && (qword_18028A198 & 0x400000000000LL) != 0
    && (qword_18028A1A0 & 0x400000000000LL) == qword_18028A1A0 )
  {
    v8 = RtlNtStatusToDosError(v6);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    v19 = 0;
    v12 = v8;
    v17 = &v12;
    v18 = 4;
    tlgCreate1Sz_wchar_t((__int64)v20, v14.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v21, DestinationString.Buffer);
    tlgCreate1Sz_wchar_t((__int64)v22, a1->Buffer);
    v25 = 0;
    v28 = 0;
    v23 = &v11;
    v11 = a2;
    v26 = &v13;
    v24 = 1;
    v13 = v4;
    v27 = v9;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18028A188,
      (unsigned __int8 *)dword_180255B3A,
      0LL,
      0LL,
      8u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  }
  AppModelFreeUnicodeString((__int64)&v14);
  AppModelFreeUnicodeString((__int64)&DestinationString);
  return (unsigned int)v6;
}
