/*
 * XREFs of OpenRegistryInternationalKey @ 0x18000A120
 * Callers:
 *     OpenRegistryInternationalKeyWrapper @ 0x18000A318 (OpenRegistryInternationalKeyWrapper.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     DeleteCurrentUserRegValue @ 0x1800AE00C (DeleteCurrentUserRegValue.c)
 *     NlsSetSingleOverride @ 0x1800AED7C (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800AF7B8 (SetCurrentUserRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // rdx
  char *v9; // r9
  WCHAR v10; // r8
  NTSTATUS v11; // ebx
  __int64 v13; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  if ( *KeyHandle )
    return 1LL;
  KeyHandlea = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, &KeyHandlea) >= 0 )
  {
    SourceString[0] = 0;
    v4 = 512LL;
    v5 = SourceString;
    while ( *v5 )
    {
      ++v5;
      if ( !--v4 )
        goto LABEL_25;
    }
    v6 = 0;
    v7 = &SourceString[512 - v4];
    v8 = 2147483646LL;
    v9 = (char *)((char *)L"Control Panel\\International" - (char *)v7);
    while ( v8 )
    {
      v10 = *(WCHAR *)((char *)v7 + (_QWORD)v9);
      if ( !v10 )
        break;
      *v7 = v10;
      --v8;
      ++v7;
      if ( !--v4 )
      {
        --v7;
        v6 = -2147024774;
        break;
      }
    }
    *v7 = 0;
    if ( v6 < 0 )
    {
LABEL_25:
      if ( KeyHandlea )
        CloseGlobalizationUserSettingsKey();
      goto LABEL_23;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandlea;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v11 = NtOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
    if ( v11 < 0 )
      v11 = NtCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandlea )
      CloseGlobalizationUserSettingsKey();
    if ( v11 < 0 )
    {
      *KeyHandle = 0LL;
      v13 = (unsigned int)v11;
    }
    else
    {
      if ( Disposition != 1 )
        goto LABEL_19;
      v13 = 1073741833LL;
    }
    WriteRegistryFailureEvent(SourceString, v13);
LABEL_19:
    if ( v11 < 0 )
      goto LABEL_23;
    return 1LL;
  }
LABEL_23:
  SetLastError_0(0x3F1u);
  return 0LL;
}
