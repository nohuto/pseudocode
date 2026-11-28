/*
 * XREFs of ValidateLocaleRegistryKey @ 0x180022760
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180022420 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x1800225B0 (QueryRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall ValidateLocaleRegistryKey(const WCHAR *a1, __int64 a2, void *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  WCHAR *i; // rax
  int v8; // r9d
  WCHAR *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  WCHAR v12; // dx
  HANDLE KeyHandle; // [rsp+38h] [rbp-490h] BYREF
  int v15; // [rsp+40h] [rbp-488h]
  void *v16; // [rsp+50h] [rbp-478h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-468h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-458h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-428h] BYREF

  v16 = a3;
  v5 = 0;
  KeyHandle = 0LL;
  if ( (int)StringCchCopyW(
              (char *)SourceString,
              512LL,
              (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
  {
    if ( !a2 )
      goto LABEL_13;
    v6 = 512LL;
    for ( i = SourceString; *i; ++i )
    {
      if ( !--v6 )
        return v5;
    }
    v8 = 0;
    v9 = &SourceString[512 - v6];
    v10 = 2147483646LL;
    v11 = a2 - (_QWORD)v9;
    while ( v10 )
    {
      v12 = *(WCHAR *)((char *)v9 + v11);
      if ( !v12 )
        break;
      *v9 = v12;
      --v10;
      ++v9;
      if ( !--v6 )
      {
        --v9;
        v8 = -2147024774;
        break;
      }
    }
    *v9 = 0;
    if ( v8 >= 0 )
    {
LABEL_13:
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v15 = 0;
      if ( NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
      {
        if ( (int)QueryRegValue(KeyHandle, a1, &v16, 0x214u, 1, 0LL) >= 0 )
          v5 = 1;
        if ( KeyHandle )
          NtClose(KeyHandle);
      }
    }
  }
  return v5;
}
