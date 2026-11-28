/*
 * XREFs of UnhandledExceptionFilter @ 0x180087D80
 * Callers:
 *     BaseFiberStart @ 0x18006F590 (BaseFiberStart.c)
 * Callees:
 *     GetErrorMode @ 0x180014A90 (GetErrorMode.c)
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     VirtualAllocExNuma @ 0x180041260 (VirtualAllocExNuma.c)
 *     BasepFillUEFInfo @ 0x18006615C (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x18007F9F0 (TerminateProcess.c)
 *     VirtualFreeEx @ 0x18007FD50 (VirtualFreeEx.c)
 *     BasepIsDebugPortPresent @ 0x180088204 (BasepIsDebugPortPresent.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089084 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x18008B308 (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x1800F1BB0 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800F2334 (WerpLaunchAeDebug.c)
 *     BasepIsKernelDebuggerPresent @ 0x180102DE0 (BasepIsKernelDebuggerPresent.c)
 *     RaiseFailFastException @ 0x180102E30 (RaiseFailFastException.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  _WORD *v2; // r13
  PEXCEPTION_RECORD ExceptionRecord; // rax
  __int64 (__fastcall *v4)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rbx
  int v6; // eax
  LONG v7; // ecx
  ULONG v8; // r12d
  int v9; // ebx
  int inited; // eax
  USHORT i; // cx
  USHORT v12; // r8
  HMODULE v13; // rdi
  ULONG LastErrorValue; // eax
  char v15; // al
  _DWORD *v17; // rax
  __int64 v18; // rcx
  PEXCEPTION_RECORD v19; // rcx
  unsigned int NumberParameters; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  NTSTATUS v23; // eax
  ULONG v24; // ecx
  int v25; // ebx
  int v26; // edx
  int v27; // ecx
  char v28; // cl
  ULONG Response; // [rsp+30h] [rbp-D8h] BYREF
  int v30; // [rsp+34h] [rbp-D4h]
  int v31; // [rsp+38h] [rbp-D0h]
  LONG v32; // [rsp+3Ch] [rbp-CCh]
  _QWORD ProcessInformation[2]; // [rsp+40h] [rbp-C8h] BYREF
  _DWORD *v34; // [rsp+50h] [rbp-B8h]
  ULONG LoadFlags; // [rsp+58h] [rbp-B0h] BYREF
  int v36; // [rsp+5Ch] [rbp-ACh]
  struct _EXCEPTION_POINTERS *v37; // [rsp+60h] [rbp-A8h]
  PVOID BaseAddress; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _BYTE JobInformation[16]; // [rsp+80h] [rbp-88h] BYREF
  int v41; // [rsp+90h] [rbp-78h]
  unsigned __int64 Parameters[4]; // [rsp+C0h] [rbp-48h] BYREF

  v37 = ExceptionInfo;
  v30 = 4;
  Response = 6;
  v2 = 0LL;
  v34 = 0LL;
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
  if ( (unsigned __int8)IsBasepReportFaultPresent() && (unsigned int)CheckForReadOnlyResourceFilter(ExceptionInfo) == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( RtlKnownExceptionFilter(ExceptionInfo) != -1 )
  {
    ProcessInformation[0] = 8LL;
    NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
  }
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v4 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v5 = v4) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v4, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v6 = *((_DWORD *)BasepFilterInfo + 4), v6 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v6 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    v7 = v5(ExceptionInfo);
    if ( ((v7 + 1) & 0xFFFFFFFD) == 0 )
      return v7;
    if ( !v7 && (unsigned int)BasepIsDebugPortPresent() )
      return 0;
  }
  else
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
  }
  if ( RtlKnownExceptionFilter(ExceptionInfo) == -1 )
    return -1;
  ProcessInformation[0] = 1LL;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessFaultInformation, ProcessInformation, 8u);
  if ( BasepIsSecureProcess )
    return 0;
  if ( (GetErrorMode() & 2) != 0 )
    return 1;
  if ( (RtlGetThreadErrorMode() & 0x20) != 0 )
    return 1;
  v8 = 2;
  if ( NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v41 & 0x400) != 0 )
  {
    return 1;
  }
  v9 = 4;
  v30 = 4;
  if ( (unsigned __int8)IsBasepReportFaultPresent() )
  {
    v31 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    v36 = inited;
    if ( inited < 0 )
    {
LABEL_31:
      BaseSetLastNTError(inited);
      v13 = 0LL;
    }
    else
    {
      for ( i = DestinationString.Length; ; i -= 2 )
      {
        if ( !i )
        {
          BaseSetLastNTError(-1073741811);
          v13 = 0LL;
          goto LABEL_32;
        }
        v12 = i;
        if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
          break;
        DestinationString.Length = v12 - 2;
      }
      BaseAddress = 0LL;
      LoadFlags = 0;
      inited = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
      v36 = inited;
      if ( inited < 0 )
        goto LABEL_31;
      v13 = (HMODULE)BaseAddress;
    }
LABEL_32:
    ProcessInformation[1] = v13;
    LastErrorValue = 0;
    if ( !v13 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v9 = v30;
      v13 = 0LL;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v9 = BasepReportFault(ExceptionInfo, 1LL);
      v30 = v9;
      v31 = 1;
    }
    if ( v13 )
      FreeLibrary(v13);
    if ( v9 == 3 || (unsigned int)(v9 - 9) <= 1 || !v31 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
  }
  if ( v9 == 8 || v9 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v9 != 4 )
  {
LABEL_50:
    v15 = BasepAlreadyHadHardError;
    goto LABEL_51;
  }
  v17 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = v17;
  v34 = v17;
  if ( !v17 )
    return 0;
  *v17 &= ~1u;
  if ( (unsigned __int8)IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v18, v2) < 0 || !v2[2]) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) != 0 )
  {
    v24 = Response;
    goto LABEL_90;
  }
  v19 = ExceptionInfo->ExceptionRecord;
  Parameters[0] = ExceptionInfo->ExceptionRecord->ExceptionCode;
  Parameters[1] = (unsigned __int64)v19->ExceptionAddress;
  NumberParameters = v19->NumberParameters;
  if ( v19->ExceptionCode != -1073741818 )
  {
    if ( NumberParameters )
    {
      v21 = v19->ExceptionInformation[0];
      goto LABEL_78;
    }
LABEL_77:
    v21 = 0LL;
    goto LABEL_78;
  }
  if ( NumberParameters < 3 )
    goto LABEL_77;
  v21 = v19->ExceptionInformation[2];
LABEL_78:
  Parameters[2] = v21;
  if ( v19->NumberParameters < 2 )
    v22 = 0LL;
  else
    v22 = v19->ExceptionInformation[1];
  Parameters[3] = v22;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x20000000) != 0 )
  {
    DbgPrint_0("\r\nUnhandled exception encountered\r\n");
    __debugbreak();
  }
  if ( (*(_BYTE *)v2 & 1) == 0 || BasepAlreadyHadHardError )
    v8 = 1;
  v23 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v8, &Response);
  v24 = Response;
  if ( (v23 & 0xC0000000) == 0xC0000000 )
    v24 = 6;
  Response = v24;
LABEL_90:
  if ( (*(_DWORD *)v2 & 1) == 0 || v24 != 3 && (*(_DWORD *)v2 & 2) == 0 )
    goto LABEL_50;
  v15 = BasepAlreadyHadHardError;
  if ( BasepAlreadyHadHardError )
    goto LABEL_100;
  if ( !byte_180266EA4 )
  {
    v25 = -2147467259;
    if ( (unsigned __int8)IsBasepReportFaultPresent() )
      v25 = WerpLaunchAeDebug(v27, v26, ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, (__int64)v2);
    v28 = BasepAlreadyHadHardError;
    if ( v25 < 0 )
      v28 = 1;
    BasepAlreadyHadHardError = v28;
    v32 = 0;
    goto LABEL_52;
  }
LABEL_51:
  if ( v15 )
LABEL_100:
    NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
LABEL_52:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v2, 0LL, 0x8000u);
  return v32;
}
