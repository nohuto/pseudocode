/*
 * XREFs of OpenRegKeyForUser @ 0x180024610
 * Callers:
 *     _OpenMuiStringCache @ 0x180015300 (_OpenMuiStringCache.c)
 *     _RefreshCacheForUser @ 0x1800159A8 (_RefreshCacheForUser.c)
 *     GetTwoDigitYearInfo @ 0x1800730D8 (GetTwoDigitYearInfo.c)
 *     OpenRegKey @ 0x180083390 (OpenRegKey.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetUserOverrideSparse @ 0x1800C7610 (SetUserOverrideSparse.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall OpenRegKeyForUser(PHANDLE KeyHandle, char *a2, __int64 a3, ACCESS_MASK a4, unsigned int a5)
{
  __int64 result; // rax
  __int64 v9; // rcx
  WCHAR *v10; // rax
  int v11; // r9d
  WCHAR *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rbx
  WCHAR v15; // dx
  NTSTATUS v16; // ebx
  __int64 v17; // rdx
  ULONG Disposition; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandlea; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF

  KeyHandlea = 0LL;
  if ( a2 )
  {
    KeyHandlea = 0LL;
    if ( (int)StringCchCopyW((char *)SourceString, 512LL, a2) < 0 )
      return 3221225473LL;
  }
  else
  {
    result = OpenGlobalizationUserSettingsKey(0x2000000u, a5, 0LL, &DestinationString, &KeyHandlea);
    if ( (int)result < 0 )
      return result;
    SourceString[0] = 0;
  }
  if ( a3 )
  {
    v9 = 512LL;
    v10 = SourceString;
    while ( *v10 )
    {
      ++v10;
      if ( !--v9 )
        goto LABEL_30;
    }
    v11 = 0;
    v12 = &SourceString[512 - v9];
    v13 = 2147483646LL;
    v14 = a3 - (_QWORD)v12;
    while ( v13 )
    {
      v15 = *(WCHAR *)((char *)v12 + v14);
      if ( !v15 )
        break;
      *v12 = v15;
      --v13;
      ++v12;
      if ( !--v9 )
      {
        --v12;
        v11 = -2147024774;
        break;
      }
    }
    *v12 = 0;
    if ( v11 < 0 )
    {
LABEL_30:
      if ( KeyHandlea )
        CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
      return 3221225473LL;
    }
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandlea;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v16 = NtOpenKey(KeyHandle, a4, &ObjectAttributes);
  if ( v16 < 0 && (a5 & 2) != 0 )
    v16 = NtCreateKey(KeyHandle, a4, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandlea )
    CloseGlobalizationUserSettingsKey((char *)KeyHandlea);
  if ( v16 >= 0 )
  {
    if ( Disposition != 1 || (a5 & 1) == 0 )
      return (unsigned int)v16;
    v17 = 1073741833LL;
    goto LABEL_33;
  }
  *KeyHandle = 0LL;
  if ( (a5 & 1) != 0 )
  {
    v17 = (unsigned int)v16;
LABEL_33:
    WriteRegistryFailureEvent(SourceString, v17);
  }
  return (unsigned int)v16;
}
