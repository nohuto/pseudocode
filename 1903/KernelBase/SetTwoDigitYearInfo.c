/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800C578C
 * Callers:
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18001AD78 (NlsConvertIntegerToString.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     SetRegValue @ 0x18007FCC0 (SetRegValue.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CE838 (WriteRegistryFailureEvent.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v3; // ebx
  int GlobalizationUserModelType; // eax
  NTSTATUS v7; // r14d
  NTSTATUS v8; // edi
  NTSTATUS v9; // eax
  WCHAR *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  WCHAR *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  char *v16; // r9
  WCHAR v17; // ax
  WCHAR *v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  NTSTATUS v21; // edi
  NTSTATUS v22; // eax
  WCHAR *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  WCHAR *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  char *v29; // r9
  WCHAR v30; // ax
  WCHAR *v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  NTSTATUS v34; // eax
  WCHAR *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  WCHAR *v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdx
  char *v41; // r12
  WCHAR v42; // ax
  WCHAR *v43; // rax
  __int64 v44; // rdx
  ULONG v45; // esi
  NTSTATUS v46; // edi
  ULONG v47; // r9d
  const WCHAR *v48; // rdx
  DWORD v49; // ecx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+54h] [rbp-ACh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SourceString[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v58; // [rsp+E0h] [rbp-20h]
  wchar_t v59[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  v3 = 0;
  v54 = a3;
  Handle = 0LL;
  KeyHandle = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  v7 = -1073741595;
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v9 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      break;
    case 2:
      v9 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      break;
    case 3:
      v9 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      break;
    default:
      v8 = -1073741595;
      goto LABEL_33;
  }
  if ( v9 < 0 )
    goto LABEL_37;
  SourceString[0] = 0;
  v10 = SourceString;
  v11 = 512LL;
  do
  {
    if ( !*v10 )
      break;
    ++v10;
    --v11;
  }
  while ( v11 );
  if ( v11 )
    v12 = 512 - v11;
  else
    v12 = 0LL;
  if ( !v11 )
    goto LABEL_35;
  v13 = &SourceString[v12];
  v14 = 512 - v12;
  if ( v12 != 512 )
  {
    v15 = 2147483646LL;
    v16 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v13);
    do
    {
      if ( !v15 )
        break;
      v17 = *(_WORD *)&v16[(_QWORD)v13];
      if ( !v17 )
        break;
      *v13 = v17;
      --v15;
      ++v13;
      --v14;
    }
    while ( v14 );
  }
  v18 = v13 - 1;
  if ( v14 )
    v18 = v13;
  *v18 = 0;
  if ( !v14 )
  {
LABEL_35:
    if ( KeyHandle )
      NtClose(KeyHandle);
LABEL_37:
    KeyHandle = 0LL;
    v20 = GetGlobalizationUserModelType();
    switch ( v20 )
    {
      case 1:
        v22 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
        break;
      case 2:
        v22 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        break;
      case 3:
        v22 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        break;
      default:
        v21 = -1073741595;
        goto LABEL_69;
    }
    if ( v22 < 0 )
      goto LABEL_120;
    SourceString[0] = 0;
    v23 = SourceString;
    v24 = 512LL;
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v24;
    }
    while ( v24 );
    if ( v24 )
      v25 = 512 - v24;
    else
      v25 = 0LL;
    if ( !v24 )
      goto LABEL_118;
    v26 = &SourceString[v25];
    v27 = 512 - v25;
    if ( v25 != 512 )
    {
      v28 = 2147483646LL;
      v29 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v26);
      do
      {
        if ( !v28 )
          break;
        v30 = *(_WORD *)&v29[(_QWORD)v26];
        if ( !v30 )
          break;
        *v26 = v30;
        --v28;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    v31 = v26 - 1;
    if ( v27 )
      v31 = v26;
    *v31 = 0;
    if ( !v27 )
      goto LABEL_118;
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = KeyHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v21 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
    if ( v21 < 0 )
      v21 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( KeyHandle )
      NtClose(KeyHandle);
    if ( v21 >= 0 )
    {
      if ( Disposition != 1 )
        goto LABEL_69;
      v32 = 1073741833LL;
    }
    else
    {
      Handle = 0LL;
      v32 = (unsigned int)v21;
    }
    WriteRegistryFailureEvent(SourceString, v32);
LABEL_69:
    if ( v21 < 0 )
      goto LABEL_120;
    NtClose(Handle);
    KeyHandle = 0LL;
    v33 = GetGlobalizationUserModelType();
    switch ( v33 )
    {
      case 1:
        v34 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
        break;
      case 2:
        v34 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        break;
      case 3:
        v34 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        break;
      default:
        goto LABEL_101;
    }
    if ( v34 < 0 )
      goto LABEL_120;
    SourceString[0] = 0;
    v35 = SourceString;
    v36 = 512LL;
    do
    {
      if ( !*v35 )
        break;
      ++v35;
      --v36;
    }
    while ( v36 );
    if ( v36 )
      v37 = 512 - v36;
    else
      v37 = 0LL;
    if ( v36 )
    {
      v38 = &SourceString[v37];
      v39 = 512 - v37;
      if ( 512 != v37 )
      {
        v40 = 2147483646LL;
        v41 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v38);
        do
        {
          if ( !v40 )
            break;
          v42 = *(WCHAR *)((char *)v38 + (_QWORD)v41);
          if ( !v42 )
            break;
          *v38 = v42;
          --v40;
          ++v38;
          --v39;
        }
        while ( v39 );
      }
      v43 = v38 - 1;
      if ( v39 )
        v43 = v38;
      *v43 = 0;
      if ( v39 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        Disposition = 0;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v7 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
        if ( v7 < 0 )
          v7 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        if ( v7 >= 0 )
        {
          if ( Disposition != 1 )
            goto LABEL_101;
          v44 = 1073741833LL;
        }
        else
        {
          Handle = 0LL;
          v44 = (unsigned int)v7;
        }
        WriteRegistryFailureEvent(SourceString, v44);
LABEL_101:
        if ( v7 >= 0 )
          goto LABEL_102;
LABEL_120:
        v49 = 1359;
        goto LABEL_121;
      }
    }
LABEL_118:
    if ( KeyHandle )
      NtClose(KeyHandle);
    goto LABEL_120;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v8 = NtOpenKey(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v8 < 0 )
    v8 = NtCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v8 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_33;
    v19 = 1073741833LL;
  }
  else
  {
    Handle = 0LL;
    v19 = (unsigned int)v8;
  }
  WriteRegistryFailureEvent(SourceString, v19);
LABEL_33:
  if ( v8 < 0 )
    goto LABEL_37;
LABEL_102:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( !NlsConvertIntegerToString(a1, 0xAu, 0, v59, 0x104u) )
    {
      v48 = v59;
      v47 = 2 * v54;
      goto LABEL_114;
    }
    NtClose(Handle);
    v49 = 87;
LABEL_121:
    SetLastError_0(v49);
    return 0LL;
  }
  v45 = 2 * v54;
  v46 = SetRegValue(Handle, L"1", a2, 2 * v54);
  if ( v46 >= 0 )
  {
    v46 = SetRegValue(Handle, L"2", a2, v45);
    if ( v46 >= 0 )
    {
      v46 = SetRegValue(Handle, L"9", a2, v45);
      if ( v46 >= 0 )
      {
        v46 = SetRegValue(Handle, L"10", a2, v45);
        if ( v46 >= 0 )
        {
          v46 = SetRegValue(Handle, L"11", a2, v45);
          if ( v46 >= 0 )
          {
            v47 = v45;
            v48 = L"12";
LABEL_114:
            v46 = SetRegValue(Handle, v48, a2, v47);
          }
        }
      }
    }
  }
  if ( !v46 )
  {
    v58 = 0;
    CsrClientCallServer(SourceString, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(Handle);
  LOBYTE(v3) = v46 == 0;
  return v3;
}
