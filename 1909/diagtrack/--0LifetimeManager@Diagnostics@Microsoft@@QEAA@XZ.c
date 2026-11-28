/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800022F0
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001FF0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180002970 (--0-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedString@B.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@2@XZ @ 0x180002A10 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_t.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180004B60 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800129A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014DB0 (--0-$CallbackContextBlob@P6AXPEAXPEAPEA_WPEAH@Z@InProcCallbacks@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800294A0 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18003AFDC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004A994 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800589DC (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007E7FC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 */

// Hidden C++ exception states: #wind=24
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
  unsigned __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // rdx
  __int64 v12; // rbx
  wil::details *Event; // rdi
  const char *v14; // r9
  wil::details *v15; // rbx
  void *v16; // rdx
  int ReturnLength; // [rsp+28h] [rbp-E0h]
  PVOID v19; // [rsp+38h] [rbp-D0h] BYREF
  ULONG ProcessInformationLength[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v21; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  void *v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  _BYTE ProcessInformation[2048]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B0h] [rbp+7A8h]

  v26 = -2LL;
  v25 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385D18, 2);
  *(_QWORD *)&qword_180385D68 = 0LL;
  xmmword_180385D70 = 0LL;
  xmmword_180385D80 = 0LL;
  qword_180385D90 = 0LL;
  dword_180385D98 = 0;
  xmmword_180385DA0 = 0LL;
  qword_180385DB0 = 0LL;
  dword_180385DB8 = 0;
  xmmword_180385DC0 = 0LL;
  qword_180385DD0 = 0LL;
  dword_180385DD8 = 0;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385DE0, 258);
  dword_180385E30 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180385E38);
  v19 = &unk_180385E50;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385E50, 258);
  dword_180385EA0 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180385EA8);
  _Mtx_init_in_situ((_Mtx_t)&unk_180385EC0, 258);
  qword_180385F10 = 0LL;
  byte_180385F18 = 0;
  qword_180385F20 = 0LL;
  qword_180385F28 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385F30, 258);
  qword_180385F80 = 0LL;
  byte_180385F88 = 0;
  qword_180385F90 = 0LL;
  qword_180385F98 = 0LL;
  qword_180385FA0 = 0LL;
  qword_180385FA8 = 0LL;
  qword_180385FB0 = 0LL;
  qword_180385FB8 = 0LL;
  qword_180385FC0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180385FC8, 258);
  hModule = 0LL;
  byte_180386020 = 0;
  qword_180386028 = 0LL;
  v21 = &pv;
  _Mtx_init_in_situ((_Mtx_t)&pv, 258);
  qword_180386080 = 0LL;
  qword_180386088 = 0LL;
  qword_180386080 = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v1, 0LL, 0LL);
  byte_180386090 = 0;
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
  _Mtx_init_in_situ((_Mtx_t)&unk_1803860A0, 258);
  qword_1803860F0 = 0LL;
  qword_1803860F8 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180386100, 258);
  qword_180386150 = 0LL;
  qword_180386158 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180386160, 258);
  qword_1803861B0 = 0LL;
  qword_1803861B8 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803861C0, 258);
  qword_180386210 = 0LL;
  qword_180386218 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180386220, 258);
  qword_180386270 = 0LL;
  qword_180386278 = 0LL;
  Microsoft::Diagnostics::InProcCallbacks::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>::CallbackContextBlob<void (*)(void *,wchar_t * *,int *)>(&unk_180386280);
  v21 = &unk_1803862E0;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803862E0, 258);
  qword_180386330 = 0LL;
  qword_180386338 = 0LL;
  qword_180386330 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Buyheadnode();
  *(_OWORD *)&xmmword_180386340 = 0LL;
  ThreadHandle = 0LL;
  qword_180386358 = 0LL;
  qword_180386360 = 0LL;
  qword_180386368 = 0LL;
  qword_180386370 = 0LL;
  qword_180386378 = 0LL;
  hObject = 0LL;
  qword_180386388 = 0LL;
  xmmword_180386390 = 0LL;
  *(_OWORD *)&xmmword_1803863A0 = 0LL;
  *(_OWORD *)&xmmword_1803863B0 = 0LL;
  *(_OWORD *)&xmmword_1803863C0 = 0LL;
  *(_OWORD *)&xmmword_1803863D0 = 0LL;
  xmmword_1803863E0 = 0LL;
  *(_OWORD *)&xmmword_1803863F0 = 0LL;
  *(_OWORD *)&xmmword_180386400 = 0LL;
  *(_OWORD *)&xmmword_180386410 = 0LL;
  *(_OWORD *)&xmmword_180386420 = 0LL;
  *(_OWORD *)&xmmword_180386430 = 0LL;
  xmmword_180386440 = 0LL;
  *(_OWORD *)&xmmword_180386450 = 0LL;
  xmmword_180386460 = 0LL;
  *(_OWORD *)&xmmword_180386470 = 0LL;
  xmmword_180386480 = 0LL;
  qword_180386490 = 0LL;
  dword_180386498 = 0;
  dword_1803864A8 = 0;
  byte_1803864AC = 1;
  LODWORD(qword_1803864AE) = 1;
  WORD2(qword_1803864AE) = 0;
  BYTE6(qword_1803864AE) = 0;
  qword_1803864B8 = 0LL;
  v4 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  v19 = 0LL;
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
    v8 = std::make_unique<unsigned char [0],0>(&v21, ProcessInformationLength[0]);
    std::unique_ptr<enum gsl::byte [0]>::operator=(&v19, v8);
    if ( v21 )
      operator delete(v21, v9);
    v7 = v19;
    InformationProcess = NtQueryInformationProcess(
                           CurrentProcess,
                           ProcessTelemetryIdInformation,
                           v19,
                           ProcessInformationLength[0],
                           ProcessInformationLength);
  }
  if ( InformationProcess >= 0 )
    v10 = 0;
  else
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x762,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)InformationProcess,
            ReturnLength);
  if ( v10 >= 0 )
  {
    if ( v7 )
      v4 = v7;
    v12 = *((_QWORD *)v4 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v19);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v10,
      ReturnLength);
    if ( v7 )
      operator delete(v7, v11);
    v12 = 0LL;
  }
  qword_1803864C0 = v12;
  qword_1803864C8 = 0LL;
  qword_1803864D8 = 0LL;
  xmmword_1803864E0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803864F0, 2);
  _Mtx_init_in_situ((_Mtx_t)&unk_180386540, 258);
  qword_1803865A8 = GetTickCount64();
  byte_1803865B0 = 1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180386590 = Frequency.QuadPart;
  qword_180386598 = PerformanceCount.QuadPart;
  qword_1803865A0 = (__int64)SystemTimeAsFileTime;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
  {
LABEL_21:
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v14);
    JUMPOUT(0x180002963LL);
  }
  GetLastError();
  v15 = qword_1803864B8;
  if ( qword_1803864B8 )
  {
    LOBYTE(v19) = 0;
    HIDWORD(v19) = GetLastError();
    wil::details::CloseHandle(v15, v16);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  }
  qword_1803864B8 = Event;
  return &gs_lifetimeManager;
}
