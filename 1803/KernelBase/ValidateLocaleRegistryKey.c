/*
 * XREFs of ValidateLocaleRegistryKey @ 0x18003A330
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  WCHAR *i; // rax
  int v7; // r9d
  WCHAR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  WCHAR v11; // r8
  HANDLE KeyHandle; // [rsp+38h] [rbp-490h] BYREF
  int v14; // [rsp+40h] [rbp-488h]
  __int64 v15; // [rsp+50h] [rbp-478h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-468h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-458h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-428h] BYREF

  v15 = a3;
  v4 = 0;
  KeyHandle = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    if ( !a2 )
      goto LABEL_13;
    v5 = 512LL;
    for ( i = SourceString; *i; ++i )
    {
      if ( !--v5 )
        return v4;
    }
    v7 = 0;
    v8 = &SourceString[512 - v5];
    v9 = 2147483646LL;
    v10 = a2 - (_QWORD)v8;
    while ( v9 )
    {
      v11 = *(WCHAR *)((char *)v8 + v10);
      if ( !v11 )
        break;
      *v8 = v11;
      --v9;
      ++v8;
      if ( !--v5 )
      {
        --v8;
        v7 = -2147024774;
        break;
      }
    }
    *v8 = 0;
    if ( v7 >= 0 )
    {
LABEL_13:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v14 = 0;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
      {
        if ( (int)QueryRegValue(KeyHandle, 1, 0LL) >= 0 )
          v4 = 1;
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
  }
  return v4;
}
