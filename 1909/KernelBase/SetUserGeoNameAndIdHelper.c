/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x1800D018C
 * Callers:
 *     SetUserGeoID @ 0x1800D0150 (SetUserGeoID.c)
 *     SetUserGeoName @ 0x1800D0170 (SetUserGeoName.c)
 * Callees:
 *     CheckGroupPolicyEnabled @ 0x180006350 (CheckGroupPolicyEnabled.c)
 *     NlsConvertIntegerToString @ 0x18001AD68 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     GetGlobalizationUserModelType @ 0x18006C28C (GetGlobalizationUserModelType.c)
 *     SetRegValue @ 0x180080620 (SetRegValue.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CDDE0 (NlsWriteEtwEvent.c)
 *     WriteRegistryFailureEvent @ 0x1800CE318 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1328 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D15FC (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

_BOOL8 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  ULONG v2; // ecx
  int v3; // eax
  int v4; // eax
  NTSTATUS v5; // ebx
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  WCHAR *v8; // rax
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char *v13; // rax
  WCHAR v14; // r9
  WCHAR *v15; // rax
  int v16; // edx
  WCHAR *v17; // r10
  int v18; // eax
  void *v19; // r10
  BOOL v20; // ebx
  int v21; // eax
  const WCHAR *v22; // rdx
  HANDLE Handle; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR v27; // [rsp+5Ch] [rbp-ACh] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-98h] BYREF
  wchar_t v30[264]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR SourceString[512]; // [rsp+2B8h] [rbp+1B0h] BYREF

  Handle = 0LL;
  memset_0(v30, 0, 0x208uLL);
  if ( (unsigned int)CheckGroupPolicyEnabled((__int64)L"PreventGeoIdChange", 1) )
  {
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_POLICY_NO_GEO_ID_CHANGE, 0, 0LL);
    v2 = 1260;
LABEL_55:
    RtlSetLastWin32Error(v2);
    return 0LL;
  }
  if ( !Buffer )
  {
    v2 = 87;
    goto LABEL_55;
  }
  KeyHandle = 0LL;
  v3 = GetGlobalizationUserModelType() - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        v5 = -1073741595;
        goto LABEL_37;
      }
      v6 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
    }
    else
    {
      v6 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
    }
  }
  else
  {
    v6 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
  }
  if ( v6 < 0 )
  {
LABEL_54:
    v2 = 1359;
    goto LABEL_55;
  }
  SourceString[0] = 0;
  v7 = 512LL;
  v8 = SourceString;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  if ( v7 )
    v9 = 512 - v7;
  else
    v9 = 0LL;
  if ( !v7 )
    goto LABEL_52;
  v10 = &SourceString[v9];
  v11 = 512 - v9;
  if ( 512 != v9 )
  {
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v10);
    do
    {
      if ( !v12 )
        break;
      v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      --v11;
    }
    while ( v11 );
  }
  v15 = v10 - 1;
  if ( v11 )
    v15 = v10;
  *v15 = 0;
  if ( !v11 )
  {
LABEL_52:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_54;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v5 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v5 < 0 )
    v5 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v5 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_37;
    v16 = 1073741833;
  }
  else
  {
    Handle = 0LL;
    v16 = v5;
  }
  WriteRegistryFailureEvent((__int64)SourceString, v16);
LABEL_37:
  if ( v5 < 0 )
    goto LABEL_54;
  v17 = Buffer + 30;
  if ( Buffer[30] == 88 && Buffer[31] == 88 && Buffer[38] )
  {
    NlsConvertIntegerToString((unsigned __int16)Buffer[38], 0xAu, 3u, v30, 0x104u);
    v17 = v30;
  }
  v18 = NlsStrLenW(v17);
  v20 = SetRegValue(Handle, L"Name", v19, 2 * v18 + 2) == 0;
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, v30, 0x104u);
  v21 = NlsStrLenW(v30);
  v22 = L"Region";
  if ( *((_DWORD *)Buffer + 13) == 16 )
    v22 = L"Nation";
  if ( SetRegValue(Handle, v22, v30, 2 * v21 + 2) )
    v20 = 0;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v20 )
  {
    NlsEventDataDescCreate((__int64)&ObjectAttributes, 1, &v27, 4u);
    NlsEventDataDescCreate((__int64)&ObjectAttributes.ObjectName, 0, v30, 0x208u);
    ObjectAttributes.SecurityDescriptor = Buffer;
    ObjectAttributes.SecurityQualityOfService = (PVOID)4;
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_SET_USER_GEO_ID, 3u, (_EVENT_DATA_DESCRIPTOR *)&ObjectAttributes);
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v20;
}
