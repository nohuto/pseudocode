/*
 * XREFs of CreateRemoteThreadEx @ 0x180067240
 * Callers:
 *     CreateRemoteThread @ 0x1800FC200 (CreateRemoteThread.c)
 *     CreateThread @ 0x1800FC250 (CreateThread.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x18001AE40 (GetProcAddressForCaller.c)
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180035FD0 (BaseFormatObjectAttributes.c)
 *     BasepConvertWin32AttributeList @ 0x1800561FC (BasepConvertWin32AttributeList.c)
 *     GetModuleHandleA @ 0x1800571E0 (GetModuleHandleA.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x180089E54 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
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
  NTSTATUS v12; // eax
  int v13; // ebx
  ULONG v14; // edx
  SIZE_T StackSize; // rax
  HMODULE ModuleHandleA; // rax
  __int64 (__fastcall *ProcAddressForCaller)(HANDLE, __int64 *); // rax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v21; // ecx
  NTSTATUS InformationProcess; // ebx
  char v23; // [rsp+A0h] [rbp-4D8h]
  char v24; // [rsp+A1h] [rbp-4D7h]
  HANDLE ThreadHandle; // [rsp+A8h] [rbp-4D0h] BYREF
  PVOID Context; // [rsp+B0h] [rbp-4C8h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-4C0h]
  __int64 v28; // [rsp+C0h] [rbp-4B8h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp-4B0h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+D0h] [rbp-4A8h] BYREF
  int v31; // [rsp+D8h] [rbp-4A0h] BYREF
  PTEB Teb; // [rsp+E0h] [rbp-498h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-490h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-488h]
  ULONG SuspendCount; // [rsp+F8h] [rbp-480h] BYREF
  SIZE_T v36; // [rsp+100h] [rbp-478h]
  PVOID Argument; // [rsp+108h] [rbp-470h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+110h] [rbp-468h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+118h] [rbp-460h] BYREF
  unsigned __int64 Cookie; // [rsp+120h] [rbp-458h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+128h] [rbp-450h] BYREF
  HANDLE v42; // [rsp+148h] [rbp-430h]
  _BYTE v43[32]; // [rsp+160h] [rbp-418h] BYREF
  int v44; // [rsp+180h] [rbp-3F8h]
  __int64 v45; // [rsp+1A0h] [rbp-3D8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1D0h] [rbp-3A8h] BYREF
  __int64 v47; // [rsp+1F8h] [rbp-380h]
  __int64 v48; // [rsp+200h] [rbp-378h]
  PTEB *p_Teb; // [rsp+208h] [rbp-370h]
  __int64 v50; // [rsp+210h] [rbp-368h]
  PVOID *retaddr; // [rsp+578h] [rbp+0h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v36 = dwStackSize;
  Argument = lpParameter;
  v24 = 0;
  Context = 0LL;
  v27 = 0LL;
  Stack = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v23 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v21 = -1073741811;
LABEL_47:
    BaseSetLastNTError(v21);
    return 0LL;
  }
  v9 = BaseFormatObjectAttributes((__int64)&v45, (__int64)lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_48;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v33;
  v47 = 65540LL;
  v48 = 8LL;
  v50 = 0LL;
  p_Teb = &Teb;
  LODWORD(v28) = 2;
  if ( lpAttributeList )
  {
    v9 = BasepConvertWin32AttributeList(
           (int *)lpAttributeList,
           1,
           &v31,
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
           (unsigned int *)&v28);
    if ( v9 < 0 )
    {
LABEL_48:
      v21 = v9;
      goto LABEL_47;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v28 + 8;
  v10 = dwCreationFlags & 0x10000;
  Handle = 0LL;
  v11 = 1;
  if ( hProcess != (HANDLE)-1LL )
  {
    if ( NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, hProcess, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &Handle, 0x402u, 0, 0) >= 0 )
      hProcess = Handle;
    InformationProcess = NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
    if ( InformationProcess >= 0 )
    {
      if ( v42 == NtCurrentTeb()->ClientId.UniqueProcess )
      {
        v11 = 1;
      }
      else
      {
        v11 = 0;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v43, 0x40u, 0LL);
        if ( InformationProcess >= 0 && (unsigned int)(v44 - 2) > 1 )
          InformationProcess = -1073741823;
      }
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v21 = InformationProcess;
      goto LABEL_47;
    }
  }
  if ( v11 )
  {
    v12 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &Context, 0x10uLL, 0LL);
    v13 = v12;
    if ( v12 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlQueryInformationActivationContext() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        v12);
      goto LABEL_39;
    }
    if ( !byte_18026BC24 && !NtCurrentTeb()->SubProcessTag && (!Context || (v27 & 1) != 0) )
    {
      v23 = 0;
      goto LABEL_11;
    }
    v23 = 1;
  }
  if ( v23 )
    goto LABEL_24;
LABEL_11:
  v14 = 0;
  if ( (dwCreationFlags & 4) != 0 )
LABEL_24:
    v14 = 1;
  v31 = v14;
  StackSize = v36;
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
          v36 & -(__int64)(v10 != 0),
          &AttributeList);
  if ( v13 < 0 )
    goto LABEL_39;
  if ( !v23 )
    goto LABEL_16;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context && (v27 & 1) == 0 )
  {
    v18 = RtlAllocateActivationContextStack(&Stack);
    v13 = v18;
    if ( v18 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v18);
      goto LABEL_39;
    }
    Teb->ActivationContextStackPointer = Stack;
    v19 = RtlActivateActivationContextEx(1u, Teb, Context, &Cookie);
    v13 = v19;
    if ( v19 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v19);
      goto LABEL_39;
    }
    v24 = 1;
  }
  if ( !byte_18026BC24
    || (ModuleHandleA = GetModuleHandleA("csrsrv"),
        (ProcAddressForCaller = (__int64 (__fastcall *)(HANDLE, __int64 *))GetProcAddressForCaller(
                                                                             ModuleHandleA,
                                                                             "CsrCreateRemoteThread",
                                                                             retaddr)) == 0LL)
    || (v13 = ProcAddressForCaller(ThreadHandle, &v33), v13 >= 0) )
  {
LABEL_16:
    if ( lpThreadId )
      *lpThreadId = v34;
    if ( v23 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_39:
  if ( Context )
    RtlReleaseActivationContext(Context);
  if ( Handle )
    NtClose(Handle);
  if ( v13 < 0 )
  {
    if ( v24 && Context )
      RtlReleaseActivationContext(Context);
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
