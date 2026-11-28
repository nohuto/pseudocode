/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x1800D173C
 * Callers:
 *     SetUserGeoID @ 0x1800D1700 (SetUserGeoID.c)
 *     SetUserGeoName @ 0x1800D1720 (SetUserGeoName.c)
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x1800085D0 (CheckGroupPolicyEnabled.c)
 *     SetRegValue @ 0x1800106A0 (SetRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     NlsEventDataDescCreate @ 0x1800CF4A0 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CF610 (NlsWriteEtwEvent.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

_BOOL8 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  __int64 v3; // rdx
  WCHAR *v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // r8
  WCHAR v10; // r9
  WCHAR *v11; // rax
  NTSTATUS v12; // ebx
  int v13; // edx
  WCHAR *v14; // r10
  unsigned __int16 v15; // ax
  int v16; // eax
  void *v17; // r10
  BOOL v18; // ebx
  int v19; // eax
  const WCHAR *v20; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v23; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v26[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B0h] [rbp+1B0h] BYREF

  KeyHandle = 0LL;
  memset_0(v26, 0, 0x208uLL);
  if ( CheckGroupPolicyEnabled((__int64)L"PreventGeoIdChange", 1) )
  {
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_GEO_ID_CHANGE, 0, 0LL);
    RtlSetLastWin32Error(0x4ECu);
    return 0LL;
  }
  if ( !Buffer )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v23 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v23) < 0 )
    goto LABEL_44;
  SourceString[0] = 0;
  v3 = 512LL;
  v4 = SourceString;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = 512 - v3;
  if ( !v3 )
    goto LABEL_42;
  v6 = &SourceString[v5];
  v7 = 512 - v5;
  if ( 512 != v5 )
  {
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v6);
    do
    {
      if ( !v8 )
        break;
      v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      --v7;
    }
    while ( v7 );
  }
  v11 = v6 - 1;
  if ( v7 )
    v11 = v6;
  *v11 = 0;
  if ( !v7 )
  {
LABEL_42:
    if ( v23 )
      CloseGlobalizationUserSettingsKey((char *)v23);
    goto LABEL_44;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v23;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v12 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v12 < 0 )
    v12 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v23 )
    CloseGlobalizationUserSettingsKey((char *)v23);
  if ( v12 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_27;
    v13 = 1073741833;
  }
  else
  {
    KeyHandle = 0LL;
    v13 = v12;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v13);
LABEL_27:
  if ( v12 < 0 )
  {
LABEL_44:
    RtlSetLastWin32Error(0x54Fu);
    return 0LL;
  }
  v14 = Buffer + 30;
  if ( Buffer[30] == 88 && Buffer[31] == 88 )
  {
    v15 = Buffer[38];
    if ( v15 )
    {
      NlsConvertIntegerToString(v15, 0xAu, 3u, (char *)v26, 0x104u);
      v14 = v26;
    }
  }
  v16 = NlsStrLenW(v14);
  v18 = SetRegValue(KeyHandle, L"Name", v17, 2 * v16 + 2) == 0;
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, (char *)v26, 0x104u);
  v19 = NlsStrLenW(v26);
  v20 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v20 = L"Nation";
  if ( SetRegValue(KeyHandle, v20, v26, 2 * v19 + 2) )
    v18 = 0;
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( v18 )
  {
    NlsEventDataDescCreate((__int64)&ObjectAttributes, 1, (WCHAR *)&Disposition, 4u);
    NlsEventDataDescCreate((__int64)&ObjectAttributes.ObjectName, 0, v26, 0x208u);
    ObjectAttributes.SecurityDescriptor = Buffer;
    ObjectAttributes.SecurityQualityOfService = (PVOID)4;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)&ObjectAttributes);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v18;
}
