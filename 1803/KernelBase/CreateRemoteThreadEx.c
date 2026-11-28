/*
 * XREFs of CreateRemoteThreadEx @ 0x1800392B0
 * Callers:
 *     CreateRemoteThread @ 0x1800E75C0 (CreateRemoteThread.c)
 *     CreateThread @ 0x1800E7610 (CreateThread.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180039F80 (BaseFormatObjectAttributes.c)
 *     GetProcAddressForCaller @ 0x1800591F0 (GetProcAddressForCaller.c)
 *     GetModuleHandleA @ 0x18005A460 (GetModuleHandleA.c)
 *     BasepConvertWin32AttributeList @ 0x180064ECC (BasepConvertWin32AttributeList.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     DbgPrint_0 @ 0x18007AD70 (DbgPrint_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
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
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v21; // ecx
  NTSTATUS InformationProcess; // ebx
  char v23; // [rsp+70h] [rbp-4E8h]
  char v24; // [rsp+80h] [rbp-4D8h]
  char v25; // [rsp+81h] [rbp-4D7h]
  HANDLE ThreadHandle; // [rsp+88h] [rbp-4D0h] BYREF
  PVOID Context; // [rsp+90h] [rbp-4C8h] BYREF
  __int64 v28; // [rsp+98h] [rbp-4C0h]
  __int64 v29; // [rsp+A0h] [rbp-4B8h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp-4B0h] BYREF
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+B0h] [rbp-4A8h] BYREF
  int v32; // [rsp+B8h] [rbp-4A0h] BYREF
  PTEB Teb; // [rsp+C0h] [rbp-498h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-490h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-488h]
  ULONG SuspendCount; // [rsp+D8h] [rbp-480h] BYREF
  SIZE_T v37; // [rsp+E0h] [rbp-478h]
  PVOID Argument; // [rsp+E8h] [rbp-470h]
  PUSER_THREAD_START_ROUTINE StartRoutine; // [rsp+F0h] [rbp-468h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-460h] BYREF
  unsigned __int64 Cookie; // [rsp+100h] [rbp-458h] BYREF
  _BYTE ProcessInformation[32]; // [rsp+108h] [rbp-450h] BYREF
  HANDLE v43; // [rsp+128h] [rbp-430h]
  _BYTE v44[32]; // [rsp+140h] [rbp-418h] BYREF
  int v45; // [rsp+160h] [rbp-3F8h]
  __int64 v46; // [rsp+180h] [rbp-3D8h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+1B0h] [rbp-3A8h] BYREF
  __int64 v48; // [rsp+1D8h] [rbp-380h]
  __int64 v49; // [rsp+1E0h] [rbp-378h]
  PTEB *p_Teb; // [rsp+1E8h] [rbp-370h]
  __int64 v51; // [rsp+1F0h] [rbp-368h]

  StartRoutine = (PUSER_THREAD_START_ROUTINE)lpStartAddress;
  v37 = dwStackSize;
  Argument = lpParameter;
  v25 = 0;
  Context = 0LL;
  v28 = 0LL;
  Stack = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v24 = 0;
  ThreadHandle = 0LL;
  if ( (dwCreationFlags & 0xFFFEFFFB) != 0 )
  {
    v21 = -1073741811;
    goto LABEL_50;
  }
  v9 = BaseFormatObjectAttributes(&v46, lpThreadAttributes, 0LL, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_47;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&v34;
  v48 = 65540LL;
  v49 = 8LL;
  v51 = 0LL;
  p_Teb = &Teb;
  LODWORD(v29) = 2;
  if ( lpAttributeList )
  {
    LOBYTE(v10) = 1;
    v9 = BasepConvertWin32AttributeList(
           (int)lpAttributeList,
           v10,
           (int)&v32,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           0LL,
           (__int64)&AttributeList,
           (__int64)&v29,
           v23);
    if ( v9 < 0 )
    {
LABEL_47:
      v21 = v9;
LABEL_50:
      BaseSetLastNTError(v21);
      return 0LL;
    }
  }
  AttributeList.TotalLength = 32LL * (unsigned int)v29 + 8;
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
      if ( v43 == NtCurrentTeb()->ClientId.UniqueProcess )
      {
        v12 = 1;
      }
      else
      {
        v12 = 0;
        InformationProcess = NtQueryInformationProcess(hProcess, ProcessImageInformation, v44, 0x40u, 0LL);
        if ( InformationProcess >= 0 && (unsigned int)(v45 - 2) > 1 )
          InformationProcess = -1073741823;
      }
    }
    if ( InformationProcess < 0 )
    {
      if ( Handle )
        NtClose(Handle);
      v21 = InformationProcess;
      goto LABEL_50;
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
        (unsigned int)v13);
      goto LABEL_40;
    }
    if ( !byte_18023DE44 && !NtCurrentTeb()->SubProcessTag && (!Context || (v28 & 1) != 0) )
    {
      v24 = 0;
      goto LABEL_11;
    }
    v24 = 1;
  }
  if ( v24 )
    goto LABEL_24;
LABEL_11:
  v15 = 0;
  if ( (dwCreationFlags & 4) != 0 )
LABEL_24:
    v15 = 1;
  v32 = v15;
  StackSize = v37;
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
          v37 & -(__int64)(v11 != 0),
          &AttributeList);
  if ( v14 < 0 )
    goto LABEL_40;
  if ( !v24 )
    goto LABEL_16;
  if ( NtCurrentTeb()->SubProcessTag )
    Teb->SubProcessTag = NtCurrentTeb()->SubProcessTag;
  if ( Context && (v28 & 1) == 0 )
  {
    v18 = RtlAllocateActivationContextStack(&Stack);
    v14 = v18;
    if ( v18 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlAllocateActivationContextStack() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v18);
      goto LABEL_40;
    }
    Teb->ActivationContextStackPointer = Stack;
    v19 = RtlActivateActivationContextEx(1u, Teb, Context, &Cookie);
    v14 = v19;
    if ( v19 < 0 )
    {
      DbgPrint_0(
        "SXS: %s - Failing thread create because RtlActivateActivationContextEx() failed with status %08lx\n",
        "CreateRemoteThreadEx",
        (unsigned int)v19);
      goto LABEL_40;
    }
    v25 = 1;
  }
  if ( !byte_18023DE44
    || (ModuleHandleA = GetModuleHandleA("csrsrv"), !GetProcAddressForCaller(ModuleHandleA))
    || (v14 = _guard_dispatch_icall_fptr(), v14 >= 0) )
  {
LABEL_16:
    if ( lpThreadId )
      *lpThreadId = v35;
    if ( v24 && (dwCreationFlags & 4) == 0 )
      NtResumeThread(ThreadHandle, &SuspendCount);
  }
LABEL_40:
  if ( Context )
    RtlReleaseActivationContext(Context);
  if ( Handle )
    NtClose(Handle);
  if ( v14 < 0 )
  {
    if ( v25 && Context )
      RtlReleaseActivationContext(Context);
    if ( Stack )
      RtlFreeActivationContextStack(Stack);
    if ( ThreadHandle )
    {
      NtTerminateThread(ThreadHandle, v14);
      NtClose(ThreadHandle);
    }
    BaseSetLastNTError(v14);
    return 0LL;
  }
  return ThreadHandle;
}
