/*
 * XREFs of BaseDllFormatMessage @ 0x180037C80
 * Callers:
 *     FormatMessageW @ 0x180037C40 (FormatMessageW.c)
 *     FormatMessageA @ 0x18006F930 (FormatMessageA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180035660 (BasepLoadLibraryAsDataFileInternal.c)
 *     LocalFree @ 0x1800377F0 (LocalFree.c)
 *     LocalAlloc @ 0x180037930 (LocalAlloc.c)
 *     BasepMapModuleHandle @ 0x180038290 (BasepMapModuleHandle.c)
 *     LocalReAlloc @ 0x18005C090 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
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
  ULONG v12; // esi
  unsigned int v13; // r8d
  ULONG v14; // eax
  int v15; // ecx
  BOOLEAN v16; // r12
  WCHAR *v17; // r15
  PVOID v18; // rax
  void *v19; // rbx
  NTSTATUS Message; // eax
  NTSTATUS v21; // r12d
  __int64 v22; // rax
  ULONG Length; // esi
  WCHAR *Buffer; // rax
  ULONG v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  WCHAR *v30; // r8
  ULONG v31; // eax
  int inited; // eax
  USHORT v33; // dx
  WCHAR *v34; // rax
  NTSTATUS v35; // ecx
  NTSTATUS v36; // eax
  USHORT v37; // dx
  NTSTATUS v38; // ecx
  int v39; // eax
  WCHAR *v40; // rax
  bool v41; // zf
  char v42; // [rsp+58h] [rbp-B0h]
  BOOLEAN v43; // [rsp+59h] [rbp-AFh]
  __int64 v44; // [rsp+60h] [rbp-A8h]
  int v45; // [rsp+60h] [rbp-A8h]
  int v46; // [rsp+60h] [rbp-A8h]
  BOOLEAN v47; // [rsp+68h] [rbp-A0h]
  ULONG ReturnLength; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v49; // [rsp+70h] [rbp-98h]
  unsigned int v50; // [rsp+74h] [rbp-94h]
  ULONG MaximumWidth[2]; // [rsp+78h] [rbp-90h]
  PWSTR Path; // [rsp+80h] [rbp-88h] BYREF
  PVOID v53; // [rsp+88h] [rbp-80h] BYREF
  PWSTR DllPath; // [rsp+90h] [rbp-78h] BYREF
  PVOID DllHandle; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v56; // [rsp+A0h] [rbp-68h]
  _UNICODE_STRING Source; // [rsp+A8h] [rbp-60h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  PWSTR v59; // [rsp+C8h] [rbp-40h] BYREF
  PWSTR SearchPaths; // [rsp+D0h] [rbp-38h] BYREF
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+D8h] [rbp-30h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+E0h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+F0h] [rbp-18h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+100h] [rbp-8h] BYREF
  int v66; // [rsp+170h] [rbp+68h] BYREF
  ULONG v67; // [rsp+180h] [rbp+78h]

  v67 = a4;
  v66 = a2;
  v8 = a7;
  LODWORD(v9) = 0;
  v10 = a6;
  v50 = a7;
  v12 = a4;
  v56 = 0LL;
  v13 = a7;
  if ( !a6 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *(_QWORD *)a6 = 0LL;
  v14 = (unsigned __int8)a2;
  v15 = a2 & 0x200;
  ParseContext.fFlags = 0;
  v49 = v15;
  v43 = v15 != 0;
  v42 = 0;
  v16 = (a2 & 0x2000) != 0;
  v44 = 0LL;
  v47 = v16;
  v17 = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v14 = -1;
  MaximumWidth[0] = v14;
  if ( (a2 & 0x400) != 0 )
  {
LABEL_14:
    if ( (a2 & 0x100) != 0 )
    {
      v22 = -1LL;
      do
        ++v22;
      while ( Text[v22] );
      if ( !v15 )
        LODWORD(v22) = 4 * v22;
      if ( (int)v22 + 1 <= ++v8 )
        LODWORD(v22) = v13;
      Length = 2 * v22 + 2;
      v56 = (2 * (_DWORD)v22 + 131073) & 0xFFFE0000;
      Buffer = (WCHAR *)LocalAlloc(0, Length);
      v17 = Buffer;
      if ( !Buffer )
      {
LABEL_107:
        v21 = -1073741801;
LABEL_28:
        v12 = v67;
        goto LABEL_29;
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
            v43,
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
        if ( (v66 & 0x100) == 0 )
        {
          if ( v8 )
            v10[v8 - 1] = 0;
          v21 = -1073741789;
          goto LABEL_28;
        }
        v39 = 2 * Length;
        if ( Length >= 2 * Length )
          goto LABEL_107;
        Length = v39 - 2;
        if ( (unsigned int)(v39 - 2) > v56 )
        {
          if ( v42 )
            goto LABEL_28;
          v42 = 1;
          Length = v56;
        }
        v40 = (WCHAR *)LocalReAlloc(v17, Length, 2u);
        if ( !v40 )
          goto LABEL_107;
        v17 = v40;
        v21 = RtlFormatMessageEx(
                Text,
                MaximumWidth[0],
                v43,
                a1,
                v47,
                Arguments,
                v40,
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
      v25 = ReturnLength;
      v9 = ((unsigned __int64)ReturnLength - 2) >> 1;
      if ( (v66 & 0x100) != 0 )
      {
        if ( ReturnLength < 2 * (unsigned __int64)v8 )
        {
          v25 = 2 * v8;
          ReturnLength = 2 * v8;
        }
        if ( Length - v25 >= 0x400 || Length >> 1 > v25 )
        {
          v34 = (WCHAR *)LocalReAlloc(v17, v25, 2u);
          v12 = v67;
          v19 = (void *)v44;
          if ( v34 )
            v17 = v34;
          goto LABEL_30;
        }
      }
    }
    goto LABEL_28;
  }
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_47;
    v21 = -1073741811;
    v19 = 0LL;
    goto LABEL_30;
  }
  LOBYTE(a2) = 1;
  v18 = (PVOID)BasepMapModuleHandle(Text, a2);
  while ( 1 )
  {
    while ( 1 )
    {
      v19 = v18;
      v44 = (__int64)v18;
      while ( 1 )
      {
        Message = RtlFindMessage(v19, 0xBu, Language, v12, &MessageResourceEntry);
        v21 = Message;
        if ( Message >= 0 )
        {
          if ( (MessageResourceEntry->Flags & 1) != 0 )
          {
            Text = (WCHAR *)MessageResourceEntry->Text;
LABEL_13:
            v13 = v50;
            v15 = v49;
            v16 = v47;
            LOWORD(a2) = v66;
            goto LABEL_14;
          }
          RtlInitAnsiString(&SourceString, (PCSZ)MessageResourceEntry->Text);
          v21 = RtlAnsiStringToUnicodeString(&UnicodeString, &SourceString, 1u);
          if ( v21 >= 0 )
          {
            Text = UnicodeString.Buffer;
            goto LABEL_13;
          }
LABEL_29:
          v19 = (void *)v44;
          goto LABEL_30;
        }
        if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
          goto LABEL_30;
        if ( (v66 & 0x1800) != 0x1800 )
          break;
        v66 &= ~0x800u;
LABEL_47:
        v19 = (void *)BaseDllHandle;
        v31 = (unsigned __int16)v12;
        v44 = BaseDllHandle;
        if ( (v12 & 0xFFFF0000) != 0x80070000 )
          v31 = v12;
        v12 = v31;
        v67 = v31;
      }
      if ( (v66 & 0x1000) != 0 && v19 == (void *)BaseDllHandle )
        break;
      if ( (v66 & 0x1000) == 0 || !BasepNetMsg || (v12 & 0x1FFF0000) != 0xD0000 || v19 != (void *)BasepNetMsg )
        goto LABEL_30;
      v18 = (PVOID)BasepMfErrorMsg;
      if ( !BasepMfErrorMsg )
      {
        inited = RtlInitUnicodeStringEx(&DestinationString, L"mferror.dll");
        if ( inited >= 0 )
        {
          v33 = DestinationString.Length;
          if ( !DestinationString.Length )
            goto LABEL_104;
          do
          {
            if ( DestinationString.Buffer[((unsigned __int64)v33 >> 1) - 1] != 32 )
              break;
            v41 = v33 == 2;
            v33 -= 2;
            DestinationString.Length = v33;
          }
          while ( !v41 );
          v10 = a6;
          if ( !v33 )
          {
LABEL_104:
            BaseSetLastNTError(-1073741811);
            BasepMfErrorMsg = 0LL;
            goto LABEL_30;
          }
          DllHandle = 0LL;
          inited = LdrGetDllPath(DestinationString.Buffer, 0, &DllPath, &SearchPaths);
          if ( inited >= 0 )
          {
            v45 = BasepLoadLibraryAsDataFileInternal(
                    &DestinationString,
                    DllPath,
                    (LARGE_INTEGER *)SearchPaths,
                    2,
                    &DllHandle);
            RtlReleasePath(DllPath);
            inited = v45;
            if ( v45 >= 0 )
            {
              v18 = DllHandle;
              BasepMfErrorMsg = (__int64)DllHandle;
              goto LABEL_79;
            }
          }
        }
        BaseSetLastNTError(inited);
        BasepMfErrorMsg = 0LL;
        goto LABEL_30;
      }
    }
    v18 = (PVOID)BasepNetMsg;
    if ( !BasepNetMsg )
    {
      v36 = RtlInitUnicodeStringEx(&Source, L"netmsg.dll");
      if ( v36 < 0 )
        goto LABEL_101;
      v37 = Source.Length;
      if ( !Source.Length )
        goto LABEL_100;
      do
      {
        if ( Source.Buffer[((unsigned __int64)v37 >> 1) - 1] != 32 )
          break;
        v41 = v37 == 2;
        v37 -= 2;
        Source.Length = v37;
      }
      while ( !v41 );
      v8 = a7;
      if ( !v37 )
      {
LABEL_100:
        BaseSetLastNTError(-1073741811);
        BasepNetMsg = 0LL;
        break;
      }
      v53 = 0LL;
      v36 = LdrGetDllPath(Source.Buffer, 0, &Path, &v59);
      if ( v36 < 0 )
      {
LABEL_101:
        v38 = v36;
LABEL_102:
        BaseSetLastNTError(v38);
        BasepNetMsg = 0LL;
        break;
      }
      v46 = BasepLoadLibraryAsDataFileInternal(&Source, Path, (LARGE_INTEGER *)v59, 2, &v53);
      RtlReleasePath(Path);
      v38 = v46;
      if ( v46 < 0 )
        goto LABEL_102;
      v18 = v53;
      BasepNetMsg = (__int64)v53;
LABEL_79:
      if ( !v18 )
        break;
    }
  }
LABEL_30:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v17 )
  {
    if ( (_DWORD)v9 )
    {
      *(_QWORD *)v10 = v17;
      goto LABEL_33;
    }
    LocalFree(v17);
  }
  else
  {
LABEL_33:
    if ( (_DWORD)v9 && (v66 & 0x1800) != 0 && v10 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v27, v26, v28) )
    {
      if ( (v66 & 0x100) != 0 )
      {
        if ( !*v10 )
          goto LABEL_35;
        v30 = *(WCHAR **)v10;
      }
      else
      {
        v30 = v10;
      }
      BasepNotifyLoadStringResource(v19, v12, v30, &v66);
    }
  }
LABEL_35:
  if ( v21 < 0 )
  {
    v35 = v21;
  }
  else
  {
    if ( (_DWORD)v9 )
      return (unsigned int)v9;
    v35 = -2147483598;
  }
  BaseSetLastNTError(v35);
  return (unsigned int)v9;
}
