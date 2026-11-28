/*
 * XREFs of ConsoleCommitState @ 0x180007CD8
 * Callers:
 *     ConsoleInitialize @ 0x180008E58 (ConsoleInitialize.c)
 *     AllocConsole @ 0x1800BC1E0 (AllocConsole.c)
 *     AttachConsole @ 0x1800BC260 (AttachConsole.c)
 *     FreeConsole @ 0x1800BC510 (FreeConsole.c)
 * Callees:
 *     SetTEBLangID @ 0x180008AEC (SetTEBLangID.c)
 *     InitializeCtrlHandling @ 0x1800090D8 (InitializeCtrlHandling.c)
 */

__int64 __fastcall ConsoleCommitState(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  ULONG WindowFlags; // eax
  void *v4; // rcx
  bool v5; // zf
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  void *v9; // rax
  void *v10; // rax
  void *v11; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  __int64 OutputBuffer; // [rsp+70h] [rbp+8h] BYREF
  __int64 ProcessInformation; // [rsp+78h] [rbp+10h] BYREF

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  WindowFlags = ProcessParameters->WindowFlags;
  if ( (WindowFlags & 0x200) != 0 )
  {
    WindowFlags &= ~0x200u;
    ProcessParameters->WindowFlags = WindowFlags;
  }
  if ( (WindowFlags & 0x400) != 0 )
    ProcessParameters->WindowFlags = WindowFlags & 0xFFFFFBFF;
  v4 = *(void **)(a1 + 8);
  ProcessParameters->ConsoleHandle = v4;
  OutputBuffer = 0LL;
  if ( v4 )
    NtDeviceIoControlFile(v4, 0LL, 0LL, 0LL, &IoStatusBlock, 0x500023u, 0LL, 0, &OutputBuffer, 8u);
  v5 = (*(_BYTE *)a1 & 7) == 0;
  v6 = *(_OWORD *)(a1 + 16);
  ConsoleConnectionState = *(_OWORD *)a1;
  v7 = *(_OWORD *)(a1 + 32);
  xmmword_18023E1F0 = v6;
  *(_QWORD *)&v6 = *(_QWORD *)(a1 + 48);
  xmmword_18023E200 = v7;
  qword_18023E210 = v6;
  if ( !v5 )
  {
    v9 = *(void **)(a1 + 24);
    if ( v9 && (*(_BYTE *)a1 & 1) != 0 )
      ProcessParameters->StandardInput = v9;
    v10 = *(void **)(a1 + 32);
    if ( v10 && (*(_BYTE *)a1 & 2) != 0 )
      ProcessParameters->StandardOutput = v10;
    v11 = *(void **)(a1 + 40);
    if ( v11 && (*(_BYTE *)a1 & 4) != 0 )
      ProcessParameters->StandardError = v11;
  }
  ProcessInformation = OutputBuffer | 1;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u);
  InitializeCtrlHandling();
  return SetTEBLangID();
}
