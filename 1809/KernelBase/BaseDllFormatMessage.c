/*
 * XREFs of BaseDllFormatMessage @ 0x1800232C0
 * Callers:
 *     FormatMessageW @ 0x180023270 (FormatMessageW.c)
 *     FormatMessageA @ 0x180080510 (FormatMessageA.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x18002390C (BasepMapModuleHandle.c)
 *     LocalFree @ 0x180024040 (LocalFree.c)
 *     LocalAlloc @ 0x180024380 (LocalAlloc.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x18002CCC0 (BasepLoadLibraryAsDataFileInternal.c)
 *     LocalReAlloc @ 0x1800643F0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008B3FC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        __int64 a2,
        WCHAR *Text,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  unsigned int v8; // r13d
  unsigned __int64 v9; // rdi
  WCHAR *v10; // r14
  ULONG v11; // esi
  unsigned int v13; // r9d
  ULONG v14; // eax
  int v15; // r8d
  BOOLEAN v16; // r15
  WCHAR *v17; // r12
  PVOID v18; // rax
  void *v19; // rbx
  NTSTATUS Message; // eax
  NTSTATUS v21; // r15d
  __int64 v22; // rax
  int v23; // ecx
  ULONG Length; // esi
  WCHAR *Buffer; // rax
  ULONG v26; // ecx
  WCHAR *v28; // r8
  ULONG v29; // eax
  NTSTATUS v30; // eax
  USHORT v31; // dx
  int v32; // ebx
  __int64 v33; // rcx
  WCHAR *v34; // rax
  NTSTATUS inited; // eax
  USHORT v36; // dx
  int v37; // ebx
  int v38; // eax
  WCHAR *v39; // rax
  bool v40; // zf
  char v41; // [rsp+58h] [rbp-B0h]
  BOOLEAN v42; // [rsp+59h] [rbp-AFh]
  __int64 v43; // [rsp+60h] [rbp-A8h]
  BOOLEAN v44; // [rsp+68h] [rbp-A0h]
  ULONG ReturnLength; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v46; // [rsp+70h] [rbp-98h]
  unsigned int v47; // [rsp+74h] [rbp-94h]
  ULONG MaximumWidth[2]; // [rsp+78h] [rbp-90h]
  PWSTR Path; // [rsp+80h] [rbp-88h] BYREF
  PVOID v50; // [rsp+88h] [rbp-80h] BYREF
  PWSTR DllPath; // [rsp+90h] [rbp-78h] BYREF
  PVOID DllHandle; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v53; // [rsp+A0h] [rbp-68h]
  _UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  PWSTR v56; // [rsp+C8h] [rbp-40h] BYREF
  PWSTR SearchPaths; // [rsp+D0h] [rbp-38h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+D8h] [rbp-30h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+E0h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+F0h] [rbp-18h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+100h] [rbp-8h] BYREF
  int v63; // [rsp+170h] [rbp+68h] BYREF
  ULONG v64; // [rsp+180h] [rbp+78h]

  v64 = a4;
  v63 = a2;
  v8 = a7;
  LODWORD(v9) = 0;
  v10 = a6;
  v11 = a4;
  v47 = a7;
  v53 = 0LL;
  v13 = a7;
  if ( a6 )
  {
    if ( (a2 & 0x100) != 0 )
      *(_QWORD *)a6 = 0LL;
    v14 = (unsigned __int8)a2;
    v15 = a2 & 0x200;
    ParseContext.fFlags = 0;
    v46 = v15;
    v42 = v15 != 0;
    v41 = 0;
    v16 = (a2 & 0x2000) != 0;
    v43 = 0LL;
    v44 = v16;
    v17 = 0LL;
    UnicodeString.Buffer = 0LL;
    if ( (unsigned __int8)a2 == 255 )
      v14 = -1;
    MaximumWidth[0] = v14;
    if ( (a2 & 0x400) == 0 )
    {
      if ( (a2 & 0x800) != 0 )
      {
        LOBYTE(a2) = 1;
        v18 = (PVOID)BasepMapModuleHandle(Text, a2);
        do
        {
          while ( 1 )
          {
            v19 = v18;
            v43 = (__int64)v18;
            while ( 1 )
            {
              Message = RtlFindMessage(v19, 0xBu, Language, v11, &MessageResourceEntry);
              v21 = Message;
              if ( Message >= 0 )
              {
                if ( (MessageResourceEntry->Flags & 1) != 0 )
                {
                  Text = (WCHAR *)MessageResourceEntry->Text;
                }
                else
                {
                  RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
                  v21 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
                  if ( v21 < 0 )
                    goto LABEL_29;
                  Text = UnicodeString.Buffer;
                }
                v13 = v47;
                v15 = v46;
                v16 = v44;
                LOWORD(a2) = v63;
                goto LABEL_14;
              }
              if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
                goto LABEL_30;
              if ( (v63 & 0x1800) != 0x1800 )
                break;
              v63 &= ~0x800u;
LABEL_47:
              v19 = (void *)BaseDllHandle;
              v29 = (unsigned __int16)v11;
              v43 = BaseDllHandle;
              if ( (v11 & 0xFFFF0000) != 0x80070000 )
                v29 = v11;
              v11 = v29;
              v64 = v29;
            }
            if ( (v63 & 0x1000) == 0 || v19 != (void *)BaseDllHandle )
              break;
            v18 = (PVOID)BasepNetMsg;
            if ( !BasepNetMsg )
            {
              inited = RtlInitUnicodeStringEx(&Source, L"netmsg.dll");
              if ( inited < 0 )
                goto LABEL_102;
              v36 = Source.Length;
              if ( !Source.Length )
                goto LABEL_101;
              do
              {
                if ( Source.Buffer[((unsigned __int64)v36 >> 1) - 1] != 32 )
                  break;
                v40 = v36 == 2;
                v36 -= 2;
                Source.Length = v36;
              }
              while ( !v40 );
              v8 = a7;
              if ( !v36 )
              {
LABEL_101:
                BaseSetLastNTError(3221225485LL);
                BasepNetMsg = 0LL;
                goto LABEL_30;
              }
              v50 = 0LL;
              inited = LdrGetDllPath(Source.Buffer, 0, &Path, &v56);
              if ( inited < 0 )
              {
LABEL_102:
                BaseSetLastNTError((unsigned int)inited);
                BasepNetMsg = 0LL;
                goto LABEL_30;
              }
              v37 = BasepLoadLibraryAsDataFileInternal(&Source, Path, v56, &v50);
              RtlReleasePath(Path);
              if ( v37 < 0 )
              {
                BaseSetLastNTError((unsigned int)v37);
                BasepNetMsg = 0LL;
                goto LABEL_29;
              }
              v18 = v50;
              BasepNetMsg = (__int64)v50;
LABEL_79:
              if ( !v18 )
                goto LABEL_29;
            }
          }
          if ( (v63 & 0x1000) == 0 || !BasepNetMsg || (v11 & 0x1FFF0000) != 0xD0000 || v19 != (void *)BasepNetMsg )
            goto LABEL_30;
          v18 = (PVOID)BasepMfErrorMsg;
        }
        while ( BasepMfErrorMsg );
        v30 = RtlInitUnicodeStringEx(&DestinationString, L"mferror.dll");
        if ( v30 >= 0 )
        {
          v31 = DestinationString.Length;
          if ( !DestinationString.Length )
            goto LABEL_104;
          do
          {
            if ( DestinationString.Buffer[((unsigned __int64)v31 >> 1) - 1] != 32 )
              break;
            v40 = v31 == 2;
            v31 -= 2;
            DestinationString.Length = v31;
          }
          while ( !v40 );
          v10 = a6;
          if ( !v31 )
          {
LABEL_104:
            BaseSetLastNTError(3221225485LL);
            BasepMfErrorMsg = 0LL;
            goto LABEL_30;
          }
          DllHandle = 0LL;
          v30 = LdrGetDllPath(DestinationString.Buffer, 0, &DllPath, &SearchPaths);
          if ( v30 >= 0 )
          {
            v32 = BasepLoadLibraryAsDataFileInternal(&DestinationString, DllPath, SearchPaths, &DllHandle);
            RtlReleasePath(DllPath);
            if ( v32 >= 0 )
            {
              v18 = DllHandle;
              BasepMfErrorMsg = (__int64)DllHandle;
              goto LABEL_79;
            }
            BaseSetLastNTError((unsigned int)v32);
            BasepMfErrorMsg = 0LL;
LABEL_29:
            v19 = (void *)v43;
            goto LABEL_30;
          }
        }
        BaseSetLastNTError((unsigned int)v30);
        BasepMfErrorMsg = 0LL;
      }
      else
      {
        if ( (a2 & 0x1000) != 0 )
          goto LABEL_47;
        v21 = -1073741811;
        v19 = 0LL;
      }
LABEL_30:
      RtlFreeUnicodeString(&UnicodeString);
      if ( v17 )
      {
        if ( !(_DWORD)v9 )
        {
          LocalFree(v17);
          goto LABEL_35;
        }
        *(_QWORD *)v10 = v17;
      }
      if ( (_DWORD)v9 && (v63 & 0x1800) != 0 && v10 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
      {
        if ( (v63 & 0x100) != 0 )
        {
          if ( !*v10 )
            goto LABEL_35;
          v28 = *(WCHAR **)v10;
        }
        else
        {
          v28 = v10;
        }
        BasepNotifyLoadStringResource(v19, v11, v28, &v63);
      }
LABEL_35:
      if ( v21 < 0 )
      {
        v33 = (unsigned int)v21;
      }
      else
      {
        if ( (_DWORD)v9 )
          return (unsigned int)v9;
        v33 = 2147483698LL;
      }
      BaseSetLastNTError(v33);
      return (unsigned int)v9;
    }
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( Text[v22] );
      v23 = 4 * v22;
      if ( v15 )
        v23 = v22;
      if ( v23 + 1 <= ++v8 )
        v23 = v13;
      Length = 2 * v23 + 2;
      v53 = (2 * v23 + 131073) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, Length);
      v17 = Buffer;
      if ( !Buffer )
      {
LABEL_108:
        v21 = -1073741801;
        goto LABEL_28;
      }
    }
    else
    {
      Length = 2 * v8;
      Buffer = v10;
    }
    v21 = RtlFormatMessageEx(
            Text,
            MaximumWidth[0],
            v42,
            a1,
            v16,
            Arguments,
            Buffer,
            Length,
            &ReturnLength,
            &ParseContext);
    if ( v21 < 0 )
    {
      while ( v21 == -2147483643 )
      {
        if ( (v63 & 0x100) == 0 )
        {
          if ( v8 )
            v10[v8 - 1] = 0;
          v21 = -1073741789;
          break;
        }
        v38 = 2 * Length;
        if ( Length >= 2 * Length )
          goto LABEL_108;
        Length = v38 - 2;
        if ( (unsigned int)(v38 - 2) > v53 )
        {
          if ( v41 )
            break;
          v41 = 1;
          Length = v53;
        }
        v39 = (WCHAR *)LocalReAlloc(v17, Length, 2u);
        if ( !v39 )
          goto LABEL_108;
        v17 = v39;
        v21 = RtlFormatMessageEx(
                Text,
                MaximumWidth[0],
                v42,
                a1,
                v44,
                Arguments,
                v39,
                Length,
                &ReturnLength,
                &ParseContext);
        if ( v21 >= 0 )
          goto LABEL_23;
      }
    }
    else
    {
LABEL_23:
      v26 = ReturnLength;
      v9 = ((unsigned __int64)ReturnLength - 2) >> 1;
      if ( (v63 & 0x100) != 0 )
      {
        if ( ReturnLength < 2 * (unsigned __int64)v8 )
        {
          v26 = 2 * v8;
          ReturnLength = 2 * v8;
        }
        if ( Length - v26 >= 0x400 || Length >> 1 > v26 )
        {
          v34 = (WCHAR *)LocalReAlloc(v17, v26, 2u);
          v11 = v64;
          v19 = (void *)v43;
          if ( v34 )
            v17 = v34;
          goto LABEL_30;
        }
      }
    }
LABEL_28:
    v11 = v64;
    goto LABEL_29;
  }
  BaseSetLastNTError(3221225485LL);
  return 0LL;
}
