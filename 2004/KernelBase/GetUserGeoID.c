/*
 * XREFs of GetUserGeoID @ 0x180036F30
 * Callers:
 *     GetUserDefaultGeoName @ 0x1800D6F20 (GetUserDefaultGeoName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800265C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryRegValue @ 0x180033AAC (QueryRegValue.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180033DF0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID v1; // edi
  const WCHAR *v2; // rbx
  __int64 v3; // rdx
  WCHAR *v4; // rax
  __int64 v5; // rax
  WCHAR *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char *v9; // rax
  WCHAR v10; // r9
  WCHAR *v11; // rax
  NTSTATUS v12; // esi
  unsigned __int64 v13; // rdx
  HANDLE Handle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+48h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t String[80]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+138h] [rbp+30h] BYREF
  char v22; // [rsp+538h] [rbp+430h] BYREF

  v1 = 39070;
  KeyHandle = 0LL;
  if ( GeoClass == 16 )
  {
    v2 = L"Nation";
  }
  else
  {
    if ( GeoClass != 14 )
      return -1;
    v2 = L"Region";
  }
  Handle = 0LL;
  if ( OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, &Handle) >= 0 )
  {
    SourceString[0] = 0;
    v3 = 512LL;
    v4 = SourceString;
    do
    {
      if ( !*v4 )
        break;
      ++v4;
      --v3;
    }
    while ( v3 );
    if ( v3 )
      v5 = 512 - v3;
    else
      v5 = 0LL;
    if ( !v3 )
      goto LABEL_35;
    v6 = &SourceString[v5];
    v7 = 512 - v5;
    if ( 512 != v5 )
    {
      v8 = 2147483646LL;
      v9 = (char *)((char *)L"Control Panel\\International\\Geo" - (char *)v6);
      do
      {
        if ( !v8 )
          break;
        v10 = *(WCHAR *)((char *)v6 + (_QWORD)v9);
        if ( !v10 )
          break;
        *v6 = v10;
        --v8;
        ++v6;
        --v7;
      }
      while ( v7 );
    }
    v11 = v6 - 1;
    if ( v7 )
      v11 = v6;
    *v11 = 0;
    if ( v7 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v17 = 0;
      v12 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v12 < 0 )
      {
        KeyHandle = 0LL;
      }
      else
      {
        Handle = &v22;
        if ( (int)QueryRegValue(KeyHandle, v2, &Handle, 0x214u, 1, 0LL) >= 0 && *((_DWORD *)Handle + 3) > 2u )
        {
          if ( (*((_DWORD *)Handle + 3) & 0xFFFFFFFE) > 0xA0 )
            v13 = 80LL;
          else
            v13 = (unsigned __int64)*((unsigned int *)Handle + 3) >> 1;
          StringCchCopyW((char *)String, v13, (char *)Handle + *((unsigned int *)Handle + 2));
          v1 = _wtol(String);
        }
      }
    }
    else
    {
LABEL_35:
      if ( Handle )
        NtClose(Handle);
    }
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v1;
}
