/*
 * XREFs of OpenRegistryInternationalKey @ 0x18003EE10
 * Callers:
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D830 (GetUserOverrideWord.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18003ED70 (OpenRegistryInternationalKeyWrapper.c)
 *     DeleteCurrentUserRegValue @ 0x1800C417C (DeleteCurrentUserRegValue.c)
 *     NlsClearUserOverrides @ 0x1800C4EF0 (NlsClearUserOverrides.c)
 *     NlsSetSingleOverride @ 0x1800C5160 (NlsSetSingleOverride.c)
 *     SetCurrentUserRegValue @ 0x1800C5C28 (SetCurrentUserRegValue.c)
 * Callees:
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenRegistryInternationalKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess)
{
  __int64 v4; // rcx
  WCHAR *v5; // rax
  int v6; // r10d
  WCHAR *v7; // rax
  __int64 v8; // r8
  char *v9; // r9
  WCHAR v10; // dx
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
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &KeyHandlea) >= 0 )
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
        CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
      goto LABEL_24;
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
      CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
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
      goto LABEL_24;
    return 1LL;
  }
LABEL_24:
  SetLastError_0(0x3F1u);
  return 0LL;
}
