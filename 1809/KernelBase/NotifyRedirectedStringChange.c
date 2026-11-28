/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800CEAF0
 * Callers:
 *     <none>
 * Callees:
 *     _OpenSubKey @ 0x1800054A0 (_OpenSubKey.c)
 *     RtlStringCchPrintfW @ 0x180015410 (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180015490 (_LoadGlobalCacheGeneration.c)
 *     CloseGlobalizationUserSettingsKey @ 0x1800239D0 (CloseGlobalizationUserSettingsKey.c)
 *     OpenGlobalizationUserSettingsKey @ 0x180023A00 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1800CF3A4 (_SetGlobalCacheGeneration.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG v3; // edi
  int v4; // eax
  NTSTATUS v5; // ecx
  ULONG v6; // esi
  int v7; // edi
  __int64 v8; // rdx
  WCHAR *v9; // rax
  __int64 v10; // rax
  WCHAR *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  char *v14; // r8
  WCHAR v15; // r9
  WCHAR *v16; // rax
  HANDLE v17; // rax
  ULONG v18; // edi
  NTSTATUS v19; // eax
  NTSTATUS v20; // r14d
  HANDLE v21; // rcx
  ULONG v22; // esi
  ULONG v23; // esi
  __int64 v24; // rdx
  WCHAR *v25; // rax
  __int64 v26; // rax
  WCHAR *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  char *v30; // r8
  WCHAR v31; // r9
  WCHAR *v32; // rax
  HANDLE v33; // rax
  ULONG v34; // edi
  NTSTATUS v35; // eax
  NTSTATUS v36; // r14d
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
  WCHAR v48[122]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR v49[6]; // [rsp+1C4h] [rbp+C4h] BYREF
  WCHAR SourceString[512]; // [rsp+1D0h] [rbp+D0h] BYREF

  v1 = 0;
  ResultLength = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_114;
  v3 = LoadGlobalCacheGeneration(&ResultLength);
  if ( v3 )
    goto LABEL_113;
  if ( a1 <= 1 )
  {
    v22 = ResultLength + 1;
    v3 = SetGlobalCacheGeneration(ResultLength + 1);
    if ( !v3 )
    {
LABEL_60:
      v4 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v22);
      if ( v4 < 0 )
        goto LABEL_7;
      KeyHandle = 0LL;
      v42 = 0LL;
      Handle = 0LL;
      v23 = 0;
      v7 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
      if ( v7 >= 0 )
      {
        SourceString[0] = 0;
        v24 = 512LL;
        v25 = SourceString;
        do
        {
          if ( !*v25 )
            break;
          ++v25;
          --v24;
        }
        while ( v24 );
        v26 = 512 - v24;
        if ( !v24 )
          goto LABEL_94;
        v27 = &SourceString[v26];
        v28 = 512 - v26;
        if ( 512 != v26 )
        {
          v29 = 2147483646LL;
          v30 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v27);
          do
          {
            if ( !v29 )
              break;
            v31 = *(_WORD *)&v30[(_QWORD)v27];
            if ( !v31 )
              break;
            *v27 = v31;
            --v29;
            ++v27;
            --v28;
          }
          while ( v28 );
        }
        v32 = v27 - 1;
        if ( v28 )
          v32 = v27;
        *v32 = 0;
        if ( !v28 )
        {
LABEL_94:
          if ( Handle )
            CloseGlobalizationUserSettingsKey((char *)Handle);
          v7 = -1073741823;
          goto LABEL_109;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = Handle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition[0] = 0;
        v7 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
        if ( v7 < 0 )
          v7 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v33 = KeyHandle;
        if ( v7 < 0 )
          v33 = 0LL;
        KeyHandle = v33;
      }
      if ( v7 >= 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)Disposition = 0LL;
          if ( NtEnumerateKey(KeyHandle, v23, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
            break;
          if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
          {
            ++v23;
          }
          else
          {
            v48[(unsigned __int64)v47 >> 1] = 0;
            if ( OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
            {
              ++v23;
            }
            else
            {
              v34 = 0;
              while ( 1 )
              {
                Handle = 0LL;
                v35 = NtEnumerateKey(
                        *(HANDLE *)Disposition,
                        v34,
                        KeyBasicInformation,
                        KeyInformation,
                        0x104u,
                        &ResultLength);
                v36 = v35;
                if ( v35 < 0 )
                  break;
                if ( ResultLength >= 0x102
                  || (WCHAR *)((char *)v48 + v47) >= v49
                  || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle)) )
                {
                  ++v34;
                }
                else
                {
                  v36 = NtDeleteKey(Handle);
                  if ( v36 < 0 )
                    ++v34;
                  NtClose(Handle);
                }
                if ( v36 == -2147483622 )
                  goto LABEL_101;
              }
              if ( v35 != -2147483622 )
              {
                NtClose(*(HANDLE *)Disposition);
                break;
              }
LABEL_101:
              if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
                ++v23;
              NtClose(*(HANDLE *)Disposition);
            }
          }
        }
        v7 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
        if ( v7 >= 0 )
          NtClose(v42);
      }
LABEL_109:
      v21 = KeyHandle;
      if ( KeyHandle )
      {
LABEL_110:
        NtClose(v21);
        KeyHandle = 0LL;
      }
LABEL_111:
      v5 = v7;
      goto LABEL_112;
    }
LABEL_113:
    RtlSetLastWin32Error(v3);
    LOBYTE(v1) = v3 == 0;
    return v1;
  }
  if ( a1 == 2 )
  {
    v22 = ResultLength;
    goto LABEL_60;
  }
  if ( a1 == 4 )
  {
    v4 = RtlStringCchPrintfW(Buffer, 11LL, L"Strings");
    if ( v4 < 0 )
    {
LABEL_7:
      v5 = v4;
LABEL_112:
      v3 = RtlNtStatusToDosError(v5);
      goto LABEL_113;
    }
    KeyHandle = 0LL;
    v42 = 0LL;
    Handle = 0LL;
    v6 = 0;
    v7 = OpenGlobalizationUserSettingsKey(0x2000000u, 2LL, 0LL, &DestinationString, &Handle);
    if ( v7 >= 0 )
    {
      SourceString[0] = 0;
      v8 = 512LL;
      v9 = SourceString;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = 512 - v8;
      if ( !v8 )
        goto LABEL_41;
      v11 = &SourceString[v10];
      v12 = 512 - v10;
      if ( 512 != v10 )
      {
        v13 = 2147483646LL;
        v14 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v11);
        do
        {
          if ( !v13 )
            break;
          v15 = *(_WORD *)&v14[(_QWORD)v11];
          if ( !v15 )
            break;
          *v11 = v15;
          --v13;
          ++v11;
          --v12;
        }
        while ( v12 );
      }
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      *v16 = 0;
      if ( !v12 )
      {
LABEL_41:
        if ( Handle )
          CloseGlobalizationUserSettingsKey((char *)Handle);
        v7 = -1073741823;
        goto LABEL_56;
      }
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v7 = NtOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
      if ( v7 < 0 )
        v7 = NtCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( Handle )
        CloseGlobalizationUserSettingsKey((char *)Handle);
      v17 = KeyHandle;
      if ( v7 < 0 )
        v17 = 0LL;
      KeyHandle = v17;
    }
    if ( v7 >= 0 )
    {
      while ( 1 )
      {
        *(_QWORD *)Disposition = 0LL;
        if ( NtEnumerateKey(KeyHandle, v6, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
          break;
        if ( ResultLength >= 0x102 || (WCHAR *)((char *)v48 + v47) >= v49 )
        {
          ++v6;
        }
        else
        {
          v48[(unsigned __int64)v47 >> 1] = 0;
          if ( OpenSubKey(KeyHandle, v48, 0xF003Fu, 0, (HANDLE *)Disposition) )
          {
            ++v6;
          }
          else
          {
            v18 = 0;
            while ( 1 )
            {
              Handle = 0LL;
              v19 = NtEnumerateKey(
                      *(HANDLE *)Disposition,
                      v18,
                      KeyBasicInformation,
                      KeyInformation,
                      0x104u,
                      &ResultLength);
              v20 = v19;
              if ( v19 < 0 )
                break;
              if ( ResultLength >= 0x102
                || (WCHAR *)((char *)v48 + v47) >= v49
                || (v48[(unsigned __int64)v47 >> 1] = 0, OpenSubKey(*(void **)Disposition, v48, 0xF003Fu, 0, &Handle)) )
              {
                ++v18;
              }
              else
              {
                v20 = NtDeleteKey(Handle);
                if ( v20 < 0 )
                  ++v18;
                NtClose(Handle);
              }
              if ( v20 == -2147483622 )
                goto LABEL_48;
            }
            if ( v19 != -2147483622 )
            {
              NtClose(*(HANDLE *)Disposition);
              break;
            }
LABEL_48:
            if ( NtDeleteKey(*(HANDLE *)Disposition) < 0 )
              ++v6;
            NtClose(*(HANDLE *)Disposition);
          }
        }
      }
      v7 = OpenSubKey(KeyHandle, Buffer, 0x20006u, 1, &v42);
      if ( v7 >= 0 )
        NtClose(v42);
    }
LABEL_56:
    v21 = KeyHandle;
    if ( KeyHandle )
      goto LABEL_110;
    goto LABEL_111;
  }
LABEL_114:
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
