/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800B7670
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCchPrintfW @ 0x18001C388 (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18001C3FC (_LoadGlobalCacheGeneration.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 *     CloseGlobalizationUserSettingsKey @ 0x180038950 (CloseGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _OpenSubKey @ 0x1800B7EC0 (_OpenSubKey.c)
 *     _SetGlobalCacheGeneration @ 0x1800B7F74 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG v4; // edi
  int v5; // eax
  NTSTATUS v6; // ecx
  ULONG v7; // esi
  int v8; // edi
  __int64 v9; // rdx
  WCHAR *v10; // rax
  __int64 v11; // rax
  WCHAR *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  char *v15; // r8
  WCHAR v16; // r9
  WCHAR *v17; // rax
  HANDLE v18; // rax
  ULONG v19; // edi
  NTSTATUS v20; // eax
  NTSTATUS v21; // r14d
  HANDLE v22; // rcx
  ULONG v23; // esi
  ULONG v24; // esi
  __int64 v25; // rdx
  WCHAR *v26; // rax
  __int64 v27; // rax
  WCHAR *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  char *v31; // r8
  WCHAR v32; // r9
  WCHAR *v33; // rax
  HANDLE v34; // rax
  ULONG v35; // edi
  NTSTATUS v36; // eax
  NTSTATUS v37; // r14d
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v42; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Buffer[12]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE KeyInformation[12]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v47; // [rsp+CCh] [rbp-34h]
  _WORD v48[122]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v49[6]; // [rsp+1C4h] [rbp+C4h] BYREF
  WCHAR SourceString[512]; // [rsp+1D0h] [rbp+D0h] BYREF

  v1 = 0;
  ResultLength = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  v4 = LoadGlobalCacheGeneration(&ResultLength);
  if ( v4 )
    goto LABEL_115;
  if ( a1 > 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 != 4 )
      {
        RtlSetLastWin32Error(0x57u);
        return 0LL;
      }
      v5 = RtlStringCchPrintfW(Buffer, 11LL, L"Strings");
      if ( v5 < 0 )
        goto LABEL_8;
      KeyHandle = 0LL;
      v42 = 0LL;
      Handle = 0LL;
      v7 = 0;
      v8 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
      if ( v8 >= 0 )
      {
        SourceString[0] = 0;
        v9 = 512LL;
        v10 = SourceString;
        do
        {
          if ( !*v10 )
            break;
          ++v10;
          --v9;
        }
        while ( v9 );
        v11 = 512 - v9;
        if ( !v9 )
          goto LABEL_42;
        v12 = &SourceString[v11];
        v13 = 512 - v11;
        if ( 512 != v11 )
        {
          v14 = 2147483646LL;
          v15 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v12);
          do
          {
            if ( !v14 )
              break;
            v16 = *(_WORD *)&v15[(_QWORD)v12];
            if ( !v16 )
              break;
            *v12 = v16;
            --v14;
            ++v12;
            --v13;
          }
          while ( v13 );
        }
        v17 = v12 - 1;
        if ( v13 )
          v17 = v12;
        *v17 = 0;
        if ( !v13 )
        {
LABEL_42:
          if ( Handle )
            CloseGlobalizationUserSettingsKey((char *)Handle);
          v8 = -1073741823;
          goto LABEL_57;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition[0] = 0;
        v8 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
        if ( v8 < 0 )
          v8 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v18 = KeyHandle;
        if ( v8 < 0 )
          v18 = 0LL;
        KeyHandle = v18;
      }
      if ( v8 >= 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)Disposition = 0LL;
          if ( NtEnumerateKey(KeyHandle, v7, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
            break;
          if ( ResultLength >= 0x102 || (_WORD *)((char *)v48 + v47) >= v49 )
          {
            ++v7;
          }
          else
          {
            v48[(unsigned __int64)v47 >> 1] = 0;
            if ( (unsigned int)OpenSubKey(KeyHandle, v48, 983103LL, 0LL, Disposition) )
            {
              ++v7;
            }
            else
            {
              v19 = 0;
              while ( 1 )
              {
                Handle = 0LL;
                v20 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v19,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        &ResultLength);
                v21 = v20;
                if ( v20 < 0 )
                  break;
                if ( ResultLength >= 0x102
                  || (_WORD *)((char *)v48 + v47) >= v49
                  || (v48[(unsigned __int64)v47 >> 1] = 0,
                      (unsigned int)OpenSubKey(*(_QWORD *)Disposition, v48, 983103LL, 0LL, &Handle)) )
                {
                  ++v19;
                }
                else
                {
                  v21 = NtDeleteKey(Handle);
                  if ( v21 < 0 )
                    ++v19;
                  NtClose(Handle);
                }
                if ( v21 == -2147483622 )
                  goto LABEL_49;
              }
              if ( v20 != -2147483622 )
              {
                NtClose(*(HANDLE *)Disposition);
                break;
              }
LABEL_49:
              if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                ++v7;
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
        v8 = OpenSubKey(KeyHandle, Buffer, 131078LL, 1LL, &v42);
        if ( v8 >= 0 )
          NtClose(v42);
      }
LABEL_57:
      v22 = KeyHandle;
      if ( KeyHandle )
        goto LABEL_112;
      goto LABEL_113;
    }
    v23 = ResultLength;
LABEL_62:
    v5 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v23);
    if ( v5 < 0 )
    {
LABEL_8:
      v6 = v5;
LABEL_114:
      v4 = RtlNtStatusToDosError(v6);
      goto LABEL_115;
    }
    KeyHandle = 0LL;
    v42 = 0LL;
    Handle = 0LL;
    v24 = 0;
    v8 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
    if ( v8 >= 0 )
    {
      SourceString[0] = 0;
      v25 = 512LL;
      v26 = SourceString;
      do
      {
        if ( !*v26 )
          break;
        ++v26;
        --v25;
      }
      while ( v25 );
      v27 = 512 - v25;
      if ( !v25 )
        goto LABEL_96;
      v28 = &SourceString[v27];
      v29 = 512 - v27;
      if ( 512 != v27 )
      {
        v30 = 2147483646LL;
        v31 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v28);
        do
        {
          if ( !v30 )
            break;
          v32 = *(_WORD *)&v31[(_QWORD)v28];
          if ( !v32 )
            break;
          *v28 = v32;
          --v30;
          ++v28;
          --v29;
        }
        while ( v29 );
      }
      v33 = v28 - 1;
      if ( v29 )
        v33 = v28;
      *v33 = 0;
      if ( !v29 )
      {
LABEL_96:
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v8 = -1073741823;
        goto LABEL_111;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v8 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
      if ( v8 < 0 )
        v8 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( Handle )
        CloseGlobalizationUserSettingsKey((char *)Handle);
      v34 = KeyHandle;
      if ( v8 < 0 )
        v34 = 0LL;
      KeyHandle = v34;
    }
    if ( v8 >= 0 )
    {
      while ( 1 )
      {
        *(_QWORD *)Disposition = 0LL;
        if ( NtEnumerateKey(KeyHandle, v24, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
          break;
        if ( ResultLength >= 0x102 || (_WORD *)((char *)v48 + v47) >= v49 )
        {
          ++v24;
        }
        else
        {
          v48[(unsigned __int64)v47 >> 1] = 0;
          if ( (unsigned int)OpenSubKey(KeyHandle, v48, 983103LL, 0LL, Disposition) )
          {
            ++v24;
          }
          else
          {
            v35 = 0;
            while ( 1 )
            {
              Handle = 0LL;
              v36 = NtEnumerateKey(
                      *(HANDLE *)Disposition,
                      v35,
                      KeyBasicInformation,
                      KeyInformation,
                      0x104u,
                      &ResultLength);
              v37 = v36;
              if ( v36 < 0 )
                break;
              if ( ResultLength >= 0x102
                || (_WORD *)((char *)v48 + v47) >= v49
                || (v48[(unsigned __int64)v47 >> 1] = 0,
                    (unsigned int)OpenSubKey(*(_QWORD *)Disposition, v48, 983103LL, 0LL, &Handle)) )
              {
                ++v35;
              }
              else
              {
                v37 = NtDeleteKey(Handle);
                if ( v37 < 0 )
                  ++v35;
                NtClose(Handle);
              }
              if ( v37 == -2147483622 )
                goto LABEL_103;
            }
            if ( v36 != -2147483622 )
            {
              NtClose(*(HANDLE *)Disposition);
              break;
            }
LABEL_103:
            if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
              ++v24;
            NtClose(*(HANDLE *)Disposition);
          }
        }
      }
      v8 = OpenSubKey(KeyHandle, Buffer, 131078LL, 1LL, &v42);
      if ( v8 >= 0 )
        NtClose(v42);
    }
LABEL_111:
    v22 = KeyHandle;
    if ( KeyHandle )
    {
LABEL_112:
      NtClose(v22);
      KeyHandle = 0LL;
    }
LABEL_113:
    v6 = v8;
    goto LABEL_114;
  }
  v23 = ResultLength + 1;
  v4 = SetGlobalCacheGeneration(ResultLength + 1);
  if ( !v4 )
    goto LABEL_62;
LABEL_115:
  RtlSetLastWin32Error(v4);
  LOBYTE(v1) = v4 == 0;
  return v1;
}
