/*
 * XREFs of ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180003020
 * Callers:
 *     _dynamic_initializer_for__gs_lifetimeManager__ @ 0x1800023C0 (_dynamic_initializer_for__gs_lifetimeManager__.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800025B0 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ??0?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180004190 (--0-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedString@B.c)
 *     ?close_reset@?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x1800047E0 (-close_reset@-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integral_const.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@2@PEAU32@0@Z @ 0x180005D40 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$function@$$A6AXXZ@std@@V-$allocator@V-$function@.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18000B820 (--3@YAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ @ 0x18000E038 (-DefaultCsVerIs3_0@Diagnostics@Microsoft@@YA_NXZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18002D934 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002DDDC (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x18004FC80 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@@Z @ 0x18009D024 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAVISettingReceiver@23@.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A7508 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=40
void *__fastcall Microsoft::Diagnostics::LifetimeManager::LifetimeManager(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v1; // rcx
  _TP_WORK *ThreadpoolWork; // rax
  const char *v3; // r9
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rcx
  _TP_WORK *v6; // rax
  const char *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rcx
  _TP_WORK *v10; // rax
  const char *v11; // r9
  wil::details::in1diag3 *v12; // rcx
  char *v13; // rdi
  HANDLE CurrentProcess; // rsi
  char *v15; // rbx
  NTSTATUS InformationProcess; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  Microsoft::Diagnostics *v20; // rcx
  _OWORD *v21; // rax
  _OWORD *v22; // rax
  void *v23; // rcx
  unsigned __int64 v24; // rdx
  void *v25; // rcx
  unsigned __int64 v26; // rdx
  int v27; // eax
  const char *v28; // r9
  char updated; // al
  __int32 v30; // ebx
  int v31; // eax
  HANDLE Event; // rbx
  const char *v33; // r9
  const char *v34; // r9
  wil::details::in1diag3 *v35; // rcx
  void *v36; // rcx
  unsigned __int64 v37; // rdx
  void *v38; // rcx
  unsigned __int64 v39; // rdx
  int ReturnLength; // [rsp+28h] [rbp-E0h]
  void *v42; // [rsp+58h] [rbp-B0h] BYREF
  PVOID v43; // [rsp+68h] [rbp-A0h] BYREF
  ULONG ProcessInformationLength[2]; // [rsp+70h] [rbp-98h] BYREF
  void *Block; // [rsp+78h] [rbp-90h] BYREF
  LARGE_INTEGER Frequency; // [rsp+80h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+88h] [rbp-80h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-78h] BYREF
  _BYTE *v49; // [rsp+98h] [rbp-70h]
  char v50; // [rsp+A0h] [rbp-68h]
  __int64 v51[6]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v52; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v54; // [rsp+F0h] [rbp-18h]
  unsigned __int64 Src; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v56; // [rsp+108h] [rbp+0h]
  unsigned __int64 v57; // [rsp+110h] [rbp+8h]
  void **v58; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v59[80]; // [rsp+120h] [rbp+18h] BYREF
  char v60; // [rsp+170h] [rbp+68h] BYREF
  char v61; // [rsp+176h] [rbp+6Eh] BYREF
  __int32 v62; // [rsp+178h] [rbp+70h]
  unsigned __int64 v63; // [rsp+180h] [rbp+78h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  unsigned __int64 v65; // [rsp+198h] [rbp+90h]
  unsigned __int64 v66; // [rsp+1A0h] [rbp+98h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v68; // [rsp+1B8h] [rbp+B0h]
  signed __int8 v69; // [rsp+1C0h] [rbp+B8h] BYREF
  char v70; // [rsp+1C1h] [rbp+B9h]
  __int32 v71; // [rsp+1C4h] [rbp+BCh]
  wil::details::registry_watcher_state *v72; // [rsp+1C8h] [rbp+C0h]
  void *v73; // [rsp+1D0h] [rbp+C8h]
  __int64 v74; // [rsp+1E0h] [rbp+D8h]
  unsigned __int64 v75; // [rsp+1E8h] [rbp+E0h]
  char v76; // [rsp+1F0h] [rbp+E8h]
  signed __int8 v77; // [rsp+1F1h] [rbp+E9h] BYREF
  char v78; // [rsp+1F2h] [rbp+EAh]
  __int32 v79; // [rsp+1F4h] [rbp+ECh]
  _BYTE ProcessInformation[2048]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A20h] [rbp+918h]

  v51[4] = -2LL;
  v51[5] = (__int64)&gs_lifetimeManager;
  gs_lifetimeManager = 1000LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6258, 2);
  *(_OWORD *)&xmmword_1802D62A8 = 0LL;
  qword_1802D62B8 = 0LL;
  xmmword_1802D62C0 = 0LL;
  qword_1802D62D0 = 0LL;
  dword_1802D62D8 = 0;
  *(_OWORD *)&xmmword_1802D62E0 = 0LL;
  qword_1802D62F0 = 0LL;
  dword_1802D62F8 = 0;
  *(_OWORD *)&xmmword_1802D6300 = 0LL;
  qword_1802D6310 = 0LL;
  dword_1802D6318 = 0;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6320, 258);
  dword_1802D6370 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_1802D6378);
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6390, 258);
  dword_1802D63E0 = 0;
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>(&unk_1802D63E8);
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6400, 258);
  qword_1802D6450 = 0LL;
  byte_1802D6458 = 0;
  qword_1802D6460 = 0LL;
  qword_1802D6468 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6470, 258);
  qword_1802D64C0 = 0LL;
  byte_1802D64C8 = 0;
  qword_1802D64D0 = 0LL;
  qword_1802D64D8 = 0LL;
  qword_1802D64E0 = 0LL;
  qword_1802D64E8 = 0LL;
  qword_1802D64F0 = 0LL;
  qword_1802D64F8 = 0LL;
  qword_1802D6500 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6508, 258);
  hModule = 0LL;
  byte_1802D6560 = 0;
  qword_1802D6568 = 0LL;
  Block = &unk_1802D6570;
  v43 = &unk_1802D6570;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6570, 258);
  qword_1802D65C0 = 0LL;
  qword_1802D65C8 = 0LL;
  v42 = &pv;
  _Mtx_init_in_situ((_Mtx_t)&pv, 258);
  qword_1802D6620 = 0LL;
  qword_1802D6628 = 0LL;
  qword_1802D6620 = (void *)std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v1, 0LL, 0LL);
  byte_1802D6630 = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
                     &pv,
                     0LL);
  v4 = retaddr;
  if ( !ThreadpoolWork )
    goto LABEL_86;
  qword_1802D6638 = ThreadpoolWork;
  v43 = &unk_1802D6640;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6640, 258);
  qword_1802D6690 = 0LL;
  qword_1802D6698 = 0LL;
  v42 = &unk_1802D66A0;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D66A0, 258);
  qword_1802D66F0 = 0LL;
  qword_1802D66F8 = 0LL;
  qword_1802D66F0 = (void *)std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v5, 0LL, 0LL);
  byte_1802D6700 = 0;
  v6 = CreateThreadpoolWork(
         Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
         &unk_1802D66A0,
         0LL);
  v8 = retaddr;
  if ( !v6 )
  {
LABEL_87:
    wil::details::in1diag3::Throw_GetLastError(
      v8,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v7);
    goto LABEL_88;
  }
  qword_1802D6708 = v6;
  v43 = &unk_1802D6710;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6710, 258);
  qword_1802D6760 = 0LL;
  qword_1802D6768 = 0LL;
  v42 = &unk_1802D6770;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6770, 258);
  qword_1802D67C0 = 0LL;
  qword_1802D67C8 = 0LL;
  qword_1802D67C0 = (void *)std::_List_alloc<std::_List_base_types<std::function<void (void)>>>::_Buynode0(v9, 0LL, 0LL);
  byte_1802D67D0 = 0;
  v10 = CreateThreadpoolWork(
          Microsoft::Diagnostics::Utils::Os::MethodToTpWorkCallbackAdapter<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>,
          &unk_1802D6770,
          0LL);
  v12 = retaddr;
  if ( !v10 )
  {
LABEL_88:
    wil::details::in1diag3::Throw_GetLastError(
      v12,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v11);
LABEL_89:
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
      v28);
    __debugbreak();
  }
  pwk = v10;
  *(_OWORD *)&xmmword_1802D67E0 = 0LL;
  qword_1802D67F0 = 0LL;
  *(_OWORD *)&xmmword_1802D67F8 = 0LL;
  xmmword_1802D6808 = 0LL;
  *(_OWORD *)&xmmword_1802D6818 = 0LL;
  *(_OWORD *)&xmmword_1802D6828 = 0LL;
  *(_OWORD *)&xmmword_1802D6838 = 0LL;
  *(_OWORD *)&xmmword_1802D6848 = 0LL;
  *(_OWORD *)&xmmword_1802D6858 = 0LL;
  *(_OWORD *)&xmmword_1802D6868 = 0LL;
  *(_OWORD *)&xmmword_1802D6878 = 0LL;
  xmmword_1802D6888 = 0LL;
  *(_OWORD *)&xmmword_1802D6898 = 0LL;
  *(_OWORD *)&xmmword_1802D68A8 = 0LL;
  *(_OWORD *)&xmmword_1802D68B8 = 0LL;
  *(_OWORD *)&xmmword_1802D68C8 = 0LL;
  xmmword_1802D68D8 = 0LL;
  *(_OWORD *)&xmmword_1802D68E8 = 0LL;
  *(_OWORD *)&xmmword_1802D68F8 = 0LL;
  dword_1802D6908 = 0;
  dword_1802D690C = 0x10000;
  qword_1802D6910 = 65792LL;
  byte_1802D6918 = 0;
  hObject = 0LL;
  v13 = ProcessInformation;
  CurrentProcess = GetCurrentProcess();
  v15 = 0LL;
  v43 = 0LL;
  ProcessInformationLength[0] = 0;
  InformationProcess = NtQueryInformationProcess(
                         CurrentProcess,
                         ProcessTelemetryIdInformation,
                         ProcessInformation,
                         0x800u,
                         ProcessInformationLength);
  if ( InformationProcess == -2147483643 )
  {
    v17 = std::make_unique<unsigned char [0],0>(&Block, ProcessInformationLength[0]);
    std::unique_ptr<unsigned char [0]>::operator=(&v43, v17);
    if ( Block )
      operator delete(Block);
    v15 = (char *)v43;
    InformationProcess = NtQueryInformationProcess(
                           CurrentProcess,
                           ProcessTelemetryIdInformation,
                           v43,
                           ProcessInformationLength[0],
                           ProcessInformationLength);
  }
  if ( InformationProcess >= 0 )
    v18 = 0;
  else
    v18 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x65A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
            (const char *)(unsigned int)InformationProcess,
            ReturnLength);
  if ( v18 >= 0 )
  {
    if ( v15 )
      v13 = v15;
    v19 = *((_QWORD *)v13 + 1);
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v43);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x492,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v18,
      ReturnLength);
    if ( v15 )
      operator delete(v15);
    v19 = 0LL;
  }
  qword_1802D6928 = v19;
  xmmword_1802D6930 = 0LL;
  xmmword_1802D6940 = 0LL;
  _Mtx_init_in_situ((_Mtx_t)&unk_1802D6950, 258);
  byte_1802D69B8 = Microsoft::Diagnostics::DefaultCsVerIs3_0(v20);
  qword_1802D69C0 = (__int64)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Containers";
  qword_1802D69C8 = (__int64)L"WaitForRestore";
  v56 = 0LL;
  v57 = 7LL;
  LOWORD(Src) = 0;
  v21 = operator new(0x30uLL);
  v56 = 22LL;
  v57 = 23LL;
  *v21 = *(_OWORD *)L"DiagTrackAuthorization";
  v21[1] = *(_OWORD *)L"kAuthorization";
  *((_QWORD *)v21 + 4) = *(_QWORD *)L"zation";
  *((_DWORD *)v21 + 10) = *(_DWORD *)L"on";
  *((_WORD *)v21 + 22) = 0;
  Src = (unsigned __int64)v21;
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52) = 0;
  v22 = operator new(0x30uLL);
  v53 = 23LL;
  v54 = 23LL;
  *v22 = *(_OWORD *)L"%DiagtrackRegistryRoot%";
  v22[1] = *(_OWORD *)L"ckRegistryRoot%";
  *((_QWORD *)v22 + 4) = *(_QWORD *)L"ryRoot%";
  *((_DWORD *)v22 + 10) = *(_DWORD *)L"ot%";
  *((_WORD *)v22 + 22) = aDiagtrackregis_3[22];
  *((_WORD *)v22 + 23) = 0;
  v52 = (unsigned __int64)v22;
  v51[2] = 0LL;
  v51[3] = 7LL;
  LOWORD(v51[0]) = 0;
  LODWORD(v42) = 1;
  WORD2(v42) = 3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)&v58,
    0,
    (__int64)&v42,
    &v52,
    &Src,
    0,
    (RTL_SRWLOCK *)v51,
    0);
  if ( v54 >= 8 )
  {
    v23 = (void *)v52;
    v24 = v52;
    if ( v54 + 1 > 0x7FFFFFFFFFFFFFFFLL
      || 2 * (v54 + 1) >= 0x1000
      && ((v52 & 0x1F) != 0
       || (v23 = *(void **)(v52 - 8), (unsigned __int64)v23 >= v52)
       || (v24 = v52 - (_QWORD)v23 - 8, v24 > 0x1F)) )
    {
      _o__invalid_parameter_noinfo_noreturn(v23, v24);
      goto LABEL_43;
    }
    operator delete(v23);
  }
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52) = 0;
  if ( v57 >= 8 )
  {
    v25 = (void *)Src;
    v26 = Src;
    if ( v57 + 1 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( 2 * (v57 + 1) < 0x1000
        || (Src & 0x1F) == 0
        && (v25 = *(void **)(Src - 8), (unsigned __int64)v25 < Src)
        && (v26 = Src - (_QWORD)v25 - 8, v26 <= 0x1F) )
      {
        operator delete(v25);
        goto LABEL_32;
      }
    }
LABEL_43:
    _o__invalid_parameter_noinfo_noreturn(v25, v26);
    goto LABEL_44;
  }
LABEL_32:
  v56 = 0LL;
  v57 = 7LL;
  LOWORD(Src) = 0;
  v49 = v59;
  v27 = _Mtx_lock((_Mtx_t)v59);
  if ( v27 )
    std::_Throw_C_error(v27);
  v50 = 1;
  v13 = &v60;
  while ( *(_WORD *)v13 )
  {
    if ( *(_WORD *)v13 == 1 )
    {
      if ( _InterlockedCompareExchange8(&v69, 0, 1) == 1 )
      {
        updated = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateRegistryValue(&v58);
        v70 = updated;
      }
      else
      {
        updated = v70;
      }
      v30 = 0;
      if ( updated )
        v30 = v71;
    }
    else
    {
      if ( *(_WORD *)v13 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x185,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          v28);
        goto LABEL_91;
      }
      if ( _InterlockedCompareExchange8(&v77, 0, 1) == 1 )
      {
        updated = Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(&v58);
        v78 = updated;
        v30 = 0;
        if ( updated )
          v30 = v79;
      }
      else
      {
LABEL_44:
        updated = v78;
        v30 = 0;
        if ( v78 )
          v30 = v79;
      }
    }
    if ( updated )
      goto LABEL_56;
    v13 += 2;
    if ( v13 == &v61 )
      goto LABEL_89;
  }
  v30 = v62;
LABEL_56:
  v31 = _Mtx_unlock((_Mtx_t)v59);
  if ( v31 )
    std::_Throw_C_error(v31);
  _InterlockedExchange(&dword_1802D6908, v30);
  Frequency.QuadPart = 0LL;
  PerformanceCount.QuadPart = 0LL;
  SystemTimeAsFileTime = 0LL;
  QueryPerformanceFrequency(&Frequency);
  QueryPerformanceCounter(&PerformanceCount);
  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  qword_1802D69A0 = Frequency.QuadPart;
  qword_1802D69A8 = PerformanceCount.QuadPart;
  qword_1802D69B0 = (__int64)SystemTimeAsFileTime;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
    goto LABEL_85;
  GetLastError();
  if ( hObject )
    wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>::close_reset(hObject);
  hObject = Event;
  v58 = &Microsoft::Diagnostics::DynamicConfig<unsigned long>::`vftable';
  if ( v76 )
  {
    v35 = retaddr;
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D67E0, 0LL, 0LL) )
    {
LABEL_91:
      wil::details::in1diag3::_FailFast_Unexpected(
        v35,
        (void *)0x136,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v34);
      JUMPOUT(0x180003BACLL);
    }
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
      xmmword_1802D67E0,
      (struct Microsoft::Diagnostics::ISettingReceiver *)&v58);
  }
  if ( v75 >= 8 )
    std::_Deallocate(v73, v75 + 1, 2uLL);
  v74 = 0LL;
  v75 = 7LL;
  LOWORD(v73) = 0;
  if ( v72 )
    wil::details::registry_watcher_state::Release(v72);
  if ( v68 >= 8 )
  {
    v36 = (void *)v66;
    v37 = v66;
    if ( v68 + 1 > 0x7FFFFFFFFFFFFFFFLL
      || 2 * (v68 + 1) >= 0x1000
      && ((v66 & 0x1F) != 0
       || (v36 = *(void **)(v66 - 8), (unsigned __int64)v36 >= v66)
       || (v37 = v66 - (_QWORD)v36 - 8, v37 > 0x1F)) )
    {
      _o__invalid_parameter_noinfo_noreturn(v36, v37);
LABEL_84:
      _o__invalid_parameter_noinfo_noreturn(v38, v39);
LABEL_85:
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x163D,
        (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v33);
LABEL_86:
      wil::details::in1diag3::Throw_GetLastError(
        v4,
        (void *)0x16,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
        v3);
      goto LABEL_87;
    }
    operator delete(v36);
  }
  v67 = 0LL;
  v68 = 7LL;
  LOWORD(v66) = 0;
  if ( v65 >= 8 )
  {
    v38 = (void *)v63;
    v39 = v63;
    if ( v65 + 1 <= 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( 2 * (v65 + 1) < 0x1000
        || (v63 & 0x1F) == 0
        && (v38 = *(void **)(v63 - 8), (unsigned __int64)v38 < v63)
        && (v39 = v63 - (_QWORD)v38 - 8, v39 <= 0x1F) )
      {
        operator delete(v38);
        goto LABEL_82;
      }
    }
    goto LABEL_84;
  }
LABEL_82:
  v64 = 0LL;
  v65 = 7LL;
  LOWORD(v63) = 0;
  _Mtx_destroy_in_situ((_Mtx_t)v59);
  return &gs_lifetimeManager;
}
