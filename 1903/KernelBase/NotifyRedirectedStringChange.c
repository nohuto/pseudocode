/*
 * XREFs of NotifyRedirectedStringChange @ 0x1800CD7D0
 * Callers:
 *     <none>
 * Callees:
 *     _OpenSubKey @ 0x180003D00 (_OpenSubKey.c)
 *     RtlStringCchPrintfW @ 0x180016F60 (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180016FE0 (_LoadGlobalCacheGeneration.c)
 *     GetGlobalizationUserModelType @ 0x18006B8AC (GetGlobalizationUserModelType.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     _SetGlobalCacheGeneration @ 0x1800CE094 (_SetGlobalCacheGeneration.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x1800D1848 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800D1B1C (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 __fastcall NotifyRedirectedStringChange(unsigned int a1)
{
  unsigned int v1; // ebx
  ULONG GlobalCacheGeneration; // edi
  int v4; // eax
  NTSTATUS v5; // ecx
  ULONG v6; // r15d
  int v7; // eax
  int v8; // eax
  NTSTATUS v9; // edi
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  WCHAR *v12; // rax
  __int64 v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  char *v17; // rax
  WCHAR v18; // r9
  WCHAR *v19; // rax
  HANDLE v20; // rax
  ULONG v21; // edi
  NTSTATUS v22; // r14d
  HANDLE v23; // rcx
  ULONG v24; // esi
  ULONG v25; // r15d
  int v26; // eax
  int v27; // eax
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  WCHAR *v30; // rax
  __int64 v31; // rax
  WCHAR *v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  char *v35; // rax
  WCHAR v36; // r9
  WCHAR *v37; // rax
  HANDLE v38; // rax
  ULONG v39; // edi
  NTSTATUS v40; // r14d
  HANDLE KeyHandle; // [rsp+48h] [rbp-C0h] BYREF
  ULONG ResultLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE v44; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A8h] BYREF
  ULONG Disposition[2]; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE v47; // [rsp+70h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t Buffer[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE KeyInformation[12]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v52; // [rsp+E4h] [rbp-24h]
  WCHAR v53[122]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR v54[6]; // [rsp+1DCh] [rbp+D4h] BYREF
  WCHAR SourceString[512]; // [rsp+1E8h] [rbp+E0h] BYREF

  v1 = 0;
  ResultLength[0] = 0;
  if ( (a1 & 3) == 3 || (a1 & 0xFFFFFFF8) != 0 )
    goto LABEL_124;
  GlobalCacheGeneration = LoadGlobalCacheGeneration(ResultLength);
  if ( GlobalCacheGeneration )
    goto LABEL_123;
  if ( a1 <= 1 )
  {
    v24 = ResultLength[0] + 1;
    GlobalCacheGeneration = SetGlobalCacheGeneration(ResultLength[0] + 1);
    if ( !GlobalCacheGeneration )
    {
LABEL_61:
      v4 = RtlStringCchPrintfW(Buffer, 11LL, L"%x", v24);
      if ( v4 < 0 )
        goto LABEL_7;
      v44 = 0LL;
      v25 = 0;
      v47 = 0LL;
      KeyHandle = 0LL;
      v26 = GetGlobalizationUserModelType() - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 != 1 )
          {
            v9 = -1073741595;
            goto LABEL_92;
          }
          v28 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
        }
        else
        {
          v28 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
        }
      }
      else
      {
        v28 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
      }
      v9 = v28;
      if ( v28 < 0 )
        goto LABEL_119;
      SourceString[0] = 0;
      v29 = 512LL;
      v30 = SourceString;
      do
      {
        if ( !*v30 )
          break;
        ++v30;
        --v29;
      }
      while ( v29 );
      if ( v29 )
        v31 = 512 - v29;
      else
        v31 = 0LL;
      if ( !v29 )
        goto LABEL_116;
      v32 = &SourceString[v31];
      v33 = 512 - v31;
      if ( 512 != v31 )
      {
        v34 = 2147483646LL;
        v35 = (char *)((char *)L"Software\\Classes\\Local Settings\\MuiCache" - (char *)v32);
        do
        {
          if ( !v34 )
            break;
          v36 = *(_WORD *)&v35[(_QWORD)v32];
          if ( !v36 )
            break;
          *v32 = v36;
          --v34;
          ++v32;
          --v33;
        }
        while ( v33 );
      }
      v37 = v32 - 1;
      if ( v33 )
        v37 = v32;
      *v37 = 0;
      if ( !v33 )
        goto LABEL_116;
      RtlInitUnicodeString(&DestinationString, SourceString);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      Disposition[0] = 0;
      v9 = NtOpenKey(&v44, 0xF003Fu, &ObjectAttributes);
      if ( v9 < 0 )
        v9 = NtCreateKey(&v44, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
      if ( KeyHandle )
        NtClose(KeyHandle);
      v38 = v44;
      if ( v9 < 0 )
        v38 = 0LL;
      v44 = v38;
LABEL_92:
      if ( v9 >= 0 )
      {
        while ( 1 )
        {
          KeyHandle = 0LL;
          if ( NtEnumerateKey(v44, v25, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
            goto LABEL_114;
          if ( ResultLength[0] >= 0x102 || (WCHAR *)((char *)v53 + v52) >= v54 )
          {
            ++v25;
          }
          else
          {
            v53[(unsigned __int64)v52 >> 1] = 0;
            if ( OpenSubKey(v44, v53, 0xF003Fu, 0, &KeyHandle) )
            {
              ++v25;
            }
            else
            {
              v39 = 0;
              do
              {
                Handle = 0LL;
                v40 = NtEnumerateKey(KeyHandle, v39, KeyBasicInformation, KeyInformation, 0x104u, ResultLength);
                if ( v40 < 0 )
                  break;
                if ( ResultLength[0] >= 0x102
                  || (WCHAR *)((char *)v53 + v52) >= v54
                  || (v53[(unsigned __int64)v52 >> 1] = 0, OpenSubKey(KeyHandle, v53, 0xF003Fu, 0, &Handle)) )
                {
                  ++v39;
                }
                else
                {
                  v40 = NtDeleteKey(Handle);
                  if ( v40 < 0 )
                    ++v39;
                  NtClose(Handle);
                }
              }
              while ( v40 != -2147483622 );
              v23 = KeyHandle;
              if ( v40 != -2147483622 )
              {
LABEL_113:
                NtClose(v23);
                goto LABEL_114;
              }
              if ( NtDeleteKey(KeyHandle) < 0 )
                ++v25;
              NtClose(KeyHandle);
            }
          }
        }
      }
LABEL_119:
      if ( v44 )
      {
        NtClose(v44);
        v44 = 0LL;
      }
      v5 = v9;
      goto LABEL_122;
    }
LABEL_123:
    RtlSetLastWin32Error(GlobalCacheGeneration);
    LOBYTE(v1) = GlobalCacheGeneration == 0;
    return v1;
  }
  if ( a1 == 2 )
  {
    v24 = ResultLength[0];
    goto LABEL_61;
  }
  if ( a1 == 4 )
  {
    v4 = RtlStringCchPrintfW(Buffer, 11LL, L"Strings");
    if ( v4 < 0 )
    {
LABEL_7:
      v5 = v4;
LABEL_122:
      GlobalCacheGeneration = RtlNtStatusToDosError(v5);
      goto LABEL_123;
    }
    v44 = 0LL;
    v6 = 0;
    v47 = 0LL;
    KeyHandle = 0LL;
    v7 = GetGlobalizationUserModelType() - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          v9 = -1073741595;
          goto LABEL_38;
        }
        v10 = OpenGlobalizationUserSettingsKey_ForMua(0x2000000u, 0LL, &KeyHandle);
      }
      else
      {
        v10 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(0x2000000u, &KeyHandle);
      }
    }
    else
    {
      v10 = RtlOpenCurrentUser(0x2000000u, &KeyHandle);
    }
    v9 = v10;
    if ( v10 < 0 )
      goto LABEL_119;
    SourceString[0] = 0;
    v11 = 512LL;
    v12 = SourceString;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    if ( v11 )
      v13 = 512 - v11;
    else
      v13 = 0LL;
    if ( v11 )
    {
      v14 = &SourceString[v13];
      v15 = 512 - v13;
      if ( 512 != v13 )
      {
        v16 = 2147483646LL;
        v17 = (char *)((char *)L"Software\\Classes\\Local Settings\\ImmutableMuiCache" - (char *)v14);
        do
        {
          if ( !v16 )
            break;
          v18 = *(_WORD *)&v17[(_QWORD)v14];
          if ( !v18 )
            break;
          *v14 = v18;
          --v16;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( v15 )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        ObjectAttributes.RootDirectory = KeyHandle;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        Disposition[0] = 0;
        v9 = NtOpenKey(&v44, 0xF003Fu, &ObjectAttributes);
        if ( v9 < 0 )
          v9 = NtCreateKey(&v44, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, Disposition);
        if ( KeyHandle )
          NtClose(KeyHandle);
        v20 = v44;
        if ( v9 < 0 )
          v20 = 0LL;
        v44 = v20;
LABEL_38:
        if ( v9 >= 0 )
        {
          while ( 1 )
          {
            Handle = 0LL;
            if ( NtEnumerateKey(v44, v6, KeyBasicInformation, KeyInformation, 0x104u, ResultLength) < 0 )
              break;
            if ( ResultLength[0] >= 0x102 || (WCHAR *)((char *)v53 + v52) >= v54 )
            {
              ++v6;
            }
            else
            {
              v53[(unsigned __int64)v52 >> 1] = 0;
              if ( OpenSubKey(v44, v53, 0xF003Fu, 0, &Handle) )
              {
                ++v6;
              }
              else
              {
                v21 = 0;
                do
                {
                  KeyHandle = 0LL;
                  v22 = NtEnumerateKey(Handle, v21, KeyBasicInformation, KeyInformation, 0x104u, ResultLength);
                  if ( v22 < 0 )
                    break;
                  if ( ResultLength[0] >= 0x102
                    || (WCHAR *)((char *)v53 + v52) >= v54
                    || (v53[(unsigned __int64)v52 >> 1] = 0, OpenSubKey(Handle, v53, 0xF003Fu, 0, &KeyHandle)) )
                  {
                    ++v21;
                  }
                  else
                  {
                    v22 = NtDeleteKey(KeyHandle);
                    if ( v22 < 0 )
                      ++v21;
                    NtClose(KeyHandle);
                  }
                }
                while ( v22 != -2147483622 );
                v23 = Handle;
                if ( v22 != -2147483622 )
                  goto LABEL_113;
                if ( NtDeleteKey(Handle) < 0 )
                  ++v6;
                NtClose(Handle);
              }
            }
          }
LABEL_114:
          v9 = OpenSubKey(v44, Buffer, 0x20006u, 1, &v47);
          if ( v9 >= 0 )
            NtClose(v47);
          goto LABEL_119;
        }
        goto LABEL_119;
      }
    }
LABEL_116:
    if ( KeyHandle )
      NtClose(KeyHandle);
    v9 = -1073741823;
    goto LABEL_119;
  }
LABEL_124:
  RtlSetLastWin32Error(0x57u);
  return 0LL;
}
