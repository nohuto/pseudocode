/*
 * XREFs of CheckGroupPolicyEnabled @ 0x180006350
 * Callers:
 *     NlsCheckPolicy @ 0x180006310 (NlsCheckPolicy.c)
 *     SetLocaleInfoW @ 0x1800C5030 (SetLocaleInfoW.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800D018C (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     QueryRegValue @ 0x180017E78 (QueryRegValue.c)
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     GetGlobalizationUserModelType @ 0x18006C28C (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1328 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D15FC (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall CheckGroupPolicyEnabled(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // r14d
  unsigned int v5; // r15d
  __int64 v6; // rcx
  wchar_t *v7; // rax
  __int64 v8; // rax
  wchar_t *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // r9
  wchar_t v13; // ax
  wchar_t *v14; // rax
  NTSTATUS v15; // edi
  __int64 v16; // rax
  wchar_t *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rdx
  char *v20; // r13
  wchar_t v21; // ax
  wchar_t *v22; // rax
  NTSTATUS v23; // edi
  HANDLE v24; // rcx
  wchar_t *v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  NTSTATUS v28; // eax
  bool v29; // zf
  int RegValue; // eax
  int v32; // eax
  HANDLE v33; // rcx
  HANDLE KeyHandle; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-C8h] BYREF
  char *v36; // [rsp+48h] [rbp-C0h]
  __int64 v37; // [rsp+50h] [rbp-B8h]
  __int64 v38; // [rsp+58h] [rbp-B0h]
  int v39; // [rsp+60h] [rbp-A8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  wchar_t pszDest[512]; // [rsp+A8h] [rbp-60h] BYREF
  char v43; // [rsp+4A8h] [rbp+3A0h] BYREF

  v2 = 0;
  v38 = a1;
  KeyHandle = 0LL;
  Handle = 0LL;
  v36 = &v43;
  v4 = 0;
  v5 = 0;
  if ( StringCchCopyW(pszDest, 0x200uLL, L"\\Registry\\Machine\\") >= 0 )
  {
    v6 = 512LL;
    v7 = pszDest;
    do
    {
      if ( !*v7 )
        break;
      ++v7;
      --v6;
    }
    while ( v6 );
    if ( v6 )
      v8 = 512 - v6;
    else
      v8 = 0LL;
    if ( !v6 )
      goto LABEL_56;
    v9 = &pszDest[v8];
    v10 = 512 - v8;
    if ( v8 != 512 )
    {
      v11 = 2147483646LL;
      v12 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v9);
      do
      {
        if ( !v11 )
          break;
        v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
        if ( !v13 )
          break;
        *v9 = v13;
        --v11;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    v14 = v9 - 1;
    if ( v10 )
      v14 = v9;
    *v14 = 0;
    if ( v10 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      LODWORD(v37) = 0;
      v15 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      if ( v15 >= 0 )
      {
        RegValue = QueryRegValue(KeyHandle, 4, 0LL);
        if ( RegValue >= 0 )
        {
          v4 = 1;
          v5 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)];
        }
        NtClose(KeyHandle);
      }
      KeyHandle = 0LL;
    }
    else
    {
LABEL_56:
      if ( Handle )
        NtClose(Handle);
    }
  }
  if ( !a2 )
    goto LABEL_47;
  if ( !v4 || (v29 = v5 == 1, v5 > 1) )
  {
    Handle = 0LL;
    v27 = GetGlobalizationUserModelType() - 1;
    if ( v27 )
    {
      v32 = v27 - 1;
      if ( v32 )
      {
        if ( v32 != 1 )
        {
          v23 = -1073741595;
          goto LABEL_45;
        }
        v28 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &Handle);
      }
      else
      {
        v28 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &Handle);
      }
    }
    else
    {
      v28 = RtlOpenCurrentUser(0x2000000u, &Handle);
    }
    v23 = v28;
    if ( v28 >= 0 )
    {
      pszDest[0] = 0;
      v25 = pszDest;
      v26 = 512LL;
      do
      {
        if ( !*v25 )
          break;
        ++v25;
        --v26;
      }
      while ( v26 );
      if ( v26 )
        v16 = 512 - v26;
      else
        v16 = 0LL;
      if ( !v26 )
        goto LABEL_67;
      v17 = &pszDest[v16];
      v18 = 512 - v16;
      if ( 512 != v16 )
      {
        v19 = 2147483646LL;
        v20 = (char *)((char *)L"Software\\Policies\\Microsoft\\Control Panel\\International" - (char *)v17);
        do
        {
          if ( !v19 )
            break;
          v21 = *(_WORD *)&v20[(_QWORD)v17];
          if ( !v21 )
            break;
          *v17 = v21;
          --v19;
          ++v17;
          --v18;
        }
        while ( v18 );
      }
      v22 = v17 - 1;
      if ( v18 )
        v22 = v17;
      *v22 = 0;
      if ( !v18 )
      {
LABEL_67:
        v33 = Handle;
        if ( !Handle )
          goto LABEL_47;
        goto LABEL_68;
      }
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v39 = 0;
      v23 = NtOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( Handle )
        NtClose(Handle);
      v24 = KeyHandle;
      if ( v23 < 0 )
        v24 = 0LL;
      KeyHandle = v24;
LABEL_46:
      if ( v23 < 0 )
      {
LABEL_47:
        v29 = v5 == 1;
        goto LABEL_48;
      }
      if ( (int)QueryRegValue(v24, 4, 0LL) >= 0 )
        v5 = *(_DWORD *)&v36[*((unsigned int *)v36 + 2)];
      v33 = KeyHandle;
LABEL_68:
      NtClose(v33);
      goto LABEL_47;
    }
LABEL_45:
    v24 = KeyHandle;
    goto LABEL_46;
  }
LABEL_48:
  LOBYTE(v2) = v29;
  return v2;
}
