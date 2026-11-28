/*
 * XREFs of WerpLaunchAeDebug @ 0x1800FA93C
 * Callers:
 *     UnhandledExceptionFilter @ 0x18010B5E0 (UnhandledExceptionFilter.c)
 * Callees:
 *     CreateProcessW @ 0x1800070A0 (CreateProcessW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180041940 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DuplicateHandle @ 0x18004FB90 (DuplicateHandle.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     GetProcessId @ 0x18006E810 (GetProcessId.c)
 *     WriteProcessMemory @ 0x180070500 (WriteProcessMemory.c)
 *     UpdateProcThreadAttribute @ 0x180074410 (UpdateProcThreadAttribute.c)
 *     VirtualAllocExNuma @ 0x180074AE0 (VirtualAllocExNuma.c)
 *     InitializeProcThreadAttributeList @ 0x180077610 (InitializeProcThreadAttributeList.c)
 *     GetThreadId @ 0x18007D130 (GetThreadId.c)
 *     VirtualFreeEx @ 0x18007ED70 (VirtualFreeEx.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x1800F9A2C (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 */

__int64 __fastcall WerpLaunchAeDebug(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4, __int64 a5)
{
  struct _PROC_THREAD_ATTRIBUTE_LIST *v7; // r14
  void *v8; // r15
  unsigned __int16 *v9; // r13
  _DWORD *v10; // r12
  signed int LastError; // eax
  unsigned int v12; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v14; // rax
  BOOL v15; // eax
  DWORD ThreadId; // eax
  _BYTE *v17; // r15
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  char *v26; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  size_t *v39; // rbx
  size_t *v40; // rdi
  PWSTR NtSystemRoot; // rax
  int v42; // eax
  PULONG v43; // rsi
  int v44; // eax
  const CHAR *v45; // r8
  __int64 v46; // r9
  _DWORD *v47; // r12
  unsigned int v48; // ecx
  int v49; // ebx
  NTSTATUS InformationProcess; // eax
  DWORD v51; // eax
  DWORD v52; // eax
  DWORD v53; // eax
  unsigned int v54; // eax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v55; // rax
  DWORD v56; // eax
  DWORD v57; // eax
  DWORD v58; // eax
  NTSTATUS v59; // eax
  DWORD flProtect[2]; // [rsp+20h] [rbp-E0h]
  _BYTE ProcessInformation[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD nndPreferred; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE TargetHandle; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE CurrentTransaction; // [rsp+68h] [rbp-98h]
  DWORD ProcessId; // [rsp+70h] [rbp-90h]
  ULONG_PTR Size; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T NumberOfBytesWritten; // [rsp+80h] [rbp-80h] BYREF
  PULONG ReturnLength; // [rsp+88h] [rbp-78h]
  __int64 v70; // [rsp+90h] [rbp-70h]
  HANDLE Object[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _PROCESS_INFORMATION hObject; // [rsp+A8h] [rbp-58h] BYREF
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+C0h] [rbp-40h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-20h] BYREF
  struct _PROC_THREAD_ATTRIBUTE_LIST *v75; // [rsp+148h] [rbp+48h]
  _WORD SystemInformation[8]; // [rsp+150h] [rbp+50h] BYREF
  _DWORD Buffer[4]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v78; // [rsp+170h] [rbp+70h]
  __int64 v79; // [rsp+178h] [rbp+78h]
  __int64 v80; // [rsp+180h] [rbp+80h]
  __int128 v81; // [rsp+188h] [rbp+88h]
  __int128 v82; // [rsp+198h] [rbp+98h]
  __int128 v83; // [rsp+1A8h] [rbp+A8h]
  __int128 v84; // [rsp+1B8h] [rbp+B8h]
  __int128 v85; // [rsp+1C8h] [rbp+C8h]
  __int128 v86; // [rsp+1D8h] [rbp+D8h]
  __int128 v87; // [rsp+1E8h] [rbp+E8h]
  __int128 v88; // [rsp+1F8h] [rbp+F8h]
  __int128 v89; // [rsp+208h] [rbp+108h]
  __int64 v90; // [rsp+218h] [rbp+118h]
  char v91; // [rsp+220h] [rbp+120h] BYREF

  v70 = a5;
  TargetHandle = 0LL;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
  nndPreferred = -1;
  Size = 0LL;
  memset(&hObject, 0, sizeof(hObject));
  v7 = 0LL;
  CurrentTransaction = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ProcessId = GetProcessId((HANDLE)0xFFFFFFFFFFFFFFFFLL);
  if ( !ProcessId )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_65;
  }
  LOBYTE(v8) = ProcessId == LODWORD(NtCurrentTeb()->ClientId.UniqueProcess);
  v9 = (unsigned __int16 *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x4D0uLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( !v9 )
  {
    v12 = -2147024882;
    v8 = 0LL;
    goto LABEL_65;
  }
  EventAttributes.nLength = 24;
  EventAttributes.lpSecurityDescriptor = 0LL;
  EventAttributes.bInheritHandle = 1;
  CurrentProcess = GetCurrentProcess();
  v14 = GetCurrentProcess();
  v15 = DuplicateHandle(v14, (HANDLE)0xFFFFFFFFFFFFFFFELL, CurrentProcess, &TargetHandle, 0, 1, 2u);
  TargetHandle = (HANDLE)(-(__int64)v15 & (unsigned __int64)TargetHandle);
  ReturnLength = (PULONG)CreateEventW(&EventAttributes, 1, 0, 0LL);
  if ( ReturnLength && a3 && NtQuerySystemInformation(SystemProcessorInformation, SystemInformation, 0xCu, 0LL) >= 0 )
  {
    ThreadId = GetThreadId((HANDLE)0xFFFFFFFFFFFFFFFELL);
    Buffer[3] = 0;
    Buffer[2] = ThreadId;
    Buffer[1] = SystemInformation[0];
    v78 = *(_QWORD *)(a3 + 16);
    Buffer[0] = 40;
    if ( (_DWORD)v8 )
    {
      v79 = a3;
      v10 = Buffer;
      v80 = (__int64)a4;
      v17 = 0LL;
    }
    else
    {
      v17 = VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x590uLL, 0x1000u, 4u, 0xFFFFFFFF);
      if ( v17 )
      {
        v18 = *(_OWORD *)(a3 + 16);
        v81 = *(_OWORD *)a3;
        v19 = *(_QWORD *)(a3 + 144);
        v20 = *(_OWORD *)(a3 + 32);
        v82 = v18;
        v21 = *(_OWORD *)(a3 + 48);
        v83 = v20;
        v22 = *(_OWORD *)(a3 + 64);
        v84 = v21;
        v23 = *(_OWORD *)(a3 + 80);
        v85 = v22;
        v24 = *(_OWORD *)(a3 + 96);
        v86 = v23;
        v25 = *(_OWORD *)(a3 + 128);
        v87 = v24;
        v88 = *(_OWORD *)(a3 + 112);
        v89 = v25;
        v90 = v19;
        v26 = &v91;
        v27 = 9LL;
        do
        {
          v28 = a4[1];
          *(_OWORD *)v26 = *a4;
          v29 = a4[2];
          *((_OWORD *)v26 + 1) = v28;
          v30 = a4[3];
          *((_OWORD *)v26 + 2) = v29;
          v31 = a4[4];
          *((_OWORD *)v26 + 3) = v30;
          v32 = a4[5];
          *((_OWORD *)v26 + 4) = v31;
          v33 = a4[6];
          *((_OWORD *)v26 + 5) = v32;
          v34 = a4[7];
          a4 += 8;
          *((_OWORD *)v26 + 6) = v33;
          v26 += 128;
          *((_OWORD *)v26 - 1) = v34;
          --v27;
        }
        while ( v27 );
        v35 = a4[1];
        *(_OWORD *)v26 = *a4;
        v36 = a4[2];
        *((_OWORD *)v26 + 1) = v35;
        v37 = a4[3];
        *((_OWORD *)v26 + 2) = v36;
        v38 = a4[4];
        *((_OWORD *)v26 + 3) = v37;
        *((_OWORD *)v26 + 4) = v38;
        NumberOfBytesWritten = v17 - (_BYTE *)Buffer;
        v79 = (__int64)(v17 + 40);
        v80 = (__int64)(v17 + 192);
        if ( WriteProcessMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17, Buffer, 0x590uLL, &NumberOfBytesWritten) )
        {
          if ( NumberOfBytesWritten == 1424 )
            v10 = v17;
        }
      }
    }
  }
  else
  {
    v17 = 0LL;
  }
  v39 = (size_t *)(v70 + 4);
  if ( *(_WORD *)(v70 + 4) == 34 || RtlDetermineDosPathNameType_U((PCWSTR)(v70 + 4)) != RtlPathTypeRelative )
  {
    v40 = v39;
LABEL_23:
    v43 = ReturnLength;
    v44 = StringCchPrintfW(v9, 0x143uLL, v40, ProcessId, ReturnLength, v10);
    v12 = v44;
    if ( v44 < 0 )
    {
      flProtect[0] = v44;
      v45 = "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printng the debugger commandline with 0x%x\n";
      v46 = 4841LL;
LABEL_25:
      DbgPrintEx(0x96u, 0, v45, v46, *(_QWORD *)flProtect);
      goto LABEL_60;
    }
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    v47 = (_DWORD *)v70;
    StartupInfo.lpDesktop = (LPWSTR)&word_1801C43C0;
    StartupInfo.cb = 112;
    v48 = *(_DWORD *)v70;
    v49 = (*(_DWORD *)v70 & 4) << 16;
    if ( (*(_DWORD *)v70 & 4) != 0 )
    {
      if ( (v48 & 0x78) <= 0x18 )
        goto LABEL_38;
      if ( (v48 & 0x78) <= 0x20 )
        goto LABEL_39;
      if ( (v48 & 0x78) <= 0x38 )
      {
LABEL_38:
        nndPreferred = (v48 >> 3) & 0xF;
        goto LABEL_39;
      }
      if ( (v48 & 0x78) == 0x70 )
      {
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
            4894,
            ProcessInformation[0] & 7,
            ProcessInformation[0] >> 4);
          if ( (ProcessInformation[0] & 7u) >= 3 || (ProcessInformation[0] & 0xF0u) >= 0x90 )
            v51 = -1;
          else
            v51 = dword_18025F7D0[9 * (ProcessInformation[0] & 7) + ((unsigned __int64)ProcessInformation[0] >> 4)];
          nndPreferred = v51;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            1u,
            "WER/CrashAPI:%u: WARNING NtQueryInformationProcess/ProcessProtectionInformation failed: NTSTATUS %08X\n",
            4889,
            InformationProcess);
        }
      }
    }
