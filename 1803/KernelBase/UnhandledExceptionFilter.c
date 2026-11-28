/*
 * XREFs of UnhandledExceptionFilter @ 0x1800EB7F0
 * Callers:
 *     BaseFiberStart @ 0x180069EC0 (BaseFiberStart.c)
 * Callees:
 *     GetErrorMode @ 0x18001B6B0 (GetErrorMode.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     VirtualAllocExNuma @ 0x180045C40 (VirtualAllocExNuma.c)
 *     BasepFillUEFInfo @ 0x18005E948 (BasepFillUEFInfo.c)
 *     TerminateProcess @ 0x18006F0D0 (TerminateProcess.c)
 *     VirtualFreeEx @ 0x180070D60 (VirtualFreeEx.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007AD70 (DbgPrint_0.c)
 *     IsBasepReportFaultPresent @ 0x18007CC18 (IsBasepReportFaultPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 *     WerpGetDebugger @ 0x1800DE880 (WerpGetDebugger.c)
 *     WerpLaunchAeDebug @ 0x1800DEF7C (WerpLaunchAeDebug.c)
 *     BasepIsDebugPortPresent @ 0x1800EB384 (BasepIsDebugPortPresent.c)
 *     BasepIsKernelDebuggerPresent @ 0x1800EB3C4 (BasepIsKernelDebuggerPresent.c)
 *     RaiseFailFastException @ 0x1800EB410 (RaiseFailFastException.c)
 */

LONG __stdcall UnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  __int64 v2; // rbx
  PEXCEPTION_RECORD ExceptionRecord; // rax
  __int64 (__fastcall *v5)(struct _EXCEPTION_POINTERS *); // rax
  __int64 (__fastcall *v6)(struct _EXCEPTION_POINTERS *); // rdi
  int v7; // eax
  LONG v8; // ecx
  ULONG v9; // r13d
  int v10; // esi
  int inited; // eax
  HMODULE v12; // rdi
  USHORT i; // cx
  USHORT v14; // dx
  int v15; // eax
  ULONG LastErrorValue; // eax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  PEXCEPTION_RECORD v19; // rcx
  unsigned int NumberParameters; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  NTSTATUS v23; // eax
  ULONG v24; // ecx
  char v25; // al
  int v26; // edi
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // cl
  ULONG Response; // [rsp+30h] [rbp-D8h] BYREF
  int v31; // [rsp+34h] [rbp-D4h]
  int v32; // [rsp+38h] [rbp-D0h]
  LONG v33; // [rsp+3Ch] [rbp-CCh]
  HMODULE v34; // [rsp+40h] [rbp-C8h]
  _DWORD *v35; // [rsp+48h] [rbp-C0h]
  ULONG LoadFlags; // [rsp+50h] [rbp-B8h] BYREF
  int v37; // [rsp+54h] [rbp-B4h]
  struct _EXCEPTION_POINTERS *v38; // [rsp+58h] [rbp-B0h]
  __int64 ProcessInformation; // [rsp+60h] [rbp-A8h] BYREF
  PVOID BaseAddress; // [rsp+68h] [rbp-A0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-98h] BYREF
  _BYTE JobInformation[16]; // [rsp+80h] [rbp-88h] BYREF
  int v43; // [rsp+90h] [rbp-78h]
  unsigned __int64 Parameters[4]; // [rsp+C0h] [rbp-48h] BYREF

  v38 = ExceptionInfo;
  v31 = 4;
  Response = 6;
  v2 = 0LL;
  v35 = 0LL;
  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( (ExceptionInfo->ExceptionRecord->ExceptionFlags & 0x10) != 0 )
    return 0;
  v33 = 1;
  if ( ExceptionRecord->ExceptionCode == -1073740791
    && ((unsigned int)BasepIsKernelDebuggerPresent() || (unsigned int)BasepIsDebugPortPresent()) )
  {
    DbgPrint_0("\r\nSTATUS_STACK_BUFFER_OVERRUN encountered\r\n");
    __debugbreak();
  }
  if ( IsBasepReportFaultPresent() && (unsigned int)CheckForReadOnlyResourceFilter(ExceptionInfo) == -1 )
    return -1;
  if ( (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  RtlAcquireSRWLockExclusive(&BasepUEFLock);
  if ( !BasepIsSecureProcess
    && (v5 = (__int64 (__fastcall *)(struct _EXCEPTION_POINTERS *))RtlDecodePointer(BasepCurrentTopLevelFilter),
        (v6 = v5) != 0LL)
    && (unsigned int)BasepFillUEFInfo(v5, (__int64)BasepFilterInfo + 568)
    && *(_QWORD *)BasepFilterInfo == *((_QWORD *)BasepFilterInfo + 71)
    && *((_QWORD *)BasepFilterInfo + 1) == *((_QWORD *)BasepFilterInfo + 72)
    && (v7 = *((_DWORD *)BasepFilterInfo + 4), v7 == *((_DWORD *)BasepFilterInfo + 146))
    && ((v7 & 0x1040000) == 0
     || RtlEqualUnicodeString(
          (PCUNICODE_STRING)((char *)BasepFilterInfo + 24),
          (PCUNICODE_STRING)BasepFilterInfo + 37,
          1u)) )
  {
    RtlReleaseSRWLockExclusive(&BasepUEFLock);
    v8 = v6(ExceptionInfo);
    if ( ((v8 + 1) & 0xFFFFFFFD) == 0 )
      return v8;
    if ( !v8 && (unsigned int)BasepIsDebugPortPresent() )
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
  if ( (GetErrorMode() & 2) != 0 )
    return 1;
  if ( (RtlGetThreadErrorMode() & 0x20) != 0 )
    return 1;
  v9 = 2;
  if ( NtQueryInformationJobObject(0LL, JobObjectBasicLimitInformation, JobInformation, 0x40u, 0LL) >= 0
    && (v43 & 0x400) != 0 )
  {
    return 1;
  }
  v10 = 4;
  v31 = 4;
  if ( IsBasepReportFaultPresent() )
  {
    v32 = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, L"ext-ms-win-kernel32-errorhandling-l1-1-0.dll");
    v37 = inited;
    if ( inited >= 0 )
    {
      for ( i = DestinationString.Length; ; i -= 2 )
      {
        if ( !i )
        {
          BaseSetLastNTError(-1073741811);
          v12 = 0LL;
          goto LABEL_42;
        }
        v14 = i;
        if ( DestinationString.Buffer[((unsigned __int64)i >> 1) - 1] != 32 )
          break;
        DestinationString.Length = v14 - 2;
      }
      BaseAddress = 0LL;
      LoadFlags = 0;
      v15 = LdrLoadDll((PWSTR)1, &LoadFlags, &DestinationString, &BaseAddress);
      v37 = v15;
      if ( v15 >= 0 )
      {
        v12 = (HMODULE)BaseAddress;
      }
      else
      {
        BaseSetLastNTError(v15);
        v12 = 0LL;
      }
    }
    else
    {
      BaseSetLastNTError(inited);
      v12 = 0LL;
    }
LABEL_42:
    v34 = v12;
    LastErrorValue = 0;
    if ( !v12 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v10 = v31;
      v12 = 0LL;
    }
    if ( !LastErrorValue || LastErrorValue == 126 )
    {
      v10 = BasepReportFault(ExceptionInfo, 1LL);
      v31 = v10;
      v32 = 1;
    }
    if ( v12 )
      FreeLibrary(v12);
    if ( v10 == 3 || (unsigned int)(v10 - 9) <= 1 || !v32 )
      RaiseFailFastException(ExceptionInfo->ExceptionRecord, ExceptionInfo->ContextRecord, 0);
  }
  if ( v10 == 8 || v10 == 6 && (unsigned int)BasepIsDebugPortPresent() )
    return 0;
  if ( v10 != 4 )
    goto LABEL_91;
  v17 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x250uLL, 0x1000u, 4u, 0xFFFFFFFF);
  v2 = (__int64)v17;
  v35 = v17;
  if ( !v17 )
    return 0;
  *v17 &= ~1u;
  if ( IsBasepReportFaultPresent() && ((int)WerpGetDebugger(v18, (char *)v2) < 0 || !*(_WORD *)(v2 + 4)) )
    *(_DWORD *)v2 &= ~1u;
  if ( (*(_BYTE *)v2 & 2) != 0 )
  {
    v24 = Response;
    goto LABEL_81;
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
      goto LABEL_69;
    }
LABEL_68:
    v21 = 0LL;
    goto LABEL_69;
  }
  if ( NumberParameters < 3 )
    goto LABEL_68;
  v21 = v19->ExceptionInformation[2];
