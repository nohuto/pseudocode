/*
 * XREFs of ConsoleInitializeServerData @ 0x180007B10
 * Callers:
 *     ConsoleCreateConnectionObject @ 0x1800078F8 (ConsoleCreateConnectionObject.c)
 * Callees:
 *     ConsoleCopyStringToBuffer @ 0x180007C80 (ConsoleCopyStringToBuffer.c)
 */

__int64 __fastcall ConsoleInitializeServerData(__int64 a1)
{
  struct _PEB *v1; // rbp
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  ULONG ProcessGroupId; // eax
  const wchar_t *Buffer; // rcx
  wchar_t *v6; // rax
  ULONG v7; // esi
  ULONG v8; // eax
  wchar_t *v9; // rax
  ULONG WindowFlags; // eax
  WCHAR *v12; // rax
  WCHAR v13; // cx
  WCHAR *v14; // rax
  WCHAR v15; // cx
  UNICODE_STRING String; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING v17; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF
  ULONG Value; // [rsp+70h] [rbp+8h] BYREF
  ULONG v20; // [rsp+78h] [rbp+10h] BYREF

  v1 = NtCurrentPeb();
  ProcessParameters = v1->ProcessParameters;
  *(_BYTE *)(a1 + 32) = ConsoleIsConsoleApplication;
  *(_DWORD *)(a1 + 8) = ProcessParameters->WindowFlags;
  ProcessGroupId = ProcessParameters->ProcessGroupId;
  *(_DWORD *)(a1 + 28) = ProcessGroupId;
  if ( !ProcessGroupId )
    *(_DWORD *)(a1 + 28) = NtCurrentTeb()->ClientId.UniqueProcess;
  *(_BYTE *)(a1 + 33) = ProcessParameters->ConsoleHandle != (HANDLE)-3LL;
  Buffer = ProcessParameters->ShellInfo.Buffer;
  if ( Buffer )
  {
    v6 = wcsstr(Buffer, L"dde.");
    v7 = 0;
    if ( v6 )
    {
      v12 = v6 + 4;
      String.Buffer = v12;
      if ( *v12 >= 0x30u )
      {
        v13 = *v12;
        do
        {
          if ( v13 > 0x39u )
            break;
          v13 = v12[1];
          ++v12;
        }
        while ( v13 >= 0x30u );
      }
      String.Length = (_WORD)v12 - LOWORD(String.Buffer);
      String.MaximumLength = (_WORD)v12 - LOWORD(String.Buffer);
      RtlUnicodeStringToInteger(&String, 0, &Value);
      v8 = Value;
    }
    else
    {
      v8 = 0;
    }
    *(_DWORD *)a1 = v8;
    if ( (ProcessParameters->WindowFlags & 0x200) != 0 )
    {
      *(_DWORD *)(a1 + 4) = ProcessParameters->StandardInput;
    }
    else
    {
      v9 = wcsstr(ProcessParameters->ShellInfo.Buffer, L"hotkey.");
      if ( v9 )
      {
        v14 = v9 + 7;
        v17.Buffer = v14;
        if ( *v14 >= 0x30u )
        {
          v15 = *v14;
          do
          {
            if ( v15 > 0x39u )
              break;
            v15 = v14[1];
            ++v14;
          }
          while ( v15 >= 0x30u );
        }
        v17.Length = (_WORD)v14 - LOWORD(v17.Buffer);
        v17.MaximumLength = (_WORD)v14 - LOWORD(v17.Buffer);
        RtlUnicodeStringToInteger(&v17, 0, &v20);
        v7 = v20;
      }
      *(_DWORD *)(a1 + 4) = v7;
    }
  }
  WindowFlags = ProcessParameters->WindowFlags;
  if ( (WindowFlags & 0x10) != 0 )
  {
    *(_WORD *)(a1 + 12) = ProcessParameters->FillAttribute;
    WindowFlags = ProcessParameters->WindowFlags;
  }
  if ( (WindowFlags & 1) != 0 )
  {
    *(_WORD *)(a1 + 14) = ProcessParameters->ShowWindowFlags;
    WindowFlags = ProcessParameters->WindowFlags;
  }
  if ( (WindowFlags & 8) != 0 )
  {
    *(_WORD *)(a1 + 16) = ProcessParameters->CountCharsX;
    *(_WORD *)(a1 + 18) = ProcessParameters->CountCharsY;
    WindowFlags = ProcessParameters->WindowFlags;
  }
  if ( (WindowFlags & 2) != 0 )
  {
    *(_WORD *)(a1 + 20) = ProcessParameters->CountX;
    *(_WORD *)(a1 + 22) = ProcessParameters->CountY;
    WindowFlags = ProcessParameters->WindowFlags;
  }
  if ( (WindowFlags & 4) != 0 )
  {
    *(_WORD *)(a1 + 24) = ProcessParameters->StartingX;
    *(_WORD *)(a1 + 26) = ProcessParameters->StartingY;
  }
  if ( ProcessParameters->WindowTitle.Buffer )
    DestinationString = ProcessParameters->WindowTitle;
  else
    RtlInitUnicodeString(&DestinationString, L"Command Prompt");
  ConsoleCopyStringToBuffer(a1 + 34, a1 + 36, 522LL, &DestinationString);
  ConsoleCopyStringToBuffer(a1 + 558, a1 + 560, 256LL, &v1->Ldr->InLoadOrderModuleList.Flink[5].Blink);
  return ConsoleCopyStringToBuffer(a1 + 816, a1 + 818, 522LL, &ProcessParameters->CurrentDirectory);
}
