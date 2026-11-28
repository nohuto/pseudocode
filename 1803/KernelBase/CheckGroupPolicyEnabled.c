/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180005360
 * Callers:
 *     NlsCheckPolicy @ 0x180005320 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800B03F0 (SetLocaleInfoW.c)
 *     NlsSetUserLocale @ 0x1800B89C8 (NlsSetUserLocale.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800BA178 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  int v2; // r14d
  unsigned int v3; // r13d
  __int64 v5; // rbx
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rdx
  int v9; // r10d
  __int64 v10; // r8
  char *v11; // r9
  WCHAR v12; // ax
  NTSTATUS v13; // edi
  WCHAR *v14; // rax
  __int64 v15; // rcx
  int v16; // r8d
  WCHAR *v17; // rax
  char *v18; // r15
  WCHAR v19; // dx
  NTSTATUS v20; // ebx
  int RegValue; // eax
  int v23; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v25; // [rsp+38h] [rbp-C8h] BYREF
  char *v26; // [rsp+40h] [rbp-C0h]
  int v27; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING v28; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[512]; // [rsp+A0h] [rbp-60h] BYREF
  char v32; // [rsp+4A0h] [rbp+3A0h] BYREF

  *(_QWORD *)&v28.Length = a1;
  KeyHandle = 0LL;
  v2 = 0;
  v25 = 0LL;
  v3 = 0;
  v26 = &v32;
  v5 = 2147483646LL;
  if ( (int)StringCchCopyW(SourceString, 0x200uLL, L"\\Registry\\Machine\\") >= 0 )
  {
    v6 = 512LL;
    v7 = SourceString;
    while ( *v7 )
    {
      ++v7;
      if ( !--v6 )
        goto LABEL_39;
    }
    v8 = &SourceString[512 - v6];
    v9 = 0;
    v10 = 2147483646LL;
    v11 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v8);
    while ( v10 )
    {
      v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
      if ( !v12 )
        break;
      *v8 = v12;
      --v10;
      ++v8;
      if ( !--v6 )
      {
        --v8;
        v9 = -2147024774;
        break;
      }
    }
    *v8 = 0;
    if ( v9 < 0 )
    {
LABEL_39:
      if ( v25 )
        CloseGlobalizationUserSettingsKey();
      goto LABEL_30;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v25;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v27 = 0;
    v13 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( v25 )
      CloseGlobalizationUserSettingsKey();
    if ( v13 < 0 )
    {
      KeyHandle = 0LL;
    }
    else
    {
      RegValue = QueryRegValue(KeyHandle, 4, 0LL);
      if ( RegValue >= 0 )
      {
        v2 = 1;
        v3 = *(_DWORD *)&v26[*((unsigned int *)v26 + 2)];
      }
      NtClose(KeyHandle);
      KeyHandle = 0LL;
    }
  }
LABEL_30:
  if ( a2 && (!v2 || v3 > 1) )
  {
    v25 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, &v25) >= 0 )
    {
      SourceString[0] = 0;
      v14 = SourceString;
      v15 = 512LL;
      while ( *v14 )
      {
        ++v14;
        if ( !--v15 )
          goto LABEL_46;
      }
      v16 = 0;
      v17 = &SourceString[512 - v15];
      v18 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v17);
      while ( v5 )
      {
        v19 = *(WCHAR *)((char *)v17 + (_QWORD)v18);
        if ( !v19 )
          break;
        *v17 = v19;
        --v5;
        ++v17;
        if ( !--v15 )
        {
          --v17;
          v16 = -2147024774;
          break;
        }
      }
      *v17 = 0;
      if ( v16 < 0 )
      {
LABEL_46:
        if ( v25 )
          CloseGlobalizationUserSettingsKey();
        return v3 == 1;
      }
      RtlInitUnicodeString(&v28, SourceString);
      ObjectAttributes.RootDirectory = v25;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &v28;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v27 = 0;
      v20 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v25 )
        CloseGlobalizationUserSettingsKey();
      if ( v20 >= 0 )
      {
        v23 = QueryRegValue(KeyHandle, 4, 0LL);
        if ( v23 >= 0 )
          v3 = *(_DWORD *)&v26[*((unsigned int *)v26 + 2)];
        NtClose(KeyHandle);
      }
    }
  }
  return v3 == 1;
}
