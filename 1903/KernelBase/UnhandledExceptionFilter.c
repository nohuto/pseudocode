/*
 * XREFs of UnhandledExceptionFilter @ 0x180100F90
 * Callers:
 *     BaseFiberStart @ 0x180072320 (BaseFiberStart.c)
 * Callees:
 *     GetErrorMode @ 0x180015EB0 (GetErrorMode.c)
 *     FreeLibrary @ 0x180017150 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BasepFillUEFInfo @ 0x180067F5C (BasepFillUEFInfo.c)
 *     VirtualAllocExNuma @ 0x1800730D0 (VirtualAllocExNuma.c)
 *     TerminateProcess @ 0x18007E600 (TerminateProcess.c)
 *     VirtualFreeEx @ 0x18007E950 (VirtualFreeEx.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089E54 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x18008C1C8 (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x1800EF990 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800F036C (WerpLaunchAeDebug.c)
 *     BasepIsDebugPortPresent @ 0x180100AC0 (BasepIsDebugPortPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x180100B0C (BasepIsKernelDebuggerPresent.c)
 *     RaiseFailFastException @ 0x180100B60 (RaiseFailFastException.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  __int64 v2; // rdi
  PEXCEPTION_RECORD ExceptionRecord; // rax
  int v5; // eax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v7)(struct _EXCEPTION_POINTERS *); // rsi
  int v8; // eax
  LONG v9; // ecx
  int v10; // r15d
  NTSTATUS inited; // eax
  NTSTATUS v12; // ecx
  HMODULE v13; // rsi
  USHORT i; // cx
  USHORT v15; // dx
  ULONG LastErrorValue; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  PEXCEPTION_RECORD v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  ULONG v22; // eax
  NTSTATUS v23; // eax
  ULONG v24; // ecx
  int v25; // esi
  __int64 v26; // rdx
  __int64 v27; // rcx
  char v28; // cl
  ULONG Response; // [rsp+30h] [rbp-E8h] BYREF
  int v30; // [rsp+34h] [rbp-E4h]
  int v31; // [rsp+38h] [rbp-E0h]
  LONG v32; // [rsp+3Ch] [rbp-DCh]
  __int64 ProcessInformation; // [rsp+40h] [rbp-D8h] BYREF
  HMODULE v34; // [rsp+48h] [rbp-D0h]
  _DWORD *v35; // [rsp+50h] [rbp-C8h]
  ULONG LoadFlags; // [rsp+58h] [rbp-C0h] BYREF
  NTSTATUS v37; // [rsp+5Ch] [rbp-BCh]
  struct _EXCEPTION_POINTERS *v38; // [rsp+60h] [rbp-B8h]
  PVOID BaseAddress; // [rsp+68h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE JobInformation[16]; // [rsp+80h] [rbp-98h] BYREF
  int v42; // [rsp+90h] [rbp-88h]
  unsigned __int64 Parameters[4]; // [rsp+C0h] [rbp-58h] BYREF

  v38 = ExceptionInfo;
  v30 = 4;
  Response = 6;
  v2 = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v32 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( IsBasepReportFaultPresent() )
    v5 = CheckForReadOnlyResourceFilter(ExceptionInfo);
  else
    v5 = 0;
  if ( v5 == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    ProcessInformation = 8LL;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  }
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v6 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v7 = v6) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v6, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v8 = *((_DWORD *)BasepFilterInfo + 4), v8 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v8 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    v9 = v7(ExceptionInfo);
    if ( ((v9 + 1) & 0xFFFFFFFD) == 0 )
      return v9;
    if ( !v9 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
  }
  if ( RtlKnownExceptionFilter(ExceptionInfo) == -1 )
    return -1;
  ProcessInformation = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, &ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0
    || (RtlGetThreadErrorMode() & 0x20) != 0
    || NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v42 & 0x400) != 0 )
  {
    return 1;
  }
  v10 = 4;
  if ( IsBasepReportFaultPresent() )
  {
    v30 = 4;
    v31 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    v37 = inited;
    if ( inited < 0 )
      goto LABEL_37;
    for ( i = DestinationString.Length; ; i -= 2 )
    {
      if ( !i )
      {
        v12 = -1073741811;
        goto LABEL_38;
      }
      v15 = i;
      if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
        break;
      DestinationString.Length = v15 - 2;
    }
    BaseAddress = 0LL;
    LoadFlags = 0;
    inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
    v37 = inited;
    if ( inited < 0 )
    {
LABEL_37:
      v12 = inited;
LABEL_38:
      BaseSetLastNTError(v12);
      v13 = 0LL;
      v34 = 0LL;
    }
    else
    {
      v13 = (HMODULE)BaseAddress;
      v34 = (HMODULE)BaseAddress;
    }
    LastErrorValue = 0;
    if ( !v13 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v10 = v30;
      v13 = v34;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v10 = BasepReportFault(ExceptionInfo, 1LL);
      v30 = v10;
      v31 = 1;
    }
    if ( v13 )
      FreeLibrary(v13);
    if ( v10 == 3 || (unsigned int)(v10 - 9) <= 1 || !v31 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
  }
  if ( v10 == 8 || v10 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v10 != 4 )
    goto LABEL_95;
  v17 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = (__int64)v17;
  v35 = v17;
  if ( !v17 )
    return 0;
  *v17 &= ~1u;
  if ( IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v18, (char *)v2) < 0 || !*(_WORD *)(v2 + 4)) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) == 0 )
  {
    v19 = ExceptionInfo->ExceptionRecord;
    Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
    Parameters[1] = (unsigned __int64)v19->ExceptionAddress;
    if ( v19->ExceptionCode == -1073741818 )
    {
      if ( v19->NumberParameters >= 3 )
      {
        v20 = v19->ExceptionInformation[2];
LABEL_74:
        Parameters[2] = v20;
        if ( v19->NumberParameters < 2 )
          v21 = 0LL;
        else
          v21 = v19->ExceptionInformation[1];
        Parameters[3] = v21;
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
        {
          DbgPrint_0("\r\nUnhandled exception encountered\r\n");
          __debugbreak();
        }
        if ( (*(_BYTE *)v2 & 1) == 0 || (v22 = 2, BasepAlreadyHadHardError) )
          v22 = 1;
        v23 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v22, &Response);
        v24 = Response;
        if ( (v23 & 0xC0000000) == 0xC0000000 )
          v24 = 6;
        Response = v24;
        goto LABEL_85;
      }
    }
    else if ( v19->NumberParameters )
    {
      v20 = v19->ExceptionInformation[0];
      goto LABEL_74;
    }
    v20 = 0LL;
    goto LABEL_74;
  }
LABEL_85:
  if ( (*(_BYTE *)v2 & 1) != 0 && (Response == 3 || (*(_BYTE *)v2 & 2) != 0) )
  {
    if ( BasepAlreadyHadHardError )
    {
LABEL_96:
      NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
      goto LABEL_97;
    }
    if ( !byte_18026BC24 )
    {
      v25 = -2147467259;
      if ( IsBasepReportFaultPresent() )
        v25 = WerpLaunchAeDebug(
                v27,
                v26,
                (__int64)ExceptionInfo->ExceptionRecord,
                &ExceptionInfo->ContextRecord->P1Home,
                v2);
      v28 = BasepAlreadyHadHardError;
      if ( v25 < 0 )
        v28 = 1;
      BasepAlreadyHadHardError = v28;
      v32 = 0;
      goto LABEL_97;
    }
  }
LABEL_95:
  if ( BasepAlreadyHadHardError )
    goto LABEL_96;
LABEL_97:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)v2, 0LL, 0x8000u);
  return v32;
}
