/*
 * XREFs of CreateRemoteThreadEx @ 0x180022940
 * Callers:
 *     CreateRemoteThread @ 0x1800FE470 (CreateRemoteThread.c)
 *     CreateThread @ 0x1800FE4C0 (CreateThread.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180024C30 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepConvertWin32AttributeList @ 0x180046A48 (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x180047C50 (GetModuleHandleA.c)
 *     GetProcAddressForCaller @ 0x18005DBB0 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089084 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateRemoteThreadEx(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        LPDWORD lpThreadId)
{
  int v9; // eax
  int v10; // edx
  DWORD v11; // r15d
  char v12; // si
  NTSTATUS v13; // eax
  int v14; // ebx
  ULONG v15; // edx
  SIZE_T StackSize; // rax
  HMODULE ModuleHandleA; // rax
  __int64 (__fastcall *ProcAddressForCaller)(HANDLE, __int64 *); // rax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  __int64 v22; // rcx
  NTSTATUS InformationProcess; // ebx
  char v24; // [rsp+88h] [rbp-4E0h]
  char v25; // [rsp+90h] [rbp-4D8h]
  char v26; // [rsp+91h] [rbp-4D7h]
  HANDLE ThreadHandle; // [rsp+98h] [rbp-4D0h] BYREF
  PVOID Context; // [rsp+A0h] [rbp-4C8h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-4C0h]
  __int64 v30; // [rsp+B0h] [rbp-4B8h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-4B0h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+C0h] [rbp-4A8h] BYREF
  int v33; // [rsp+C8h] [rbp-4A0h] BYREF
  PTEB Teb; // [rsp+D0h] [rbp-498h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-490h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-488h]
  ULONG SuspendCount; // [rsp+E8h] [rbp-480h] BYREF
  SIZE_T v38; // [rsp+F0h] [rbp-478h]
  PVOID Argument; // [rsp+F8h] [rbp-470h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+100h] [rbp-468h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp-460h] BYREF
  unsigned __int64 Cookie; // [rsp+110h] [rbp-458h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+118h] [rbp-450h] BYREF
  HANDLE v44; // [rsp+138h] [rbp-430h]
  _BYTE v45[32]; // [rsp+150h] [rbp-418h] BYREF
  int v46; // [rsp+170h] [rbp-3F8h]
  __int64 v47; // [rsp+190h] [rbp-3D8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1C0h] [rbp-3A8h] BYREF
  __int64 v49; // [rsp+1E8h] [rbp-380h]
  __int64 v50; // [rsp+1F0h] [rbp-378h]
  PTEB *p_Teb; // [rsp+1F8h] [rbp-370h]
  __int64 v52; // [rsp+200h] [rbp-368h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v38 = dwStackSize;
  Argument = lpParameter;
  v26 = 0;
  Context = 0LL;
  v29 = 0LL;
  Stack = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v25 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v22 = 3221225485LL;
LABEL_48:
    BaseSetLastNTError(v22);
    return 0LL;
  }
  v9 = BaseFormatObjectAttributes(&v47, lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_49;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v35;
  v49 = 65540LL;
  v50 = 8LL;
  v52 = 0LL;
  p_Teb = &Teb;
  LODWORD(v30) = 2;
  if ( lpAttributeList )
  {
    LOBYTE(v10) = 1;
    v9 = BasepConvertWin32AttributeList(
           (int)lpAttributeList,
           v10,
           (int)&v33,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (__int64)&v30,
           v24);
    if ( v9 < 0 )
    {
LABEL_49:
      v22 = (unsigned int)v9;
      goto LABEL_48;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v30 + 8;
  v11 = dwCreationFlags & 0x10000;
  Handle = 0LL;
  v12 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 0x402u, 0, 0) >= 0 )
      hProcess = Handle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 )
    {
      if ( v44 == NtCurrentTeb()->ClientId.UniqueProcess )
      {
        v12 = 1;
      }
      else
      {
        v12 = 0;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v45, 0x40u, 0LL);
        if ( InformationProcess >= 0 && (unsigned int)(v46 - 2) > 1 )
          InformationProcess = -1073741823;
      }
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v22 = (unsigned int)InformationProcess;
      goto LABEL_48;
    }
  }
  if ( v12 )
  {
    v13 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &Context, 0x10uLL, 0LL);
    v14 = v13;
    if ( v13 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v13);
      goto LABEL_40;
    }
    if ( !byte_180266EA4 && !NtCurrentTeb()->SubProcessTag && (!Context || (v29 & 1) != 0) )
    {
      v25 = 0;
      goto LABEL_11;
    }
    v25 = 1;
  }
  if ( !v25 )
  {
LABEL_11:
    v15 = 0;
    if ( (dwCreationFlags & 4) == 0 )
      goto LABEL_17;
  }
  v15 = 1;
LABEL_17:
  v33 = v15;
  StackSize = v38;
  if ( v11 )
    StackSize = 0LL;
  v14 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v15,
          0LL,
          StackSize,
          v38 & -(__int64)(v11 != 0),
          &AttributeList);
  if ( v14 < 0 )
    goto LABEL_40;
  if ( !v25 )
    goto LABEL_21;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context && (v29 & 1) == 0 )
  {
    v19 = RtlAllocateActivationContextStack(&Stack);
    v14 = v19;
    if ( v19 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v19);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v20 = RtlActivateActivationContextEx(1u, Teb, Context, &Cookie);
    v14 = v20;
    if ( v20 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v20);
      goto LABEL_40;
    }
    v26 = 1;
  }
  if ( !byte_180266EA4
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (ProcAddressForCaller = (__int64 (__fastcall *)(HANDLE, __int64 *))GetProcAddressForCaller(ModuleHandleA)) == 0LL)
    || (v14 = ProcAddressForCaller(ThreadHandle, &v35), v14 >= 0) )
  {
LABEL_21:
    if ( lpThreadId )
      *lpThreadId = v36;
    if ( v25 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context )
    RtlReleaseActivationContext(Context);
  if ( Handle )
    NtClose(Handle);
  if ( v14 < 0 )
  {
    if ( v26 && Context )
      RtlReleaseActivationContext(Context);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v14);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError((unsigned int)v14);
    return 0LL;
  }
  return ThreadHandle;
}
