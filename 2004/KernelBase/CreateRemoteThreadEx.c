/*
 * XREFs of CreateRemoteThreadEx @ 0x1800352E0
 * Callers:
 *     CreateRemoteThread @ 0x1801065A0 (CreateRemoteThread.c)
 *     CreateThread @ 0x1801065F0 (CreateThread.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180005370 (GetProcAddressForCaller.c)
 *     BasepConvertWin32AttributeList @ 0x1800068C8 (BasepConvertWin32AttributeList.c)
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180031830 (BaseFormatObjectAttributes.c)
 *     GetModuleHandleA @ 0x180032CC0 (GetModuleHandleA.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18008EB44 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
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
  DWORD v10; // r15d
  char v11; // si
  NTSTATUS InformationActivationContext; // eax
  int v13; // ebx
  ULONG v14; // edx
  SIZE_T StackSize; // rax
  HMODULE ModuleHandleA; // rax
  __int64 (__fastcall *ProcAddressForCaller)(HANDLE, __int128 *); // rax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v21; // ecx
  NTSTATUS InformationProcess; // ebx
  char v23; // [rsp+B0h] [rbp-538h]
  char v24; // [rsp+B1h] [rbp-537h]
  HANDLE ThreadHandle; // [rsp+B8h] [rbp-530h] BYREF
  __int64 v26; // [rsp+C0h] [rbp-528h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-520h] BYREF
  PVOID Context[2]; // [rsp+D0h] [rbp-518h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+E0h] [rbp-508h] BYREF
  int v30; // [rsp+E8h] [rbp-500h] BYREF
  PTEB Teb; // [rsp+F0h] [rbp-4F8h] BYREF
  ULONG SuspendCount; // [rsp+F8h] [rbp-4F0h] BYREF
  SIZE_T v33; // [rsp+100h] [rbp-4E8h]
  PVOID Argument; // [rsp+108h] [rbp-4E0h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+110h] [rbp-4D8h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+118h] [rbp-4D0h] BYREF
  __int128 v37; // [rsp+120h] [rbp-4C8h] BYREF
  unsigned __int64 Cookie; // [rsp+130h] [rbp-4B8h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+138h] [rbp-4B0h] BYREF
  HANDLE v40; // [rsp+158h] [rbp-490h]
  _BYTE v41[32]; // [rsp+170h] [rbp-478h] BYREF
  int v42; // [rsp+190h] [rbp-458h]
  __int64 v43; // [rsp+1B0h] [rbp-438h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1E0h] [rbp-408h] BYREF
  __int64 v45; // [rsp+208h] [rbp-3E0h]
  __int64 v46; // [rsp+210h] [rbp-3D8h]
  PTEB *p_Teb; // [rsp+218h] [rbp-3D0h]
  __int64 v48; // [rsp+220h] [rbp-3C8h]
  PVOID *retaddr; // [rsp+5E8h] [rbp+0h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v33 = dwStackSize;
  Argument = lpParameter;
  v24 = 0;
  *(_OWORD *)Context = 0LL;
  Stack = 0LL;
  v37 = 0LL;
  v23 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v21 = -1073741811;
LABEL_48:
    BaseSetLastNTError(v21);
    return 0LL;
  }
  v9 = BaseFormatObjectAttributes((__int64)&v43, (__int64)lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_49;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v37;
  v45 = 65540LL;
  v46 = 8LL;
  v48 = 0LL;
  p_Teb = &Teb;
  LODWORD(v26) = 2;
  if ( lpAttributeList )
  {
    v9 = BasepConvertWin32AttributeList(
           (int *)lpAttributeList,
           1,
           &v30,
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
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (unsigned int *)&v26,
           30);
    if ( v9 < 0 )
    {
LABEL_49:
      v21 = v9;
      goto LABEL_48;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v26 + 8;
  v10 = dwCreationFlags & 0x10000;
  Handle = 0LL;
  v11 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 0x402u, 0, 0) >= 0 )
      hProcess = Handle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 && v40 != NtCurrentTeb()->ClientId.UniqueProcess )
    {
      v11 = 0;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v41, 0x40u, 0LL);
      if ( InformationProcess >= 0 && (unsigned int)(v42 - 2) > 1 )
        InformationProcess = -1073741823;
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v21 = InformationProcess;
      goto LABEL_48;
    }
  }
  if ( v11 )
  {
    InformationActivationContext = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, Context, 0x10uLL, 0LL);
    v13 = InformationActivationContext;
    if ( InformationActivationContext < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        InformationActivationContext);
      goto LABEL_40;
    }
    if ( !byte_18028BC84 && !NtCurrentTeb()->SubProcessTag && (!Context[0] || ((__int64)Context[1] & 1) != 0) )
    {
      v23 = 0;
      goto LABEL_11;
    }
    v23 = 1;
  }
  if ( !v23 )
  {
LABEL_11:
    v14 = 0;
    if ( (dwCreationFlags & 4) == 0 )
      goto LABEL_17;
  }
  v14 = 1;
LABEL_17:
  v30 = v14;
  StackSize = v33;
  if ( v10 )
    StackSize = 0LL;
  v13 = NtCreateThreadEx(
          &ThreadHandle,
          0x1FFFFFu,
          ObjectAttributes,
          hProcess,
          StartRoutine,
          Argument,
          v14,
          0LL,
          StackSize,
          v33 & -(__int64)(v10 != 0),
          &AttributeList);
  if ( v13 < 0 )
    goto LABEL_40;
  if ( !v23 )
    goto LABEL_21;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context[0] && ((__int64)Context[1] & 1) == 0 )
  {
    v18 = RtlAllocateActivationContextStack(&Stack);
    v13 = v18;
    if ( v18 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v18);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v19 = RtlActivateActivationContextEx(1u, Teb, Context[0], &Cookie);
    v13 = v19;
    if ( v19 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v19);
      goto LABEL_40;
    }
    v24 = 1;
  }
  if ( !byte_18028BC84
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (ProcAddressForCaller = (__int64 (__fastcall *)(HANDLE, __int128 *))GetProcAddressForCaller(
                                                                              ModuleHandleA,
                                                                              "CsrCreateRemoteThread",
                                                                              retaddr)) == 0LL)
    || (v13 = ProcAddressForCaller(ThreadHandle, &v37), v13 >= 0) )
  {
LABEL_21:
    if ( lpThreadId )
      *lpThreadId = DWORD2(v37);
    if ( v23 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context[0] )
    RtlReleaseActivationContext(Context[0]);
  if ( Handle )
    NtClose(Handle);
  if ( v13 < 0 )
  {
    if ( v24 && Context[0] )
      RtlReleaseActivationContext(Context[0]);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v13);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError(v13);
    return 0LL;
  }
  return ThreadHandle;
}
