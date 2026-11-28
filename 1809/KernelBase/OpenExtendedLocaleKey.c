/*
 * XREFs of OpenExtendedLocaleKey @ 0x180084B50
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

void OpenExtendedLocaleKey()
{
  __int64 v0; // rax
  WCHAR *v1; // rcx
  int v2; // r10d
  WCHAR *v3; // rcx
  __int64 v4; // rdx
  char *v5; // r9
  WCHAR v6; // r8
  NTSTATUS v7; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  char *v9; // [rsp+30h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( !hExtendedLocaleKey )
  {
    v9 = 0LL;
    if ( (int)StringCchCopyW(
                (char *)SourceString,
                512LL,
                (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
    {
      v0 = 512LL;
      v1 = SourceString;
      while ( *v1 )
      {
        ++v1;
        if ( !--v0 )
          goto LABEL_20;
      }
      v2 = 0;
      v3 = &SourceString[512 - v0];
      v4 = 2147483646LL;
      v5 = (char *)((char *)L"\\Nls\\ExtendedLocale" - (char *)v3);
      while ( v4 )
      {
        v6 = *(WCHAR *)((char *)v3 + (_QWORD)v5);
        if ( !v6 )
          break;
        *v3 = v6;
        --v4;
        ++v3;
        if ( !--v0 )
        {
          --v3;
          v2 = -2147024774;
          break;
        }
      }
      *v3 = 0;
      if ( v2 < 0 )
      {
LABEL_20:
        if ( v9 )
          CloseGlobalizationUserSettingsKey(v9);
        return;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = v9;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v7 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v9 )
        CloseGlobalizationUserSettingsKey(v9);
      if ( v7 >= 0 )
      {
        if ( _InterlockedCompareExchange64(
               (volatile signed __int64 *)&hExtendedLocaleKey,
               (signed __int64)KeyHandle,
               0LL) )
        {
          NtClose(KeyHandle);
        }
      }
      else
      {
        KeyHandle = 0LL;
        WriteRegistryFailureEvent(SourceString, (unsigned int)v7);
      }
    }
  }
}
