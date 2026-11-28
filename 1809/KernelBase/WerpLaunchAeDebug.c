/*
 * XREFs of WerpLaunchAeDebug @ 0x1800F2334
 * Callers:
 *     UnhandledExceptionFilter @ 0x180087D80 (UnhandledExceptionFilter.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000F43C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     CreateEventW @ 0x1800222D0 (CreateEventW.c)
 *     CloseHandle @ 0x18002AE50 (CloseHandle.c)
 *     VirtualAllocExNuma @ 0x180041260 (VirtualAllocExNuma.c)
 *     CreateProcessW @ 0x180048580 (CreateProcessW.c)
 *     DuplicateHandle @ 0x180060710 (DuplicateHandle.c)
 *     GetThreadId @ 0x18006F970 (GetThreadId.c)
 *     GetProcessId @ 0x180070AB0 (GetProcessId.c)
 *     UpdateProcThreadAttribute @ 0x180075C60 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x180078E40 (InitializeProcThreadAttributeList.c)
 *     VirtualFreeEx @ 0x18007FD50 (VirtualFreeEx.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800F1278 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     WriteProcessMemory @ 0x1800F9790 (WriteProcessMemory.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  struct _PROC_THREAD_ATTRIBUTE_LIST *v7; // r14
  void *v8; // rsi
  unsigned __int16 *v9; // r13
  _DWORD *v10; // r15
  signed int LastError; // eax
  unsigned int v12; // ebx
  BOOL v13; // eax
  HANDLE v14; // r12
  DWORD ThreadId; // eax
  _BYTE *v16; // rsi
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  char *v25; // rax
  __int64 v26; // rcx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  size_t *v38; // rbx
  size_t *v39; // rdi
  PWSTR NtSystemRoot; // rax
  int v41; // eax
  __int64 v42; // r9
  const CHAR *v43; // r8
  _DWORD *v44; // r15
  unsigned int v45; // ecx
  int v46; // ebx
  NTSTATUS InformationProcess; // eax
  DWORD v48; // eax
  DWORD v49; // eax
  DWORD v50; // eax
  unsigned int v51; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v52; // rax
  DWORD v53; // eax
  DWORD v54; // eax
  DWORD v55; // eax
  NTSTATUS v56; // eax
  DWORD flProtect[2]; // [rsp+20h] [rbp-E0h]
  _BYTE ProcessInformation[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD nndPreferred; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE CurrentTransaction; // [rsp+68h] [rbp-98h]
  DWORD ProcessId; // [rsp+70h] [rbp-90h]
  ULONG_PTR Size; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  __int64 v66; // [rsp+88h] [rbp-78h]
  struct _PROCESS_INFORMATION hObject; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Object[2]; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+B8h] [rbp-48h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+D0h] [rbp-30h] BYREF
  struct _PROC_THREAD_ATTRIBUTE_LIST *v71; // [rsp+138h] [rbp+38h]
  _WORD SystemInformation[8]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD Buffer[4]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  __int64 v76; // [rsp+170h] [rbp+70h]
  __int128 v77; // [rsp+178h] [rbp+78h]
  __int128 v78; // [rsp+188h] [rbp+88h]
  __int128 v79; // [rsp+198h] [rbp+98h]
  __int128 v80; // [rsp+1A8h] [rbp+A8h]
  __int128 v81; // [rsp+1B8h] [rbp+B8h]
  __int128 v82; // [rsp+1C8h] [rbp+C8h]
  __int128 v83; // [rsp+1D8h] [rbp+D8h]
  __int128 v84; // [rsp+1E8h] [rbp+E8h]
  __int128 v85; // [rsp+1F8h] [rbp+F8h]
  __int64 v86; // [rsp+208h] [rbp+108h]
  char v87; // [rsp+210h] [rbp+110h] BYREF

  v66 = a5;
  TargetHandle = 0LL;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
  nndPreferred = -1;
  memset(&hObject, 0, sizeof(hObject));
  v7 = 0LL;
  v8 = 0LL;
  Size = 0LL;
  v9 = 0LL;
  CurrentTransaction = 0LL;
  v10 = 0LL;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_67;
  }
  LOBYTE(v8) = ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess);
  v9 = (unsigned __int16 *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x4D0uLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( !v9 )
  {
    v12 = -2147024882;
    v8 = 0LL;
    goto LABEL_67;
  }
  EventAttributes.bInheritHandle = 1;
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = 0LL;
  v13 = DuplicateHandle(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          (HANDLE)0xFFFFFFFFFFFFFFFELL,
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          &TargetHandle,
          0,
          1,
          2u);
  TargetHandle = (HANDLE)(-(__int64)v13 & (unsigned __int64)TargetHandle);
  v14 = CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( !v14 || !a3 || NtQuerySystemInformation(SystemProcessorInformation, SystemInformation, 0xCu, 0LL) < 0 )
    goto LABEL_17;
  ThreadId = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
  Buffer[3] = 0;
  Buffer[2] = ThreadId;
  Buffer[1] = SystemInformation[0];
  v74 = *(_QWORD *)(a3 + 16);
  Buffer[0] = 40;
  if ( (_DWORD)v8 )
  {
    v75 = a3;
    v10 = Buffer;
    v76 = (__int64)a4;
LABEL_17:
    v16 = 0LL;
    goto LABEL_18;
  }
  v16 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x590uLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( v16 )
  {
    v17 = *(_OWORD *)(a3 + 16);
    v77 = *(_OWORD *)a3;
    v18 = *(_QWORD *)(a3 + 144);
    v19 = *(_OWORD *)(a3 + 32);
    v78 = v17;
    v20 = *(_OWORD *)(a3 + 48);
    v79 = v19;
    v21 = *(_OWORD *)(a3 + 64);
    v80 = v20;
    v22 = *(_OWORD *)(a3 + 80);
    v81 = v21;
    v23 = *(_OWORD *)(a3 + 96);
    v82 = v22;
    v24 = *(_OWORD *)(a3 + 128);
    v83 = v23;
    v84 = *(_OWORD *)(a3 + 112);
    v85 = v24;
    v86 = v18;
    v25 = &v87;
    v26 = 9LL;
    do
    {
      v27 = a4[1];
      *(_OWORD *)v25 = *a4;
      v28 = a4[2];
      *((_OWORD *)v25 + 1) = v27;
      v29 = a4[3];
      *((_OWORD *)v25 + 2) = v28;
      v30 = a4[4];
      *((_OWORD *)v25 + 3) = v29;
      v31 = a4[5];
      *((_OWORD *)v25 + 4) = v30;
      v32 = a4[6];
      *((_OWORD *)v25 + 5) = v31;
      v33 = a4[7];
      a4 += 8;
      *((_OWORD *)v25 + 6) = v32;
      v25 += 128;
      *((_OWORD *)v25 - 1) = v33;
      --v26;
    }
    while ( v26 );
    v34 = a4[1];
    *(_OWORD *)v25 = *a4;
    v35 = a4[2];
    *((_OWORD *)v25 + 1) = v34;
    v36 = a4[3];
    *((_OWORD *)v25 + 2) = v35;
    v37 = a4[4];
    *((_OWORD *)v25 + 3) = v36;
    *((_OWORD *)v25 + 4) = v37;
    NumberOfBytesWritten = v16 - (_BYTE *)Buffer;
    v75 = (__int64)(v16 + 40);
    v76 = (__int64)(v16 + 192);
    if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, Buffer, 0x590uLL, &NumberOfBytesWritten) )
    {
      if ( NumberOfBytesWritten == 1424 )
        v10 = v16;
    }
  }
LABEL_18:
  v38 = (size_t *)(v66 + 4);
  if ( *(_WORD *)(v66 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v66 + 4)) != RtlPathTypeRelative )
  {
    v39 = v38;
LABEL_25:
    v41 = StringCchPrintfW(v9, 0x143uLL, v39, ProcessId, v14, v10);
    v12 = v41;
    if ( v41 < 0 )
    {
      v42 = 4845LL;
      v43 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
      goto LABEL_22;
    }
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    v44 = (_DWORD *)v66;
    StartupInfo.lpDesktop = (LPWSTR)&word_1801AA044;
    StartupInfo.cb = 112;
    v45 = *(_DWORD *)v66;
    v46 = (*(_DWORD *)v66 & 4) << 16;
    if ( (*(_DWORD *)v66 & 4) == 0 )
    {
LABEL_41:
      DbgPrintEx(
        0x96u,
        2u,
        "WER/CrashAPI:%u: TRACE Mapped protection level %02X -> %08X\n",
        4912,
        (*v44 >> 3) & 0xF,
        nndPreferred);
      v49 = v46;
      if ( (*(_BYTE *)v44 & 4) != 0 && nndPreferred != -1 )
      {
        if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
        {
          v50 = GetLastError();
          v51 = ERROR_HR_FROM_WIN32(v50);
          v42 = 4927LL;
LABEL_46:
          v43 = "WER/CrashAPI:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_47:
          flProtect[0] = v51;
          v12 = v51;
          goto LABEL_23;
        }
        v52 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                      0LL,
                                                      Size,
                                                      0x1000u,
                                                      4u,
                                                      0xFFFFFFFF);
        v7 = v52;
        if ( !v52 )
        {
          v12 = -2147024882;
          v43 = "WER/CrashAPI:%u: ERROR Failed to allocate attribute list: 0x%x\n";
          flProtect[0] = -2147024882;
          v42 = 4940LL;
          goto LABEL_23;
        }
        if ( !InitializeProcThreadAttributeList(v52, 1u, 0, &Size) )
        {
          v53 = GetLastError();
          v51 = ERROR_HR_FROM_WIN32(v53);
          v42 = 4952LL;
          goto LABEL_46;
        }
        if ( !UpdateProcThreadAttribute(v7, 0, 0x2000BuLL, &nndPreferred, 4uLL, 0LL, 0LL) )
        {
          v54 = GetLastError();
          v51 = ERROR_HR_FROM_WIN32(v54);
          v42 = 4968LL;
          v43 = "WER/CrashAPI:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
          goto LABEL_47;
        }
        v71 = v7;
        v49 = v46 | 0x80000;
      }
      if ( CreateProcessW(0LL, v9, 0LL, 0LL, 1, v49, 0LL, 0LL, &StartupInfo, &hObject) )
      {
        v12 = 0;
        if ( v14 )
        {
          Object[0] = v14;
          Object[1] = hObject.hProcess;
          do
          {
            v56 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
            if ( !v56 )
            {
              v12 = 0;
              goto LABEL_62;
            }
          }
          while ( v56 != 1 );
          v12 = -2147023829;
        }
        goto LABEL_62;
      }
      v55 = GetLastError();
      v51 = ERROR_HR_FROM_WIN32(v55);
      v42 = 4993LL;
      v43 = "WER/CrashAPI:%u: ERROR Debugger spawn failed: 0x%x\n";
      goto LABEL_47;
    }
    if ( (v45 & 0x78) > 0x18 )
    {
      if ( (v45 & 0x78) <= 0x20 )
        goto LABEL_39;
      if ( (v45 & 0x78) > 0x38 )
      {
        if ( (v45 & 0x78) == 0x70 )
        {
          nndPreferred = -1;
          ProcessInformation[0] = 0;
          InformationProcess = NtQueryInformationProcess(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 ProcessProtectionInformation,
                                 ProcessInformation,
                                 1u,
                                 0LL);
          if ( InformationProcess >= 0 )
          {
            DbgPrintEx(
              0x96u,
              2u,
              "WER/CrashAPI:%u: TRACE Faulting process protection/signer: %02x/%02x\n",
              4898,
              ProcessInformation[0] & 7,
              ProcessInformation[0] >> 4);
            if ( (ProcessInformation[0] & 7u) >= 3 || (ProcessInformation[0] & 0xF0u) >= 0x90 )
              v48 = -1;
            else
              v48 = dword_18023AFE0[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
            nndPreferred = v48;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              1u,
              "WER/CrashAPI:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
              4893,
              InformationProcess);
          }
          goto LABEL_41;
        }
LABEL_39:
        nndPreferred = -1;
        goto LABEL_41;
      }
    }
    nndPreferred = (v45 >> 3) & 0xF;
    goto LABEL_41;
  }
  v39 = (size_t *)(v9 + 323);
  NtSystemRoot = RtlGetNtSystemRoot();
  v41 = StringCchPrintfW(v9 + 323, 0x125uLL, (size_t *)L"%s\\system32\\%s", NtSystemRoot, v38);
  v12 = v41;
  if ( v41 >= 0 )
    goto LABEL_25;
  v42 = 4824LL;
  v43 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n";
LABEL_22:
  flProtect[0] = v41;
LABEL_23:
  DbgPrintEx(0x96u, 0, v43, v42, *(_QWORD *)flProtect);
LABEL_62:
  if ( v16 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, 0LL, 0x8000u);
  if ( v14 )
    CloseHandle(v14);
  v8 = CurrentTransaction;
LABEL_67:
  if ( TargetHandle )
  {
    CloseHandle(TargetHandle);
    TargetHandle = 0LL;
  }
  if ( hObject.hProcess )
    CloseHandle(hObject.hProcess);
  if ( hObject.hThread )
    CloseHandle(hObject.hThread);
  if ( v7 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, 0LL, 0x8000u);
  if ( v8 )
  {
    RtlSetCurrentTransaction(v8);
    CloseHandle(v8);
  }
  if ( v9 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0LL, 0x8000u);
  return v12;
}
