/*
 * XREFs of _CreatePseudoConsole @ 0x1800F47C4
 * Callers:
 *     CreatePseudoConsole @ 0x1800F4530 (CreatePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateProcessW @ 0x180048580 (CreateProcessW.c)
 *     SetHandleInformation @ 0x180072740 (SetHandleInformation.c)
 *     CreatePipe @ 0x180074840 (CreatePipe.c)
 *     UpdateProcThreadAttribute @ 0x180075C60 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x180078E40 (InitializeProcThreadAttributeList.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x1800F44D8 (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x1800F623C (_CreateHandle.c)
 */

__int64 __fastcall CreatePseudoConsole(int a1, void *a2, void *a3, int a4, HANDLE *a5)
{
  unsigned int LastError; // r12d
  __int16 v6; // di
  int v7; // eax
  BOOL v8; // eax
  const char *v9; // r9
  char *v10; // rbx
  __int64 v11; // rdx
  HANDLE v12; // rsi
  int v13; // r14d
  int v14; // r15d
  const wchar_t *v15; // rdi
  PWSTR NtSystemRoot; // rax
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  const char *v19; // r9
  __int64 v20; // rdx
  const char *v21; // r9
  unsigned int v22; // eax
  struct _PROCESS_INFORMATION *v23; // rdx
  HANDLE v24; // r9
  int Handle; // eax
  PVOID v26; // rdi
  HANDLE v27; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  HANDLE hObject; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE hReadPipe; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE hWritePipe; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  int v35; // [rsp+70h] [rbp-90h]
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+78h] [rbp-88h] BYREF
  void *v37; // [rsp+90h] [rbp-70h]
  void *v38; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+A8h] [rbp-58h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+128h] [rbp+28h]
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  LastError = 0;
  v35 = a4;
  v6 = a1;
  v38 = a3;
  v37 = a2;
  v34 = a1;
  if ( !a5 || !(_WORD)a1 || !HIWORD(a1) )
    return 2147942487LL;
  hObject = 0LL;
  v7 = CreateHandle(&hObject, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v7 >= 0 )
  {
    hReadPipe = 0LL;
    hWritePipe = 0LL;
    PipeAttributes.nLength = 24;
    PipeAttributes.bInheritHandle = 0;
    PipeAttributes.lpSecurityDescriptor = 0LL;
    v8 = CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0);
    v10 = (char *)hReadPipe;
    if ( !v8 )
    {
      v11 = 43LL;
LABEL_10:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v11,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v9);
LABEL_28:
      if ( (char *)hWritePipe - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hWritePipe);
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      goto LABEL_32;
    }
    if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
    {
      v11 = 44LL;
      goto LABEL_10;
    }
    v12 = hObject;
    v13 = SHIWORD(v34);
    v14 = v6;
    v15 = L"--inheritcursor ";
    if ( (v35 & 1) == 0 )
      v15 = &word_1801AA044;
    NtSystemRoot = RtlGetNtSystemRoot();
    LODWORD(lpPreviousValue) = v14;
    swprintf_s(
      Buffer,
      0x104uLL,
      L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
      NtSystemRoot,
      v15,
      lpPreviousValue,
      v13,
      v10,
      v12);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
    StartupInfo.dwFlags |= 0x100u;
    StartupInfo.hStdInput = v37;
    StartupInfo.hStdOutput = v38;
    StartupInfo.hStdError = v38;
    Value[1] = v37;
    Value[2] = v38;
    StartupInfo.cb = 112;
    Value[0] = hObject;
    Value[3] = v10;
    InitializeProcThreadAttributeList(0LL, 1u, 0, (PSIZE_T)&hReadPipe);
    ProcessHeap = GetProcessHeap();
    Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(ProcessHeap, 8u, (SIZE_T)hReadPipe);
    P = Heap;
    if ( !Heap )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"minkernel\\console\\client\\winconpty.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_28;
    }
    lpAttributeList = Heap;
    if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, (PSIZE_T)&hReadPipe) )
    {
      v20 = 88LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v20,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v19);
LABEL_27:
      v26 = P;
      v27 = GetProcessHeap();
      RtlFreeHeap(v27, 0, v26);
      goto LABEL_28;
    }
    if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002uLL, Value, 0x20uLL, 0LL, 0LL) )
    {
      v20 = 100LL;
      goto LABEL_17;
    }
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 1, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
    {
      v24 = hObject;
      a5[2] = ProcessInformation.hProcess;
      ProcessInformation.hProcess = 0LL;
      LOBYTE(cbSize) = 0;
      Handle = CreateHandle(a5 + 1, L"\\Reference", 3222274048LL, v24, cbSize, 32);
      if ( Handle >= 0 )
      {
        *a5 = hWritePipe;
        hWritePipe = 0LL;
        goto LABEL_26;
      }
      v22 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x85,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              (const char *)(unsigned int)Handle);
    }
    else
    {
      v22 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x7C,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              v21);
    }
    LastError = v22;
LABEL_26:
    wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v23);
    goto LABEL_27;
  }
  LastError = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x20,
                (__int64)"minkernel\\console\\client\\winconpty.cpp",
                (const char *)(unsigned int)v7);
LABEL_32:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return LastError;
}
