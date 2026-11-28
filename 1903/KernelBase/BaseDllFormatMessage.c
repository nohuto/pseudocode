/*
 * XREFs of BaseDllFormatMessage @ 0x1800361C4
 * Callers:
 *     FormatMessageA @ 0x1800048C0 (FormatMessageA.c)
 *     FormatMessageW @ 0x180036180 (FormatMessageW.c)
 * Callees:
 *     LoadLibraryExW @ 0x18002E850 (LoadLibraryExW.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 *     LocalReAlloc @ 0x1800655A0 (LocalReAlloc.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008C2BC (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseDllFormatMessage(
        BOOLEAN a1,
        int a2,
        WCHAR *Text,
        ULONG a4,
        ULONG Language,
        WCHAR *a6,
        unsigned int a7,
        va_list *Arguments)
{
  WCHAR *v8; // rsi
  unsigned int v9; // r12d
  ULONG v10; // edi
  unsigned int v12; // r9d
  ULONG v13; // eax
  int v14; // r8d
  BOOLEAN v15; // bl
  PVOID ImageBaseAddress; // r15
  WCHAR *v17; // r13
  NTSTATUS Message; // eax
  NTSTATUS v19; // ebx
  __int64 v20; // rax
  int v21; // ecx
  ULONG Length; // edi
  WCHAR *Buffer; // rax
  NTSTATUS i; // eax
  ULONG v25; // ecx
  unsigned __int64 v26; // r14
  __int64 v27; // rcx
  WCHAR *v29; // r8
  ULONG v30; // eax
  WCHAR *v31; // rax
  NTSTATUS v32; // ecx
  HMODULE Library; // rax
  int v34; // eax
  int v35; // edx
  unsigned __int64 v36; // rcx
  ULONG v37; // eax
  WCHAR *v38; // rax
  bool IgnoreInserts; // [rsp+58h] [rbp-79h]
  BOOLEAN v40; // [rsp+68h] [rbp-69h]
  ULONG ReturnLength; // [rsp+6Ch] [rbp-65h] BYREF
  int v42; // [rsp+70h] [rbp-61h]
  ULONG MaximumWidth; // [rsp+78h] [rbp-59h]
  unsigned __int64 v44; // [rsp+80h] [rbp-51h]
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+88h] [rbp-49h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-41h] BYREF
  _STRING DestinationString; // [rsp+A0h] [rbp-31h] BYREF
  _PARSE_MESSAGE_CONTEXT ParseContext; // [rsp+B0h] [rbp-21h] BYREF
  int v50; // [rsp+120h] [rbp+4Fh] BYREF
  ULONG v51; // [rsp+130h] [rbp+5Fh]

  v51 = a4;
  v50 = a2;
  v8 = a6;
  v9 = a7;
  v10 = a4;
  v44 = 0LL;
  v12 = a7;
  if ( !a6 )
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  if ( (a2 & 0x100) != 0 )
    *(_QWORD *)a6 = 0LL;
  v13 = (unsigned __int8)a2;
  v14 = a2 & 0x200;
  ParseContext.fFlags = 0;
  v42 = v14;
  IgnoreInserts = v14 != 0;
  v15 = (a2 & 0x2000) != 0;
  LOBYTE(a6) = 0;
  v40 = v15;
  ImageBaseAddress = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( (unsigned __int8)a2 == 255 )
    v13 = -1;
  v17 = 0LL;
  MaximumWidth = v13;
  if ( (a2 & 0x400) != 0 )
    goto LABEL_14;
  if ( (a2 & 0x800) == 0 )
  {
    if ( (a2 & 0x1000) != 0 )
      goto LABEL_47;
    v19 = -1073741811;
LABEL_54:
    LODWORD(v26) = 0;
    goto LABEL_30;
  }
  if ( Text )
    ImageBaseAddress = Text;
  else
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
  while ( 1 )
  {
    Message = RtlFindMessage(ImageBaseAddress, 0xBu, Language, v10, &MessageResourceEntry);
    v19 = Message;
    if ( Message >= 0 )
      break;
    if ( Message != -1073741559 && Message != -1073020927 && Message != -1073020922 )
      goto LABEL_54;
    if ( (v50 & 0x1800) == 0x1800 )
    {
      v50 &= ~0x800u;
LABEL_47:
      ImageBaseAddress = (PVOID)BaseDllHandle;
      v30 = (unsigned __int16)v10;
      if ( (v10 & 0xFFFF0000) != 0x80070000 )
        v30 = v10;
      v10 = v30;
      v51 = v30;
    }
    else
    {
      if ( (v50 & 0x1000) != 0 && ImageBaseAddress == (PVOID)BaseDllHandle )
      {
        Library = (HMODULE)BasepNetMsg;
        if ( BasepNetMsg )
          goto LABEL_63;
        Library = LoadLibraryExW(L"netmsg.dll", 0LL, 2u);
        BasepNetMsg = (__int64)Library;
        goto LABEL_78;
      }
      if ( (v50 & 0x1000) == 0
        || !BasepNetMsg
        || (v10 & 0x1FFF0000) != 0xD0000
        || ImageBaseAddress != (PVOID)BasepNetMsg )
      {
        goto LABEL_54;
      }
      Library = (HMODULE)BasepMfErrorMsg;
      if ( !BasepMfErrorMsg )
      {
        Library = LoadLibraryExW(L"mferror.dll", 0LL, 2u);
        BasepMfErrorMsg = (__int64)Library;
LABEL_78:
        if ( !Library )
          goto LABEL_54;
      }
LABEL_63:
      ImageBaseAddress = Library;
    }
  }
  if ( (MessageResourceEntry->Flags & 1) != 0 )
  {
    Text = (WCHAR *)MessageResourceEntry->Text;
    goto LABEL_13;
  }
  RtlInitAnsiString(&DestinationString, (PCSZ)MessageResourceEntry->Text);
  v19 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v19 < 0 )
    goto LABEL_54;
  Text = UnicodeString.Buffer;
LABEL_13:
  v14 = v42;
  v12 = v9;
  v15 = v40;
  LOWORD(a2) = v50;
LABEL_14:
  if ( (a2 & 0x100) != 0 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( Text[v20] );
    v21 = 4 * v20;
    if ( v14 )
      v21 = v20;
    if ( v21 + 1 <= ++v9 )
      v21 = v12;
    Length = 2 * v21 + 2;
    v44 = (2 * v21 + 131073) & 0xFFFE0000;
    Buffer = (WCHAR *)LocalAlloc(0, Length);
    v17 = Buffer;
    if ( Buffer )
      goto LABEL_22;
LABEL_90:
    v19 = -1073741801;
LABEL_83:
    LODWORD(v26) = 0;
  }
  else
  {
    Length = 2 * v9;
    Buffer = v8;
LABEL_22:
    for ( i = RtlFormatMessageEx(
                Text,
                MaximumWidth,
                IgnoreInserts,
                a1,
                v15,
                Arguments,
                Buffer,
                Length,
                &ReturnLength,
                &ParseContext);
          ;
          i = RtlFormatMessageEx(
                Text,
                MaximumWidth,
                IgnoreInserts,
                a1,
                v40,
                Arguments,
                v38,
                Length,
                &ReturnLength,
                &ParseContext) )
    {
      v19 = i;
      if ( i >= 0 )
        break;
      if ( i != -2147483643 )
        goto LABEL_83;
      if ( (v50 & 0x100) == 0 )
      {
        if ( v9 )
          v8[v9 - 1] = 0;
        v19 = -1073741789;
        goto LABEL_83;
      }
      v34 = 2 * Length;
      if ( Length >= 2 * Length )
        goto LABEL_90;
      v35 = v34 - 2;
      v36 = (unsigned int)(v34 - 2);
      if ( v36 > v44 )
      {
        if ( (_BYTE)a6 )
          goto LABEL_83;
        LOBYTE(a6) = 1;
      }
      v37 = v44;
      if ( v36 <= v44 )
        v37 = v35;
      Length = v37;
      v38 = (WCHAR *)LocalReAlloc(v17, v37, 2u);
      if ( !v38 )
        goto LABEL_90;
      v17 = v38;
    }
    v25 = ReturnLength;
    v26 = ((unsigned __int64)ReturnLength - 2) >> 1;
    if ( (v50 & 0x100) != 0 )
    {
      if ( ReturnLength < 2 * (unsigned __int64)v9 )
      {
        v25 = 2 * v9;
        ReturnLength = 2 * v9;
      }
      if ( Length - v25 >= 0x400 || Length >> 1 > v25 )
      {
        v31 = (WCHAR *)LocalReAlloc(v17, v25, 2u);
        v10 = v51;
        if ( v31 )
          v17 = v31;
        goto LABEL_30;
      }
    }
  }
  v10 = v51;
LABEL_30:
  RtlFreeUnicodeString(&UnicodeString);
  if ( v17 )
  {
    if ( (_DWORD)v26 )
      *(_QWORD *)v8 = v17;
    else
      LocalFree(v17);
  }
  if ( (_DWORD)v26 && (v50 & 0x1800) != 0 && v8 && (unsigned __int8)IsTermsrvDeleteKeyPresent(v27) )
  {
    if ( (v50 & 0x100) != 0 )
    {
      if ( *v8 )
      {
        v29 = *(WCHAR **)v8;
        goto LABEL_43;
      }
    }
    else
    {
      v29 = v8;
LABEL_43:
      BasepNotifyLoadStringResource(ImageBaseAddress, v10, v29, &v50);
    }
  }
  if ( v19 < 0 )
  {
    v32 = v19;
  }
  else
  {
    if ( (_DWORD)v26 )
      return (unsigned int)v26;
    v32 = -2147483598;
  }
  BaseSetLastNTError(v32);
  return (unsigned int)v26;
}
