/*
 * XREFs of SetTwoDigitYearInfo @ 0x1800C6CEC
 * Callers:
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 * Callees:
 *     SetRegValue @ 0x1800106A0 (SetRegValue.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsConvertIntegerToString @ 0x180067C70 (NlsConvertIntegerToString.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     WriteRegistryFailureEvent @ 0x1800CFB48 (WriteRegistryFailureEvent.c)
 */

__int64 __fastcall SetTwoDigitYearInfo(ULONG a1, void *a2, int a3)
{
  unsigned int v3; // edi
  WCHAR *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  WCHAR *v10; // rdx
  __int64 v11; // rax
  char *v12; // r9
  WCHAR v13; // r8
  WCHAR *v14; // rax
  NTSTATUS v15; // esi
  __int64 v16; // rdx
  WCHAR *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  WCHAR *v20; // rdx
  __int64 v21; // rax
  char *v22; // r9
  WCHAR v23; // r8
  WCHAR *v24; // rax
  NTSTATUS v25; // esi
  __int64 v26; // rdx
  WCHAR *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  WCHAR *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rax
  char *v33; // r12
  WCHAR v34; // dx
  WCHAR *v35; // rax
  NTSTATUS v36; // ebx
  __int64 v37; // rdx
  ULONG v38; // esi
  NTSTATUS v39; // ebx
  ULONG v40; // r9d
  const WCHAR *v41; // rdx
  DWORD v42; // ecx
  char *v44; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Disposition; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v47; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  char ApiMessage[64]; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+E0h] [rbp-20h]
  WCHAR SourceString[512]; // [rsp+250h] [rbp+150h] BYREF
  char v53[528]; // [rsp+650h] [rbp+550h] BYREF

  v3 = 0;
  KeyHandle = 0LL;
  v47 = 0LL;
  if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v47) < 0 )
    goto LABEL_27;
  SourceString[0] = 0;
  v7 = SourceString;
  v8 = 512LL;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v8;
  }
  while ( v8 );
  v9 = 512 - v8;
  if ( !v8 )
    goto LABEL_25;
  v10 = &SourceString[v9];
  if ( v9 != 512 )
  {
    v11 = 2147483646LL;
    v12 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v10);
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
      --v8;
    }
    while ( v8 );
  }
  v14 = v10 - 1;
  if ( v8 )
    v14 = v10;
  *v14 = 0;
  if ( !v8 )
  {
LABEL_25:
    if ( v47 )
      CloseGlobalizationUserSettingsKey((char *)v47);
LABEL_27:
    v47 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v47) < 0 )
      goto LABEL_93;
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
      goto LABEL_91;
    v20 = &SourceString[v19];
    if ( v19 != 512 )
    {
      v21 = 2147483646LL;
      v22 = (char *)((char *)L"Control Panel\\International\\Calendars" - (char *)v20);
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
    if ( !v18 )
    {
LABEL_91:
      v44 = (char *)v47;
      if ( !v47 )
        goto LABEL_93;
      goto LABEL_92;
    }
    RtlInitUnicodeString(&DestinationString, SourceString);
    ObjectAttributes.RootDirectory = v47;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    Disposition = 0;
    v25 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
    if ( v25 < 0 )
      v25 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( v47 )
      CloseGlobalizationUserSettingsKey((char *)v47);
    if ( v25 >= 0 )
    {
      if ( Disposition != 1 )
        goto LABEL_49;
      v26 = 1073741833LL;
    }
    else
    {
      KeyHandle = 0LL;
      v26 = (unsigned int)v25;
    }
    WriteRegistryFailureEvent(SourceString, v26);
LABEL_49:
    if ( v25 < 0 )
      goto LABEL_93;
    NtClose(KeyHandle);
    v47 = 0LL;
    if ( (int)OpenGlobalizationUserSettingsKey(0x2000000u, 3LL, 0LL, &DestinationString, &v47) < 0 )
      goto LABEL_93;
    SourceString[0] = 0;
    v27 = SourceString;
    v28 = 512LL;
    do
    {
      if ( !*v27 )
        break;
      ++v27;
      --v28;
    }
    while ( v28 );
    v29 = 512 - v28;
    if ( v28 )
    {
      v30 = &SourceString[v29];
      v31 = 512 - v29;
      if ( 512 != v29 )
      {
        v32 = 2147483646LL;
        v33 = (char *)((char *)L"Control Panel\\International\\Calendars\\TwoDigitYearMax" - (char *)v30);
        do
        {
          if ( !v32 )
            break;
          v34 = *(WCHAR *)((char *)v30 + (_QWORD)v33);
          if ( !v34 )
            break;
          *v30 = v34;
          --v32;
          ++v30;
          --v31;
        }
        while ( v31 );
      }
      v35 = v30 - 1;
      if ( v31 )
        v35 = v30;
      *v35 = 0;
      if ( v31 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = v47;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition = 0;
        v36 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
        if ( v36 < 0 )
          v36 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
        if ( v47 )
          CloseGlobalizationUserSettingsKey((char *)v47);
        if ( v36 >= 0 )
        {
          if ( Disposition != 1 )
            goto LABEL_72;
          v37 = 1073741833LL;
        }
        else
        {
          KeyHandle = 0LL;
          v37 = (unsigned int)v36;
        }
        WriteRegistryFailureEvent(SourceString, v37);
LABEL_72:
        if ( v36 >= 0 )
          goto LABEL_73;
LABEL_93:
        v42 = 1359;
        goto LABEL_94;
      }
    }
    v44 = (char *)v47;
    if ( !v47 )
      goto LABEL_93;
LABEL_92:
    CloseGlobalizationUserSettingsKey(v44);
    goto LABEL_93;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = v47;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  Disposition = 0;
  v15 = NtOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( v15 < 0 )
    v15 = NtCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
  if ( v47 )
    CloseGlobalizationUserSettingsKey((char *)v47);
  if ( v15 >= 0 )
  {
    if ( Disposition != 1 )
      goto LABEL_23;
    v16 = 1073741833LL;
  }
  else
  {
    KeyHandle = 0LL;
    v16 = (unsigned int)v15;
  }
  WriteRegistryFailureEvent(SourceString, v16);
LABEL_23:
  if ( v15 < 0 )
    goto LABEL_27;
LABEL_73:
  if ( !a1 || a1 > 2 && a1 - 9 > 3 )
  {
    if ( !NlsConvertIntegerToString(a1, 0xAu, 0, v53, 0x104u) )
    {
      v40 = 2 * a3;
      v41 = (const WCHAR *)v53;
      goto LABEL_85;
    }
    NtClose(KeyHandle);
    v42 = 87;
LABEL_94:
    SetLastError_0(v42);
    return 0LL;
  }
  v38 = 2 * a3;
  v39 = SetRegValue(KeyHandle, L"1", a2, 2 * a3);
  if ( v39 >= 0 )
  {
    v39 = SetRegValue(KeyHandle, L"2", a2, v38);
    if ( v39 >= 0 )
    {
      v39 = SetRegValue(KeyHandle, L"9", a2, v38);
      if ( v39 >= 0 )
      {
        v39 = SetRegValue(KeyHandle, L"10", a2, v38);
        if ( v39 >= 0 )
        {
          v39 = SetRegValue(KeyHandle, L"11", a2, v38);
          if ( v39 >= 0 )
          {
            v40 = 2 * a3;
            v41 = L"12";
LABEL_85:
            v39 = SetRegValue(KeyHandle, v41, a2, v40);
          }
        }
      }
    }
  }
  if ( !v39 )
  {
    v51 = 0;
    CsrClientCallServer(ApiMessage, 0LL, (CSR_API_NUMBER)0x1001C, 4u);
  }
  NtClose(KeyHandle);
  LOBYTE(v3) = v39 == 0;
  return v3;
}
