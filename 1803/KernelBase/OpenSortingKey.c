/*
 * XREFs of OpenSortingKey @ 0x180018DD0
 * Callers:
 *     QueryRegSortVersionDll @ 0x180018A6C (QueryRegSortVersionDll.c)
 *     QueryRegDefaultSortingVersion @ 0x180018C2C (QueryRegDefaultSortingVersion.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800B8688 (WriteRegistryFailureEvent.c)
 */

__int64 OpenSortingKey()
{
  __int64 v0; // rcx
  WCHAR *v1; // rax
  int v2; // r10d
  WCHAR *v3; // rax
  __int64 v4; // rdx
  char *v5; // r9
  WCHAR v6; // r8
  NTSTATUS v7; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-D8h] BYREF
  void *v10; // [rsp+30h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString[512]; // [rsp+80h] [rbp-80h] BYREF

  if ( hSortingKey )
    return 1LL;
  v10 = 0LL;
  if ( (int)StringCchCopyW(SourceString, 0x200uLL, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control") >= 0 )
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
    v5 = (char *)((char *)L"\\Nls\\Sorting\\Versions" - (char *)v3);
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
      if ( v10 )
        CloseGlobalizationUserSettingsKey();
      goto LABEL_22;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v10;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v10 )
      CloseGlobalizationUserSettingsKey();
    if ( v7 < 0 )
    {
      KeyHandle = 0LL;
      WriteRegistryFailureEvent(SourceString, (unsigned int)v7);
      goto LABEL_22;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, (signed __int64)KeyHandle, 0LL) )
      NtClose(KeyHandle);
    return 1LL;
  }
LABEL_22:
  SetLastError_0(0x3F1u);
  return 0LL;
}
