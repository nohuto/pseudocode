/*
 * XREFs of _CreatePseudoConsole @ 0x1800F2218
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x1800F1F50 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18000C020 (GetProcessHeap.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     CreateProcessAsUserW @ 0x180056620 (CreateProcessAsUserW.c)
 *     CreateProcessW @ 0x180056F10 (CreateProcessW.c)
 *     SetHandleInformation @ 0x18006F120 (SetHandleInformation.c)
 *     UpdateProcThreadAttribute @ 0x1800748E0 (UpdateProcThreadAttribute.c)
 *     CreatePipe @ 0x180074C10 (CreatePipe.c)
 *     InitializeProcThreadAttributeList @ 0x180077BF0 (InitializeProcThreadAttributeList.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D93BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x1800F1ECC (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x1800F3CDC (_CreateHandle.c)
 */

__int64 __fastcall CreatePseudoConsole(void *a1, int a2, void *a3, void *a4, char a5, HANDLE *a6)
{
  unsigned int LastError; // r12d
  __int16 v7; // bx
  int v8; // eax
  BOOL v9; // eax
  const char *v10; // r9
  char *v11; // rdi
  __int64 v12; // rdx
  HANDLE v13; // rsi
  int v14; // r15d
  const wchar_t *v15; // rbx
  PWSTR NtSystemRoot; // rax
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  const char *v19; // r9
  __int64 v20; // rdx
  const char *v21; // r9
  __int64 v22; // rdx
  unsigned int v23; // eax
  struct _PROCESS_INFORMATION *v24; // rdx
  HANDLE v25; // r9
  int Handle; // eax
  PVOID v27; // rbx
  HANDLE v28; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  ULONG_PTR Size; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hWritePipe; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hReadPipe; // [rsp+78h] [rbp-88h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  void *v37; // [rsp+98h] [rbp-68h]
  void *v38; // [rsp+A0h] [rbp-60h]
  HANDLE hToken; // [rsp+A8h] [rbp-58h]
  PVOID P; // [rsp+B0h] [rbp-50h]
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+B8h] [rbp-48h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-30h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+138h] [rbp+38h]
  _QWORD Value[4]; // [rsp+140h] [rbp+40h] BYREF
  wchar_t Buffer[264]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+2C8h]

  LastError = 0;
  v38 = a4;
  v7 = a2;
  v37 = a3;
  hToken = a1;
  LODWORD(Size) = a2;
  if ( !a6 || !(_WORD)a2 || !HIWORD(a2) )
    return 2147942487LL;
  hObject = 0LL;
  v8 = CreateHandle(&hObject, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v8 >= 0 )
  {
    hReadPipe = 0LL;
    hWritePipe = 0LL;
    PipeAttributes.nLength = 24;
    PipeAttributes.bInheritHandle = 0;
    PipeAttributes.lpSecurityDescriptor = 0LL;
    v9 = CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0);
    v11 = (char *)hReadPipe;
    if ( !v9 )
    {
      v12 = 45LL;
LABEL_10:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v12,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v10);
LABEL_32:
      if ( (char *)hWritePipe - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hWritePipe);
      if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v11);
      goto LABEL_36;
    }
    if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
    {
      v12 = 46LL;
      goto LABEL_10;
    }
    v13 = hObject;
    v14 = v7;
    v15 = L"--inheritcursor ";
    if ( (a5 & 1) == 0 )
      v15 = &word_1801AE008;
    NtSystemRoot = RtlGetNtSystemRoot();
    LODWORD(lpPreviousValue) = v14;
    swprintf_s(
      Buffer,
      0x104uLL,
      L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
      NtSystemRoot,
      v15,
      lpPreviousValue,
      SWORD1(Size),
      v11,
      v13);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
    StartupInfo.dwFlags |= 0x100u;
    StartupInfo.hStdInput = v37;
    StartupInfo.hStdOutput = v38;
    StartupInfo.hStdError = v38;
    Value[1] = v37;
    Value[2] = v38;
    StartupInfo.cb = 112;
    Value[0] = hObject;
    Value[3] = v11;
    Size = 0LL;
    InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
    ProcessHeap = GetProcessHeap();
    Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(ProcessHeap, 8u, Size);
    P = Heap;
    if ( !Heap )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"minkernel\\console\\client\\winconpty.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_32;
    }
    lpAttributeList = Heap;
    if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
    {
      v20 = 90LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v20,
                    (__int64)"minkernel\\console\\client\\winconpty.cpp",
                    v19);
LABEL_31:
      v27 = P;
      v28 = GetProcessHeap();
      RtlFreeHeap(v28, 0, v27);
      goto LABEL_32;
    }
    if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002uLL, Value, 0x20uLL, 0LL, 0LL) )
    {
      v20 = 102LL;
      goto LABEL_17;
    }
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( (char *)hToken - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      if ( !CreateProcessW(0LL, Buffer, 0LL, 0LL, 1, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        v22 = 127LL;
        goto LABEL_25;
      }
    }
    else if ( !CreateProcessAsUserW(
                 hToken,
                 0LL,
                 Buffer,
                 0LL,
                 0LL,
                 1,
                 0x80000u,
                 0LL,
                 0LL,
                 &StartupInfo,
                 &ProcessInformation) )
    {
      v22 = 142LL;
LABEL_25:
      v23 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v22,
              (__int64)"minkernel\\console\\client\\winconpty.cpp",
              v21);
      goto LABEL_28;
    }
    v25 = hObject;
    a6[2] = ProcessInformation.hProcess;
    ProcessInformation.hProcess = 0LL;
    LOBYTE(cbSize) = 0;
    Handle = CreateHandle(a6 + 1, L"\\Reference", 3222274048LL, v25, cbSize, 32);
    if ( Handle >= 0 )
    {
      *a6 = hWritePipe;
      hWritePipe = 0LL;
      goto LABEL_30;
    }
    v23 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x99,
            (__int64)"minkernel\\console\\client\\winconpty.cpp",
            (const char *)(unsigned int)Handle);
LABEL_28:
    LastError = v23;
LABEL_30:
    wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v24);
    goto LABEL_31;
  }
  LastError = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0x22,
                (__int64)"minkernel\\console\\client\\winconpty.cpp",
                (const char *)(unsigned int)v8);
LABEL_36:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return LastError;
}
