/*
 * XREFs of OpenRegistryInternationalKey @ 0x180044B10
 * Callers:
 *     GetUserOverrideString @ 0x180041560 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180042640 (GetUserOverrideWord.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044A70 (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x1800C2B1C (DeleteCurrentUserRegValue.c)
 *     NlsClearUserOverrides @ 0x1800C3990 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x1800C3C00 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800C46A8 (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  int GlobalizationUserModelType; // eax
  NTSTATUS v5; // eax
  __int64 v6; // rdx
  WCHAR *v7; // rax
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  WCHAR v13; // ax
  WCHAR *v14; // rax
  NTSTATUS v15; // ebx
  __int64 v17; // rdx
  HANDLE KeyHandlea; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  KeyHandlea = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v5 = RtlOpenCurrentUser(0x2000000u, &KeyHandlea);
      break;
    case 2:
      v5 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandlea);
      break;
    case 3:
      v5 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandlea);
      break;
    default:
      v15 = -1073741595;
      goto LABEL_25;
  }
  if ( v5 < 0 )
    goto LABEL_30;
  SourceString[0] = 0;
  v6 = 512LL;
  v7 = SourceString;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  if ( v6 )
    v8 = 512 - v6;
  else
    v8 = 0LL;
  if ( !v6 )
    goto LABEL_37;
  v9 = &SourceString[v8];
  v10 = 512 - v8;
  if ( 512 != v8 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"Control Panel\\International" - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(WCHAR *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  v14 = v9 - 1;
  if ( v10 )
    v14 = v9;
  *v14 = 0;
  if ( !v10 )
  {
LABEL_37:
    if ( KeyHandlea )
      NtClose(KeyHandlea);
    goto LABEL_30;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandlea;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v15 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
  if ( v15 < 0 )
    v15 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandlea )
    NtClose(KeyHandlea);
  if ( v15 < 0 )
  {
    *KeyHandle = 0LL;
    v17 = (unsigned int)v15;
  }
  else
  {
    if ( Disposition != 1 )
      goto LABEL_25;
    v17 = 1073741833LL;
  }
  WriteRegistryFailureEvent(SourceString, v17);
LABEL_25:
  if ( v15 >= 0 )
    return 1LL;
LABEL_30:
  SetLastError_0(0x3F1u);
  return 0LL;
}
