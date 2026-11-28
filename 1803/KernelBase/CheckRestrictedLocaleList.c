/*
 * XREFs of CheckRestrictedLocaleList @ 0x1800ADB78
 * Callers:
 *     NlsCheckPolicy @ 0x180005320 (NlsCheckPolicy.c)
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     QueryRegValue @ 0x18003A6A0 (QueryRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall CheckRestrictedLocaleList(__int16 *a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  WCHAR *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // rax
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // r8
  WCHAR *v14; // rax
  NTSTATUS v15; // edi
  const WCHAR *v16; // rdx
  WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rax
  char *v22; // r15
  WCHAR v23; // r8
  WCHAR *v24; // rax
  NTSTATUS v25; // edi
  const WCHAR *v26; // rdx
  __int16 *j; // r9
  WCHAR *i; // r10
  __int16 v29; // dx
  WCHAR v30; // ax
  WCHAR v31; // r8
  __int16 v32; // cx
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v35; // [rsp+38h] [rbp-C8h] BYREF
  char *v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+48h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[512]; // [rsp+90h] [rbp-70h] BYREF
  char v41; // [rsp+490h] [rbp+390h] BYREF

  KeyHandle = 0LL;
  v36 = &v41;
  v35 = 0LL;
  v4 = 1;
  v5 = 0;
  v6 = (WCHAR *)&word_1801874D4;
  if ( (int)StringCchCopyW((char *)SourceString, 512LL, (char *)L"\\Registry\\Machine\\") < 0 )
    goto LABEL_25;
  v7 = 512LL;
  v8 = SourceString;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v7;
  }
  while ( v7 );
  v9 = 512 - v7;
  if ( !v7 )
    goto LABEL_23;
  v10 = &SourceString[v9];
  if ( v9 != 512 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v10);
    do
    {
      if ( !v11 )
        break;
      v13 = *(_WORD *)&v12[(_QWORD)v10];
      if ( !v13 )
        break;
      *v10 = v13;
      --v11;
      ++v10;
      --v7;
    }
    while ( v7 );
  }
  v14 = v10 - 1;
  if ( v7 )
    v14 = v10;
  *v14 = 0;
  if ( !v7 )
  {
LABEL_23:
    if ( v35 )
      CloseGlobalizationUserSettingsKey((char *)v35);
    goto LABEL_25;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v35;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v37 = 0;
  v15 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v35 )
    CloseGlobalizationUserSettingsKey((char *)v35);
  if ( v15 >= 0 )
  {
    v16 = L"RestrictSystemLocales";
    if ( !a2 )
      v16 = L"RestrictUserLocales";
    if ( (int)QueryRegValue(KeyHandle, v16, (void **)&v36, 0x214u, 4, 0LL) < 0
      || (v5 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)], v5 > 1) )
    {
      NtClose(KeyHandle);
      KeyHandle = 0LL;
      v5 = 0;
      goto LABEL_26;
    }
LABEL_25:
    if ( KeyHandle )
      goto LABEL_48;
    goto LABEL_26;
  }
  KeyHandle = 0LL;
LABEL_26:
  if ( !a2 )
  {
    v35 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 0LL, 0LL, &DestinationString, &v35) >= 0 )
    {
      SourceString[0] = 0;
      v17 = SourceString;
      v18 = 512LL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v18;
      }
      while ( v18 );
      v19 = 512 - v18;
      if ( !v18 )
        goto LABEL_46;
      v20 = &SourceString[v19];
      if ( v19 != 512 )
      {
        v21 = 2147483646LL;
        v22 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v20);
        do
        {
          if ( !v21 )
            break;
          v23 = *(_WORD *)&v22[(_QWORD)v20];
          if ( !v23 )
            break;
          *v20 = v23;
          --v21;
          ++v20;
          --v18;
        }
        while ( v18 );
      }
      v24 = v20 - 1;
      if ( v18 )
        v24 = v20;
      *v24 = 0;
      if ( v18 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v35;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v37 = 0;
        v25 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
        if ( v35 )
          CloseGlobalizationUserSettingsKey((char *)v35);
        if ( v25 >= 0 )
        {
          if ( (int)QueryRegValue(KeyHandle, L"RestrictUserLocales", (void **)&v36, 0x214u, 4, 0LL) >= 0 )
            v5 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)];
        }
        else
        {
          KeyHandle = 0LL;
        }
      }
      else
      {
LABEL_46:
        if ( v35 )
          CloseGlobalizationUserSettingsKey((char *)v35);
      }
    }
  }
LABEL_48:
  if ( v5 != 1 )
  {
LABEL_68:
    v4 = 0;
    goto LABEL_69;
  }
  v26 = L"AllowableSystemLocaleTagList";
  if ( !a2 )
    v26 = L"AllowableUserLocaleTagList";
  if ( (int)QueryRegValue(KeyHandle, v26, (void **)&v36, 0x214u, 1, 0LL) < 0
    || (v6 = (WCHAR *)&v36[*((unsigned int *)v36 + 2)], *((_DWORD *)v36 + 3) <= 0x200u) )
  {
    j = a1;
    for ( i = &v6[(unsigned __int64)*((unsigned int *)v36 + 3) >> 1]; v6 < i; ++v6 )
    {
      v29 = *j;
      if ( !*j && (*v6 == 59 || !*v6) )
        goto LABEL_68;
      v30 = *v6;
      v31 = *v6;
      if ( *v6 >= 0x41u && v30 <= 0x5Au )
      {
        v31 = v30 + 32;
        *v6 = v30 + 32;
        v29 = *j;
      }
      v32 = v29 + 32;
      if ( (unsigned __int16)(v29 - 65) > 0x19u )
        v32 = v29;
      if ( v31 != v32 )
      {
        for ( j = a1 - 1; v6 < i; ++v6 )
        {
          if ( *v6 == 59 )
            break;
        }
      }
      ++j;
    }
  }
LABEL_69:
  if ( KeyHandle )
    NtClose(KeyHandle);
  return v4;
}