LABEL_69:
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
    v9 = 1;
  v23 = NtRaiseHardError(-805306044, 4u, 0, Parameters, v9, &Response);
  v24 = Response;
  if ( (v23 & 0xC0000000) == 0xC0000000 )
    v24 = 6;
  Response = v24;
LABEL_81:
  if ( (*(_DWORD *)v2 & 1) == 0 || v24 != 3 && (*(_DWORD *)v2 & 2) == 0 )
  {
LABEL_91:
    v25 = BasepAlreadyHadHardError;
    goto LABEL_92;
  }
  v25 = BasepAlreadyHadHardError;
  if ( BasepAlreadyHadHardError )
  {
LABEL_93:
    NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExceptionInfo->ExceptionRecord->ExceptionCode);
    goto LABEL_94;
  }
  if ( !byte_18023DE44 )
  {
    v26 = -2147467259;
    if ( IsBasepReportFaultPresent() )
      v26 = WerpLaunchAeDebug(
              v28,
              v27,
              (__int64)ExceptionInfo->ExceptionRecord,
              &ExceptionInfo->ContextRecord->P1Home,
              v2);
    v29 = BasepAlreadyHadHardError;
    if ( v26 < 0 )
      v29 = 1;
    BasepAlreadyHadHardError = v29;
    v33 = 0;
    goto LABEL_94;
  }
LABEL_92:
  if ( v25 )
    goto LABEL_93;
LABEL_94:
  if ( v2 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPVOID)v2, 0LL, 0x8000u);
  return v33;
}
