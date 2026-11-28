/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x1800080CC
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x180008064 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCbCopyW @ 0x180006E70 (StringCbCopyW.c)
 *     StringCbPrintfW @ 0x180007880 (StringCbPrintfW.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x180007EFC (KernelBaseDllInitializeMemoryManager.c)
 *     RegKrnInitialize @ 0x1800085BC (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x1800086AC (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x180008AEC (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x180008E58 (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x180009130 (BaseNlsDllInitialize.c)
 *     TraceLoggingRegisterEx @ 0x180062704 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800BC450 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x1800ECBE8 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rsi
  char v6; // bl
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  char v9; // cl
  ULONG SessionId; // edi
  char *v11; // rdx
  __int16 v12; // ax
  __m128i v13; // xmm0
  PVOID v14; // rax
  void (__cdecl *v15)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v16; // r8
  __int16 v17; // ax
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-248h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-244h] BYREF
  HMODULE (__stdcall *v20)(LPCWSTR, HANDLE, DWORD); // [rsp+38h] [rbp-240h]
  __int64 (__fastcall *ConnectionInfo[2])(int); // [rsp+40h] [rbp-238h] BYREF
  wchar_t pszDest[256]; // [rsp+50h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    EventUnregister(qword_18023C230);
    qword_18023C230 = 0LL;
    dword_18023C210 = 0;
    if ( !a3 )
    {
      v17 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v17 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v17 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v17 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v17 > 0x190u )
        BaseNlsDllInitialize(400LL, 0LL, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    v20 = LoadLibraryExW;
    return RegKrnInitialize(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( ConsoleIsConsoleApplication )
        SetTEBLangID();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
    }
    return RegKrnInitialize(a1, a2, a3);
  }
  ProcessParameters = v3->ProcessParameters;
  BaseDllHandle = a1;
  v9 = BasepIsSecureProcess;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    v9 = 1;
  BasepIsSecureProcess = v9;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v3->SessionId;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
  else
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  ConnectionInfo[0] = CtrlRoutine;
  if ( CsrClientConnectToServer(pszDest, 1u, ConnectionInfo, (PULONG)8, ServerToServerCall) < 0 )
    return 0;
  BasepInitializationStage = 200;
  v11 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v11;
  v12 = *((_WORD *)v11 + 28);
  byte_18023DE44 = ServerToServerCall[0] != 0;
  v13 = *(__m128i *)v11;
  BaseRCNumber = v12;
  xmmword_18023DE48 = (__int128)v13;
  *((_QWORD *)&xmmword_18023DE48 + 1) = _mm_srli_si128(v13, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_18023DE48 + 1) )
  {
    v11 = (char *)BaseStaticServerData;
    *((_QWORD *)&xmmword_18023DE48 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  }
  else
  {
    *((_QWORD *)&xmmword_18023DE48 + 1) = 0LL;
  }
  xmmword_18023DE58 = *((_OWORD *)v11 + 1);
  *((_QWORD *)&xmmword_18023DE58 + 1) = _mm_srli_si128((__m128i)xmmword_18023DE58, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_18023DE58 + 1) )
    *((_QWORD *)&xmmword_18023DE58 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2896)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_18023DE58 + 1) = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v14 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v14;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  BasepInitializationStage = 600;
  v6 = ConsoleInitialize();
  if ( v6 )
  {
    TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18023C210, v15, v16);
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return v6;
}
