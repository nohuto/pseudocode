/*
 * XREFs of BasepCreateProcessParameters @ 0x1800077A0
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

PRTL_USER_PROCESS_PARAMETERS __fastcall BasepCreateProcessParameters(
        PCWSTR SourceString,
        __int128 *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        PCWSTR a5,
        PCWSTR SourceStringa,
        char a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  struct _PEB *v15; // rsi
  NTSTATUS inited; // ebx
  NTSTATUS v18; // eax
  char v19; // r14
  const WCHAR *v20; // rdx
  PRTL_USER_PROCESS_PARAMETERS v22; // rcx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v24[56]; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING v25; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DllDirectory; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h]
  _UNICODE_STRING v30; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING v31; // [rsp+F0h] [rbp-10h] BYREF
  _UNICODE_STRING v32; // [rsp+100h] [rbp+0h] BYREF
  __int16 v33; // [rsp+110h] [rbp+10h]
  __int16 v34; // [rsp+112h] [rbp+12h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  _UNICODE_STRING v36; // [rsp+440h] [rbp+340h] BYREF

  ProcessParameters = 0LL;
  v15 = NtCurrentPeb();
  v27 = *a2;
  v29 = a8;
  inited = RtlInitUnicodeStringEx(&DestinationString, a4);
  if ( inited < 0 )
    goto LABEL_52;
  inited = RtlInitUnicodeStringEx(&v25, a3);
  if ( inited < 0 )
    goto LABEL_52;
  inited = RtlInitUnicodeStringEx(&v36, SourceStringa);
  if ( inited < 0 )
    goto LABEL_52;
  inited = RtlInitUnicodeStringEx(&DllDirectory, a5);
  if ( inited < 0 )
    goto LABEL_52;
  if ( a5 || a7 || (a12 & 0x10000) != 0 )
    goto LABEL_10;
  v18 = LdrGetDllDirectory(&DllDirectory);
  if ( DllDirectory.Length <= 2u || v18 != -1073741789 )
  {
    RtlInitUnicodeString(&DllDirectory, 0LL);
LABEL_10:
    v19 = 0;
    goto LABEL_11;
  }
  DllDirectory.Buffer = (PWCH)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DllDirectory.Length);
  if ( !DllDirectory.Buffer )
  {
    inited = -1073741801;
LABEL_52:
    if ( ProcessParameters )
      RtlDestroyProcessParameters(ProcessParameters);
    BaseSetLastNTError((unsigned int)inited);
    return 0LL;
  }
  DllDirectory.MaximumLength = DllDirectory.Length;
  v19 = 1;
  inited = LdrGetDllDirectory(&DllDirectory);
  if ( inited < 0 )
    goto LABEL_52;
LABEL_11:
  inited = RtlInitUnicodeStringEx(&v31, *(PCWSTR *)(a9 + 16));
  if ( inited < 0 )
    goto LABEL_52;
  inited = RtlInitUnicodeStringEx(&v32, *(PCWSTR *)(a9 + 8));
  if ( inited < 0 )
    goto LABEL_52;
  v20 = *(const WCHAR **)(a9 + 24);
  v35 = *(_QWORD *)(a9 + 72);
  v33 = *(_WORD *)(a9 + 66);
  v34 = v33;
  if ( !v20 )
    v20 = SourceString;
  inited = RtlInitUnicodeStringEx(&v30, v20);
  if ( inited < 0 )
    goto LABEL_52;
  inited = RtlCreateProcessParametersWithTemplate(&ProcessParameters, v24, 1LL);
  if ( inited < 0 )
    goto LABEL_52;
  ProcessParameters->StartingX = *(_DWORD *)(a9 + 32);
  ProcessParameters->StartingY = *(_DWORD *)(a9 + 36);
  ProcessParameters->CountX = *(_DWORD *)(a9 + 40);
  ProcessParameters->CountY = *(_DWORD *)(a9 + 44);
  ProcessParameters->CountCharsX = *(_DWORD *)(a9 + 48);
  ProcessParameters->CountCharsY = *(_DWORD *)(a9 + 52);
  ProcessParameters->FillAttribute = *(_DWORD *)(a9 + 56);
  ProcessParameters->WindowFlags = *(_DWORD *)(a9 + 60);
  ProcessParameters->ShowWindowFlags = *(unsigned __int16 *)(a9 + 64);
  if ( (a10 & 0x200) != 0 )
    ProcessParameters->ProcessGroupId = 0;
  else
    ProcessParameters->ProcessGroupId = v15->ProcessParameters->ProcessGroupId;
  if ( (*(_DWORD *)(a9 + 60) & 0x700) != 0 )
  {
    if ( a14 || (*(_DWORD *)(a9 + 60) & 0x100) == 0 || (a12 & 4) != 0 )
    {
      ProcessParameters->StandardInput = *(HANDLE *)(a9 + 80);
      ProcessParameters->StandardOutput = *(HANDLE *)(a9 + 88);
      ProcessParameters->StandardError = *(HANDLE *)(a9 + 96);
    }
    else
    {
      ProcessParameters->StandardInput = 0LL;
      ProcessParameters->StandardOutput = 0LL;
      ProcessParameters->StandardError = 0LL;
    }
  }
  if ( (a10 & 8) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-1LL;
  }
  else if ( (a10 & 0x10) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-2LL;
  }
  else if ( (a10 & 0x8000000) != 0 )
  {
    ProcessParameters->ConsoleHandle = (HANDLE)-3LL;
  }
  else
  {
    if ( a13 && *(_QWORD *)a13 )
    {
      ProcessParameters->ConsoleHandle = **(HANDLE **)a13;
      ProcessParameters->ConsoleFlags |= 2u;
      if ( *(_BYTE *)(a13 + 8) )
        ProcessParameters->ConsoleFlags |= 4u;
    }
    else
    {
      ProcessParameters->ConsoleHandle = (HANDLE)xmmword_18028BFF0;
      if ( !ProcessParameters->ConsoleHandle )
        ProcessParameters->ConsoleHandle = v15->ProcessParameters->ConsoleHandle;
    }
    if ( (*(_DWORD *)(a9 + 60) & 0x700) == 0 && a11 )
    {
      v22 = v15->ProcessParameters;
      if ( (v22->WindowFlags & 0x200) == 0 )
      {
        ProcessParameters->StandardInput = v22->StandardInput;
        v22 = v15->ProcessParameters;
      }
      if ( (v22->WindowFlags & 0x400) == 0 )
      {
        ProcessParameters->StandardOutput = v22->StandardOutput;
        v22 = v15->ProcessParameters;
      }
      ProcessParameters->StandardError = v22->StandardError;
    }
  }
  if ( (a10 & 0x210) == 0x200 )
    ProcessParameters->ConsoleFlags |= 1u;
  ProcessParameters->Flags |= v15->ProcessParameters->Flags & 0x100;
  if ( v19 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DllDirectory.Buffer);
  return ProcessParameters;
}
