/*
 * XREFs of ConsoleInitialize @ 0x180008E58
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800080CC (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleAllocate @ 0x18000693C (ConsoleAllocate.c)
 *     ConsoleCloseIfConsoleHandle @ 0x1800076CC (ConsoleCloseIfConsoleHandle.c)
 *     ConsoleCreateConnectionObject @ 0x1800078F8 (ConsoleCreateConnectionObject.c)
 *     ConsoleCommitState @ 0x180007CD8 (ConsoleCommitState.c)
 *     InitExeName @ 0x18000903C (InitExeName.c)
 *     InitializeCtrlHandling @ 0x1800090D8 (InitializeCtrlHandling.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180077EB8 (ConsoleSanitizeStandardIoObjects.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800BC450 (ConsoleCleanupConnectionState.c)
 *     ConsoleIsCallerInLowbox @ 0x1800BC4BC (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  char v3; // al
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  HANDLE v6; // rbx
  ULONG WindowFlags; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h]
  bool v11; // [rsp+60h] [rbp-10h]
  char v12; // [rsp+90h] [rbp+20h] BYREF
  HANDLE v13; // [rsp+98h] [rbp+28h] BYREF

  memset_0(v9, 0, 0x38uLL);
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  if ( RtlInitializeCriticalSection(&ConsoleStateLock) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v1 || (v2 = v1->OptionalHeader.Subsystem == 3, v3 = 1, !v2) )
    v3 = 0;
  ConsoleIsConsoleApplication = v3;
  InitializeCtrlHandling();
  InitExeName();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !ConsoleIsConsoleApplication )
  {
    WindowFlags = ProcessParameters->WindowFlags;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( (WindowFlags & 0x200) == 0 )
    {
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
      WindowFlags = ProcessParameters->WindowFlags;
    }
    if ( (WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    memset_0(&ConsoleConnectionState, 0, 0x38uLL);
    LOBYTE(qword_18023E210) = 0;
    *(__int128 *)((char *)&ConsoleConnectionState + 8) = 0LL;
    return 1;
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( !ConsoleHandle )
    goto LABEL_19;
  if ( (unsigned __int64)ConsoleHandle > 0xFFFFFFFFFFFFFFFCuLL )
  {
    if ( ConsoleHandle == (HANDLE)-1LL )
    {
      memset_0(v9, 0, 0x38uLL);
      v11 = 0;
      v10 = 0LL;
LABEL_11:
      ConsoleCommitState((__int64)v9);
      return 1;
    }
LABEL_19:
    if ( (int)ConsoleAllocate(v9) < 0 )
      goto LABEL_29;
    goto LABEL_11;
  }
  v5 = ConsoleCreateConnectionObject(&v13, ConsoleHandle, 0LL, 0LL, 0);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v12) < 0 || !v12 )
      goto LABEL_29;
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_19;
  }
  v6 = ProcessParameters->ConsoleHandle;
  memset_0(v9, 0, 0x38uLL);
  *(_QWORD *)&v10 = v13;
  *((_QWORD *)&v10 + 1) = v6;
  v11 = v13 != 0LL;
  if ( (ProcessParameters->ConsoleFlags & 2) == 0 || (int)ConsoleSanitizeStandardIoObjects(v9) >= 0 )
    goto LABEL_11;
  ConsoleCleanupConnectionState(v9);
LABEL_29:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
