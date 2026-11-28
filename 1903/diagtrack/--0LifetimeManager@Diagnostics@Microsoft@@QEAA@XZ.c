/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800025A0
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x180001FE0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180002B70 (--0-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedString@B.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@2@XZ @ 0x180002C10 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$char_t.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x1800049B0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18001F144 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180035058 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800405C4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800737BC (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 */

// Hidden C++ exception states: #wind=24
void *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  _BYTE *v1; // rdi
  HANDLE CurrentProcess; // rsi
  __int64 v3; // rcx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v5; // r9
  NTSTATUS InformationProcess; // eax
  PVOID v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  HANDLE Event; // rbx
  const char *v11; // r9
  HANDLE v12; // rdi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  DWORD LastError; // esi
  const char *v18; // r9
  int ReturnLength; // [rsp+28h] [rbp-E0h]
  ULONG ProcessInformationLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  PVOID v21; // [rsp+40h] [rbp-C8h] BYREF
  void *v22; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  void *v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+78h] [rbp-90h]
  _BYTE ProcessInformation[2048]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B0h] [rbp+7A8h]

  v27 = -2LL;
  v26 = &gs_lifetimeManager;
  gs_lifetimeManager = 1000;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380C68, 2);
  *(_QWORD *)&qword_180380CB8 = 0LL;
  xmmword_180380CC0 = 0LL;
  xmmword_180380CD0 = 0LL;
  qword_180380CE0 = 0LL;
  dword_180380CE8 = 0;
  xmmword_180380CF0 = 0LL;
  qword_180380D00 = 0LL;
  dword_180380D08 = 0;
  xmmword_180380D10 = 0LL;
  qword_180380D20 = 0LL;
  dword_180380D28 = 0;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380D30, 258);
  dword_180380D80 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180380D88);
  v21 = &unk_180380DA0;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380DA0, 258);
  dword_180380DF0 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_180380DF8);
  _Mtx_init_in_situ((_Mtx_t)&unk_180380E10, 258);
  qword_180380E60 = 0LL;
  byte_180380E68 = 0;
  qword_180380E70 = 0LL;
  qword_180380E78 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380E80, 258);
  qword_180380ED0 = 0LL;
  byte_180380ED8 = 0;
  qword_180380EE0 = 0LL;
  qword_180380EE8 = 0LL;
  qword_180380EF0 = 0LL;
  qword_180380EF8 = 0LL;
  qword_180380F00 = 0LL;
  qword_180380F08 = 0LL;
  qword_180380F10 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_180380F18, 258);
  hModule = 0LL;
  byte_180380F70 = 0;
  qword_180380F78 = 0LL;
  v22 = &pv;
  _Mtx_init_in_situ((_Mtx_t)&pv, 258);
  qword_180380FD0 = 0LL;
  qword_180380FD8 = 0LL;
  qword_180380FD0 = std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v3, 0LL, 0LL);
  byte_180380FE0 = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     &pv,
                     0LL);
  if ( ThreadpoolWork )
  {
    pwk = ThreadpoolWork;
    _Mtx_init_in_situ((_Mtx_t)&unk_180380FF0, 258);
    qword_180381040 = 0LL;
    qword_180381048 = 0LL;
    _Mtx_init_in_situ((_Mtx_t)&unk_180381050, 258);
    qword_1803810A0 = 0LL;
    qword_1803810A8 = 0LL;
    _Mtx_init_in_situ((_Mtx_t)&unk_1803810B0, 258);
    qword_180381100 = 0LL;
    qword_180381108 = 0LL;
    _Mtx_init_in_situ((_Mtx_t)&unk_180381110, 258);
    qword_180381160 = 0LL;
    qword_180381168 = 0LL;
    _Mtx_init_in_situ((_Mtx_t)&unk_180381170, 258);
    qword_1803811C0 = 0LL;
    qword_1803811C8 = 0LL;
    v22 = &unk_1803811D0;
    _Mtx_init_in_situ((_Mtx_t)&unk_1803811D0, 258);
    qword_180381220 = 0LL;
    qword_180381228 = 0LL;
    qword_180381220 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Buyheadnode();
    *(_OWORD *)&xmmword_180381230 = 0LL;
    ThreadHandle = 0LL;
    qword_180381248 = 0LL;
    qword_180381250 = 0LL;
    qword_180381258 = 0LL;
    qword_180381260 = 0LL;
    qword_180381268 = 0LL;
    qword_180381270 = 0LL;
    qword_180381278 = 0LL;
    xmmword_180381280 = 0LL;
    *(_OWORD *)&xmmword_180381290 = 0LL;
    *(_OWORD *)&xmmword_1803812A0 = 0LL;
    *(_OWORD *)&xmmword_1803812B0 = 0LL;
    *(_OWORD *)&xmmword_1803812C0 = 0LL;
    xmmword_1803812D0 = 0LL;
    *(_OWORD *)&xmmword_1803812E0 = 0LL;
    *(_OWORD *)&xmmword_1803812F0 = 0LL;
    *(_OWORD *)&xmmword_180381300 = 0LL;
    *(_OWORD *)&xmmword_180381310 = 0LL;
    *(_OWORD *)&xmmword_180381320 = 0LL;
    xmmword_180381330 = 0LL;
    *(_OWORD *)&xmmword_180381340 = 0LL;
    xmmword_180381350 = 0LL;
    *(_OWORD *)&xmmword_180381360 = 0LL;
    xmmword_180381370 = 0LL;
    qword_180381380 = 0LL;
    dword_180381388 = 0;
    dword_180381398 = 0;
    byte_18038139C = 1;
    LODWORD(qword_18038139E) = 1;
    WORD2(qword_18038139E) = 0;
    BYTE6(qword_18038139E) = 0;
    hObject = 0LL;
    v1 = ProcessInformation;
    CurrentProcess = GetCurrentProcess();
    v21 = 0LL;
    ProcessInformationLength[0] = 0;
    InformationProcess = NtQueryInformationProcess(
                           CurrentProcess,
                           ProcessTelemetryIdInformation,
                           ProcessInformation,
                           0x800u,
                           ProcessInformationLength);
    v7 = 0LL;
    if ( InformationProcess != -2147483643 )
      goto LABEL_3;
  }
  else
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v5);
  }
  v15 = std::make_unique<unsigned char [0],0>(&v22, ProcessInformationLength[0]);
  std::unique_ptr<enum gsl::byte [0]>::operator=(&v21, v15);
  if ( v22 )
    operator delete(v22, v16);
  v7 = v21;
  InformationProcess = NtQueryInformationProcess(
                         CurrentProcess,
                         ProcessTelemetryIdInformation,
                         v21,
                         ProcessInformationLength[0],
                         ProcessInformationLength);
LABEL_3:
  if ( InformationProcess < 0 )
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x762,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
           (const char *)(unsigned int)InformationProcess,
           ReturnLength);
  else
    v8 = 0;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4E1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v8,
      ReturnLength);
    if ( v7 )
      operator delete(v7, v14);
    v9 = 0LL;
  }
  else
  {
    if ( v7 )
      v1 = v7;
    v9 = *((_QWORD *)v1 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v21);
  }
  qword_1803813B0 = v9;
  qword_1803813B8 = 0LL;
  qword_1803813C8 = 0LL;
  xmmword_1803813D0 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1803813E0, 2);
  _Mtx_init_in_situ((_Mtx_t)&unk_180381430, 258);
  qword_180381498 = GetTickCount64();
  byte_1803814A0 = 1;
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_180381480 = Frequency.QuadPart;
  qword_180381488 = PerformanceCount.QuadPart;
  qword_180381490 = (__int64)SystemTimeAsFileTime;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x152F,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v11);
    JUMPOUT(0x18002ED5ALL);
  }
  GetLastError();
  v12 = hObject;
  if ( hObject )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v12) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x8F0,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v18);
      __debugbreak();
    }
    SetLastError(LastError);
  }
  hObject = Event;
  return &gs_lifetimeManager;
}
