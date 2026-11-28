/*
 * XREFs of OpenLocaleKey @ 0x1800B1D90
 * Callers:
 *     Internal_EnumLanguageGroupLocales @ 0x1800B1250 (Internal_EnumLanguageGroupLocales.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 OpenLocaleKey()
{
  __int64 v0; // rcx
  WCHAR *v1; // rax
  __int64 v2; // rdx
  WCHAR *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  char *v6; // rdx
  WCHAR v7; // r8
  WCHAR *v8; // rax
  NTSTATUS v9; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  char *v12; // [rsp+30h] [rbp-D0h]
  __int64 v13; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hLocaleKey )
    return 1LL;
  v12 = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    v0 = 512LL;
    v1 = SourceString;
    do
    {
      if ( !*v1 )
        break;
      ++v1;
      --v0;
    }
    while ( v0 );
    v2 = 0LL;
    if ( v0 )
      v2 = 512 - v0;
    v13 = v2;
    if ( !v0 )
      goto LABEL_24;
    v3 = &SourceString[v2];
    v4 = 512 - v2;
    if ( 512 != v2 )
    {
      v5 = 2147483646LL;
      v6 = (char *)((char *)L"\\Nls\\Locale" - (char *)v3);
      do
      {
        if ( !v5 )
          break;
        v7 = *(WCHAR *)((char *)v3 + (_QWORD)v6);
        if ( !v7 )
          break;
        *v3 = v7;
        --v5;
        ++v3;
        --v4;
      }
      while ( v4 );
    }
    v8 = v3 - 1;
    if ( v4 )
      v8 = v3;
    *v8 = 0;
    if ( !v4 )
    {
LABEL_24:
      if ( v12 )
        CloseGlobalizationUserSettingsKey(v12);
      goto LABEL_26;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v12;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v12 )
      CloseGlobalizationUserSettingsKey(v12);
    if ( v9 < 0 )
    {
      KeyHandle = 0LL;
      WriteRegistryFailureEvent(SourceString, (unsigned int)v9);
      goto LABEL_26;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hLocaleKey, (signed __int64)KeyHandle, 0LL) )
      NtClose(KeyHandle);
    return 1LL;
  }
LABEL_26:
  SetLastError_0(0x3F1u);
  return 0LL;
}