LABEL_39:
    DbgPrintEx(
      0x96u,
      2u,
      "WER/CrashAPI:%u: TRACE Mapped protection level %02X -> %08X\n",
      4908,
      (*v47 >> 3) & 0xF,
      nndPreferred);
    v52 = v49;
    if ( (*(_BYTE *)v47 & 4) != 0 && nndPreferred != -1 )
    {
      if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
      {
        v53 = GetLastError();
        v54 = ERROR_HR_FROM_WIN32(v53);
        v46 = 4923LL;
LABEL_44:
        v45 = "WER/CrashAPI:%u: ERROR InitializeProcThreadAttributeList failed: 0x%x\n";
LABEL_45:
        flProtect[0] = v54;
        v12 = v54;
        goto LABEL_25;
      }
      v55 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)VirtualAllocExNuma(
                                                    (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                                    0LL,
                                                    Size,
                                                    0x1000u,
                                                    4u,
                                                    0xFFFFFFFF);
      v7 = v55;
      if ( !v55 )
      {
        v12 = -2147024882;
        v45 = "WER/CrashAPI:%u: ERROR Failed to allocate attribute list: 0x%x\n";
        flProtect[0] = -2147024882;
        v46 = 4936LL;
        goto LABEL_25;
      }
      if ( !InitializeProcThreadAttributeList(v55, 1u, 0, &Size) )
      {
        v56 = GetLastError();
        v54 = ERROR_HR_FROM_WIN32(v56);
        v46 = 4948LL;
        goto LABEL_44;
      }
      if ( !UpdateProcThreadAttribute(v7, 0, 0x2000BuLL, &nndPreferred, 4uLL, 0LL, 0LL) )
      {
        v57 = GetLastError();
        v54 = ERROR_HR_FROM_WIN32(v57);
        v46 = 4964LL;
        v45 = "WER/CrashAPI:%u: ERROR UpdateProcThreadAttribute failed: 0x%x\n";
        goto LABEL_45;
      }
      v75 = v7;
      v52 = v49 | 0x80000;
    }
    if ( CreateProcessW(0LL, v9, 0LL, 0LL, 1, v52, 0LL, 0LL, &StartupInfo, &hObject) )
    {
      v12 = 0;
      if ( v43 )
      {
        Object[0] = v43;
        Object[1] = hObject.hProcess;
        do
        {
          v59 = NtWaitForMultipleObjects(2u, Object, WaitAny, 1u, 0LL);
          if ( !v59 )
          {
            v12 = 0;
            goto LABEL_60;
          }
        }
        while ( v59 != 1 );
        v12 = -2147023829;
      }
      goto LABEL_60;
    }
    v58 = GetLastError();
    v54 = ERROR_HR_FROM_WIN32(v58);
    v46 = 4989LL;
    v45 = "WER/CrashAPI:%u: ERROR Debugger spawn failed: 0x%x\n";
    goto LABEL_45;
  }
  v40 = (size_t *)(v9 + 323);
  NtSystemRoot = RtlGetNtSystemRoot();
  v42 = StringCchPrintfW(v9 + 323, 0x125uLL, (size_t *)L"%s\\system32\\%s", NtSystemRoot, v39);
  v12 = v42;
  if ( v42 >= 0 )
    goto LABEL_23;
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI:%u: ERROR StringCchPrintf failed while printing the debugger path with 0x%x\n",
    4820,
    v42);
  v43 = ReturnLength;
LABEL_60:
  if ( v17 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v17, 0LL, 0x8000u);
  if ( v43 )
    CloseHandle(v43);
  v8 = CurrentTransaction;
LABEL_65:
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
