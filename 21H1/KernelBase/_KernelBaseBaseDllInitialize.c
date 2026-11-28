/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x1800107E0
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x18001076C (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCbCopyW @ 0x180010390 (StringCbCopyW.c)
 *     RegKrnInitialize @ 0x180010CF8 (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x180010E0C (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x18001112C (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x18001177C (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x180011A4C (BaseNlsDllInitialize.c)
 *     CsrBaseClientConnectToServer @ 0x18001216C (CsrBaseClientConnectToServer.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x1800121C8 (KernelBaseDllInitializeMemoryManager.c)
 *     StringCbPrintfW @ 0x1800127AC (StringCbPrintfW.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x180072DB0 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ConsoleCleanupConnectionState @ 0x1800FC5E8 (ConsoleCleanupConnectionState.c)
 *     BasepUnInitComputerNameCache @ 0x18010CDA8 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rsi
  char v6; // bl
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  char v9; // cl
  ULONG SessionId; // edi
  __int64 v11; // rdx
  char *v12; // rdx
  __int16 v13; // ax
  __m128i v14; // xmm0
  PVOID v15; // rax
  REGHANDLE v16; // rcx
  __int16 v17; // ax
  _BYTE v18[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  HMODULE (__stdcall *v20)(LPCWSTR, HANDLE, DWORD); // [rsp+38h] [rbp-230h]
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    v16 = qword_18028A248;
    qword_18028A248 = 0LL;
    dword_18028A228 = 0;
    EtwEventUnregister(v16);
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
  if ( (int)CsrBaseClientConnectToServer(pszDest, v11, v18) < 0 )
    return 0;
  BasepInitializationStage = 200;
  v12 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v12;
  v13 = *((_WORD *)v12 + 28);
  byte_18028BC84 = v18[0] != 0;
  v14 = *(__m128i *)v12;
  BaseRCNumber = v13;
  xmmword_18028BC88 = (__int128)v14;
  *((_QWORD *)&xmmword_18028BC88 + 1) = _mm_srli_si128(v14, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_18028BC88 + 1) )
  {
    v12 = (char *)BaseStaticServerData;
    *((_QWORD *)&xmmword_18028BC88 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  }
  else
  {
    *((_QWORD *)&xmmword_18028BC88 + 1) = 0LL;
  }
  xmmword_18028BC98 = *((_OWORD *)v12 + 1);
  *((_QWORD *)&xmmword_18028BC98 + 1) = _mm_srli_si128((__m128i)xmmword_18028BC98, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_18028BC98 + 1) )
    *((_QWORD *)&xmmword_18028BC98 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_18028BC98 + 1) = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v15 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v15;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  BasepInitializationStage = 600;
  v6 = ConsoleInitialize();
  if ( v6 )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation();
    BasepInitializationStage = 700;
    return RegKrnInitialize(a1, a2, a3);
  }
  return v6;
}
