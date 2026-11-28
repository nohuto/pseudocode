/*
 * XREFs of OpenCodePageKey @ 0x180067520
 * Callers:
 *     GetCPFileNameFromRegistry @ 0x180067440 (GetCPFileNameFromRegistry.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18009064C (UnicodeOnlyLocalesAreUTF8.c)
 *     Internal_EnumSystemCodePages @ 0x1800C7E80 (Internal_EnumSystemCodePages.c)
 *     GetMacCodePage @ 0x1800CB9BC (GetMacCodePage.c)
 *     GetCodePageDLLPathName @ 0x1800CF7F0 (GetCodePageDLLPathName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

__int64 OpenCodePageKey()
{
  __int64 v1; // rcx
  WCHAR *v2; // rax
  int v3; // r10d
  WCHAR *v4; // rax
  __int64 v5; // rdx
  char *v6; // r9
  WCHAR v7; // r8
  NTSTATUS v8; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  char *v10; // [rsp+30h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hCodePageKey )
    return 1LL;
  v10 = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v1 = 512LL;
    v2 = SourceString;
    while ( *v2 )
    {
      ++v2;
      if ( !--v1 )
        goto LABEL_20;
    }
    v3 = 0;
    v4 = &SourceString[512 - v1];
    v5 = 2147483646LL;
    v6 = (char *)((char *)L"\\Nls\\Codepage" - (char *)v4);
    while ( v5 )
    {
      v7 = *(WCHAR *)((char *)v4 + (_QWORD)v6);
      if ( !v7 )
        break;
      *v4 = v7;
      --v5;
      ++v4;
      if ( !--v1 )
      {
        --v4;
        v3 = -2147024774;
        break;
      }
    }
    *v4 = 0;
    if ( v3 < 0 )
    {
LABEL_20:
      if ( v10 )
        CloseGlobalizationUserSettingsKey(v10);
      goto LABEL_22;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v10;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v10 )
      CloseGlobalizationUserSettingsKey(v10);
    if ( v8 < 0 )
    {
      KeyHandle = 0LL;
      WriteRegistryFailureEvent(SourceString, (unsigned int)v8);
      goto LABEL_22;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hCodePageKey, (signed __int64)KeyHandle, 0LL) )
      NtClose(KeyHandle);
    return 1LL;
  }
LABEL_22:
  SetLastError_0(0x3F1u);
  return 0LL;
}
