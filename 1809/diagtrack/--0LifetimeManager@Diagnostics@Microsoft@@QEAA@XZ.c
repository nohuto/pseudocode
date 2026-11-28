/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800022A0
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180002040 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x1800028C0 (--0-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedString@B.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180004A60 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180015124 (--0-$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180039C8C (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A8D4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18005F234 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=21
void *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v1; // rcx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v3; // r9
  _BYTE *v4; // rdi
  HANDLE CurrentProcess; // rsi
  NTSTATUS InformationProcess; // eax
  _BYTE *v7; // rbx
  __int64 v8; // rax
  const struct std::nothrow_t *v9; // rdx
  int v10; // eax
  const struct std::nothrow_t *v11; // rdx
  __int64 v12; // rbx
  HANDLE Event; // rdi
  const char *v14; // r9
  wil::details *v15; // rbx
  void *v16; // rdx
  int ReturnLength; // [rsp+28h] [rbp-E0h]
  ULONG ProcessInformationLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  PVOID v20; // [rsp+40h] [rbp-C8h] BYREF
  void *v21; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  void *v26; // [rsp+70h] [rbp-98h]
  _BYTE ProcessInformation[2048]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A0h] [rbp+798h]

  v25 = -2LL;
  v26 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344918, 2);
  qword_180344968 = 0LL;
  xmmword_180344970 = 0LL;
  xmmword_180344980 = 0LL;
  qword_180344990 = 0LL;
  dword_180344998 = 0;
  xmmword_1803449A0 = 0LL;
  qword_1803449B0 = 0LL;
  dword_1803449B8 = 0;
  xmmword_1803449C0 = 0LL;
  qword_1803449D0 = 0LL;
  dword_1803449D8 = 0;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803449E0, 258);
  dword_180344A30 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180344A38);
  v20 = &unk_180344A50;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344A50, 258);
  dword_180344AA0 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180344AA8);
  _Mtx_init_in_situ((_Mtx_t)&unk_180344AC0, 258);
  qword_180344B10 = 0LL;
  byte_180344B18 = 0;
  xmmword_180344B20 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344B30, 258);
  qword_180344B80 = 0LL;
  byte_180344B88 = 0;
  xmmword_180344B90 = 0LL;
  xmmword_180344BA0 = 0LL;
  xmmword_180344BB0 = 0LL;
  qword_180344BC0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344BC8, 258);
  hModule = 0LL;
  byte_180344C20 = 0;
  qword_180344C28 = 0LL;
  v21 = &pv;
  _Mtx_init_in_situ((_Mtx_t)&pv, 258);
  qword_180344C80 = 0LL;
  qword_180344C88 = 0LL;
  qword_180344C80 = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v1, 0LL, 0LL);
  byte_180344C90 = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     &pv,
                     0LL);
  if ( !ThreadpoolWork )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v3);
    goto LABEL_21;
  }
  pwk = ThreadpoolWork;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344CA0, 258);
  qword_180344CF0 = 0LL;
  qword_180344CF8 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344D00, 258);
  qword_180344D50 = 0LL;
  qword_180344D58 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344D60, 258);
  qword_180344DB0 = 0LL;
  qword_180344DB8 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344DC0, 258);
  qword_180344E10 = 0LL;
  qword_180344E18 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180344E20, 258);
  qword_180344E70 = 0LL;
  qword_180344E78 = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>(&unk_180344E80);
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>(&unk_180344EE0);
  *(_OWORD *)&xmmword_180344F40 = 0LL;
  ThreadHandle = 0LL;
  qword_180344F58 = 0LL;
  qword_180344F60 = 0LL;
  qword_180344F68 = 0LL;
  qword_180344F70 = 0LL;
  qword_180344F78 = 0LL;
  qword_180344F80 = 0LL;
  qword_180344F88 = 0LL;
  xmmword_180344F90 = 0LL;
  *(_OWORD *)&xmmword_180344FA0 = 0LL;
  *(_OWORD *)&xmmword_180344FB0 = 0LL;
  *(_OWORD *)&xmmword_180344FC0 = 0LL;
  *(_OWORD *)&xmmword_180344FD0 = 0LL;
  xmmword_180344FE0 = 0LL;
  *(_OWORD *)&xmmword_180344FF0 = 0LL;
  *(_OWORD *)&xmmword_180345000 = 0LL;
  *(_OWORD *)&xmmword_180345010 = 0LL;
  *(_OWORD *)&xmmword_180345020 = 0LL;
  *(_OWORD *)&xmmword_180345030 = 0LL;
  *(_OWORD *)&xmmword_180345040 = 0LL;
  xmmword_180345050 = 0LL;
  xmmword_180345060 = 0LL;
  *(_OWORD *)&xmmword_180345070 = 0LL;
  qword_180345080 = 0LL;
  byte_180345088 = 1;
  dword_18034508A = 1;
  word_18034508E = 0;
  byte_180345090 = 0;
  hObject = 0LL;
  v4 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  v20 = 0LL;
  ProcessInformationLength[0] = 0;
  InformationProcess = NtQueryInformationProcess(
                         CurrentProcess,
                         ProcessTelemetryIdInformation,
                         ProcessInformation,
                         0x800u,
                         ProcessInformationLength);
  v7 = 0LL;
  if ( InformationProcess == -2147483643 )
  {
    v8 = std::make_unique<enum gsl::byte [0],0>(&v21, ProcessInformationLength[0]);
    std::unique_ptr<wchar_t [0]>::operator=(&v20, v8);
    if ( v21 )
      operator delete(v21, v9);
    v7 = v20;
    InformationProcess = NtQueryInformationProcess(
                           CurrentProcess,
                           ProcessTelemetryIdInformation,
                           v20,
                           ProcessInformationLength[0],
                           ProcessInformationLength);
  }
  if ( InformationProcess >= 0 )
    v10 = 0;
  else
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x6E7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)InformationProcess,
            ReturnLength);
  if ( v10 >= 0 )
  {
    if ( v7 )
      v4 = v7;
    v12 = *((_QWORD *)v4 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v20);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x455,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10,
      ReturnLength);
    if ( v7 )
      operator delete(v7, v11);
    v12 = 0LL;
  }
  qword_1803450A0 = v12;
  qword_1803450A8 = 0LL;
  xmmword_1803450B0 = 0LL;
  qword_1803450C0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803450C8, 258);
  qword_180345130 = GetTickCount64();
  byte_180345138 = 1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180345118 = Frequency.QuadPart;
  qword_180345120 = PerformanceCount.QuadPart;
  qword_180345128 = (__int64)SystemTimeAsFileTime;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
  {
LABEL_21:
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16AA,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v14);
    JUMPOUT(0x1800028B0LL);
  }
  GetLastError();
  v15 = (wil::details *)hObject;
  if ( hObject )
  {
    LOBYTE(v20) = 0;
    HIDWORD(v20) = GetLastError();
    wil::details::CloseHandle(v15, v16);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v20);
  }
  hObject = Event;
  return &gs_lifetimeManager;
}
