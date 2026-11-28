/*
 * XREFs of ConsoleInitialize @ 0x180014E58
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180013FE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleAllocate @ 0x180012B0C (ConsoleAllocate.c)
 *     ConsoleCreateConnectionObject @ 0x1800134F8 (ConsoleCreateConnectionObject.c)
 *     ConsoleCommitState @ 0x18001390C (ConsoleCommitState.c)
 *     ConsoleCloseIfConsoleHandle @ 0x180013A4C (ConsoleCloseIfConsoleHandle.c)
 *     InitExeName @ 0x180015018 (InitExeName.c)
 *     InitializeCtrlHandling @ 0x1800150B8 (InitializeCtrlHandling.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x180086C84 (ConsoleSanitizeStandardIoObjects.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     ConsoleCleanupConnectionState @ 0x1800F1D74 (ConsoleCleanupConnectionState.c)
 *     ConsoleIsCallerInLowbox @ 0x1800F1E04 (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  char v3; // al
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  char v6; // cl
  HANDLE v7; // rdx
  ULONG WindowFlags; // eax
  char v10[8]; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v11; // [rsp+38h] [rbp-38h]
  HANDLE v12; // [rsp+40h] [rbp-30h]
  char v13; // [rsp+60h] [rbp-10h]
  char v14; // [rsp+90h] [rbp+20h] BYREF
  HANDLE v15; // [rsp+98h] [rbp+28h] BYREF

  memset_0(v10, 0, 0x38uLL);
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
    return 1;
  }
  if ( (ProcessParameters->ConsoleFlags & 4) != 0 )
  {
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( !ConsoleHandle )
    goto LABEL_23;
  if ( (unsigned __int64)ConsoleHandle > 0xFFFFFFFFFFFFFFFCuLL )
  {
    if ( ConsoleHandle == (HANDLE)-1LL )
    {
LABEL_15:
      ConsoleCommitState((__int64)v10);
      return 1;
    }
LABEL_23:
    if ( (int)ConsoleAllocate(v10) < 0 )
      goto LABEL_33;
    goto LABEL_15;
  }
  v5 = ConsoleCreateConnectionObject(&v15, ConsoleHandle, 0LL, 0LL, 0);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v14) < 0 || !v14 )
      goto LABEL_33;
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_23;
  }
  v6 = v13;
  v7 = ProcessParameters->ConsoleHandle;
  if ( v15 )
    v6 = 1;
  v11 = v15;
  v2 = (ProcessParameters->ConsoleFlags & 2) == 0;
  v13 = v6;
  v12 = v7;
  if ( v2 || (int)ConsoleSanitizeStandardIoObjects(v10) >= 0 )
    goto LABEL_15;
  ConsoleCleanupConnectionState(v10);
LABEL_33:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
