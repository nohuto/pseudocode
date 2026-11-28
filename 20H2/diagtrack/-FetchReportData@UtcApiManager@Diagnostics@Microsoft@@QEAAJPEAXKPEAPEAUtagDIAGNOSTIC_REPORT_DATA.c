/*
 * XREFs of ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C5F14
 * Callers:
 *     UtcWerHelperApi_FetchReportData @ 0x18023BC30 (UtcWerHelperApi_FetchReportData.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800335D8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005CE0C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800BE140 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x1800D3238 (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 *     memcpy_s @ 0x18013B454 (memcpy_s.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801593FC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x1801BB544 (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BCCAC (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU-$integral_const.c)
 *     ??1?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BCCE4 (--1-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integral_co.c)
 *     _lambda_f29660a48c731e45cbd9e15829ec102e_::operator() @ 0x1801BE2A4 (_lambda_f29660a48c731e45cbd9e15829ec102e_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801CFA50 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEB_W@Z @ 0x1801D099C (-reset@-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integra.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180237440 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237BC4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::FetchReportData(
        Microsoft::Diagnostics::UtcApiManager *this,
        void *a2,
        REPORT_STORE_TYPES a3,
        struct tagDIAGNOSTIC_REPORT_DATA **a4,
        unsigned int *a5)
{
  int ApiSession; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  int v12; // eax
  unsigned int v13; // ebx
  const char *v14; // r9
  HRESULT v15; // eax
  const char *v16; // r9
  HRESULT FirstReportKey; // eax
  unsigned __int32 v18; // ebx
  const char *v19; // r9
  const WCHAR *v20; // rsi
  WCHAR *v21; // rbx
  HRESULT v22; // eax
  WCHAR **v23; // rax
  const struct std::nothrow_t *v24; // rdx
  WCHAR *v25; // r15
  HRESULT v26; // eax
  unsigned __int32 v27; // esi
  const struct std::nothrow_t *v28; // rdx
  const char *v29; // r9
  wchar_t **v30; // rcx
  int v31; // eax
  const struct std::nothrow_t *v32; // rdx
  const char *v33; // r9
  int v34; // eax
  const struct std::nothrow_t *v35; // rdx
  const char *v36; // r9
  int v37; // eax
  const struct std::nothrow_t *v38; // rdx
  const char *v39; // r9
  int v40; // eax
  const struct std::nothrow_t *v41; // rdx
  const char *v42; // r9
  int v43; // eax
  const struct std::nothrow_t *v44; // rdx
  const char *v45; // r9
  int v46; // eax
  const struct std::nothrow_t *v47; // rdx
  const char *v48; // r9
  int v49; // eax
  __int64 v50; // r8
  __int64 v51; // r9
  const struct std::nothrow_t *v52; // rdx
  const char *v53; // r9
  WCHAR *FileNames; // rdx
  WCHAR *v55; // rsi
  char **v56; // rdx
  unsigned __int64 v57; // rsi
  void *v58; // rax
  unsigned __int64 i; // r15
  const wchar_t *v60; // rdx
  int v61; // eax
  unsigned int v62; // r12d
  const struct std::nothrow_t *v63; // rdx
  const char *v64; // r9
  HRESULT NextReportKey; // eax
  const struct std::nothrow_t *v66; // rdx
  const struct std::nothrow_t *v67; // rdx
  const char *v68; // r9
  size_t v69; // rsi
  struct tagDIAGNOSTIC_REPORT_DATA *v70; // rax
  struct tagDIAGNOSTIC_REPORT_DATA *v71; // r13
  const struct std::nothrow_t *v72; // rdx
  const char *v73; // r9
  char *v74; // r15
  char *v75; // rsi
  const char *v76; // r9
  void *v77[2]; // [rsp+20h] [rbp-4BD8h] BYREF
  _BYTE *v78; // [rsp+30h] [rbp-4BC8h]
  PCWSTR ppszReportKey; // [rsp+38h] [rbp-4BC0h] BYREF
  char *v80; // [rsp+40h] [rbp-4BB8h] BYREF
  PVOID phReportStore; // [rsp+48h] [rbp-4BB0h] BYREF
  void **v82; // [rsp+50h] [rbp-4BA8h] BYREF
  char v83; // [rsp+58h] [rbp-4BA0h]
  WCHAR *v84; // [rsp+60h] [rbp-4B98h] BYREF
  __int128 v85; // [rsp+68h] [rbp-4B90h] BYREF
  __int64 v86; // [rsp+78h] [rbp-4B80h]
  void *v87; // [rsp+80h] [rbp-4B78h] BYREF
  struct tagDIAGNOSTIC_REPORT_DATA **v88; // [rsp+88h] [rbp-4B70h]
  unsigned int *v89; // [rsp+90h] [rbp-4B68h]
  char **v90; // [rsp+98h] [rbp-4B60h]
  char v91; // [rsp+A0h] [rbp-4B58h]
  _WER_REPORT_METADATA_V3 pReportMetadata; // [rsp+B0h] [rbp-4B48h] BYREF
  char *v93[4]; // [rsp+2C10h] [rbp-1FE8h] BYREF
  _BYTE Src[8064]; // [rsp+2C30h] [rbp-1FC8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4BF8h] [rbp+0h]

  v88 = a4;
  v89 = a5;
  ApiSession = Microsoft::Diagnostics::UtcApiManager::ValidateDiagnosticDataQueryApiSession(this, a2);
  v9 = ApiSession;
  v10 = 0;
  if ( ApiSession < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)ApiSession);
    return v9;
  }
  if ( !a4 || !a5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12ED,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v80 = 0LL;
  v90 = &v80;
  v91 = 1;
  v12 = Microsoft::Diagnostics::ApiServer::ImpersonateIfNonAdmin(v8, &v80);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1302,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v12);
    if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x12FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v14);
      __debugbreak();
    }
LABEL_8:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
    return v13;
  }
  phReportStore = 0LL;
  v15 = WerStoreOpen(a3, &phReportStore);
  v13 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1305,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v15);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
    if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x12FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v16);
      __debugbreak();
    }
    goto LABEL_8;
  }
  ppszReportKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::reset(
    &ppszReportKey,
    0LL);
  FirstReportKey = WerStoreGetFirstReportKey(phReportStore, &ppszReportKey);
  v18 = FirstReportKey;
  if ( FirstReportKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1309,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)FirstReportKey);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
    if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x12FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v19);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
    return v18;
  }
  *(_OWORD *)v77 = 0LL;
  v78 = 0LL;
  v82 = v77;
  v83 = 1;
  while ( 1 )
  {
    v20 = ppszReportKey;
    if ( !ppszReportKey )
    {
      v69 = 8064 * (((char *)v77[1] - (char *)v77[0]) / 8064);
      v70 = (struct tagDIAGNOSTIC_REPORT_DATA *)operator new[](v69, (const struct std::nothrow_t *)&std::nothrow);
      v71 = v70;
      if ( v70 )
      {
        memset_0(v70, 0, v69);
        v74 = (char *)v77[1];
        v75 = (char *)v77[0];
        if ( v77[0] != v77[1] )
        {
          do
          {
            memcpy_0((char *)v71 + 8064 * v10++, v75, 0x1F80uLL);
            v75 += 8064;
          }
          while ( v75 != v74 );
          v74 = (char *)v77[1];
          v75 = (char *)v77[0];
        }
        *v88 = v71;
        *v89 = (v74 - v75) / 8064;
        if ( v75 )
        {
          std::_Deallocate<16,0>(v75, (const struct std::nothrow_t *)(8064 * ((v78 - v75) / 8064)));
          *(_OWORD *)v77 = 0LL;
          v78 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v76);
          JUMPOUT(0x1801C70FBLL);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x138D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
        v83 = 0;
        lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v72);
        if ( v77[0] )
        {
          std::_Deallocate<16,0>(
            (char *)v77[0],
            (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
          *(_OWORD *)v77 = 0LL;
          v78 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v73);
          __debugbreak();
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
        return 2147942414LL;
      }
    }
    memset_0(&pReportMetadata, 0, sizeof(pReportMetadata));
    v21 = 0LL;
    v84 = 0LL;
    v22 = WerStoreQueryReportMetadataV3(phReportStore, v20, &pReportMetadata);
    if ( v22 == -2147024774 )
    {
      v23 = (WCHAR **)std::make_unique<wchar_t [0],0>(&v87, pReportMetadata.SizeOfFileNames);
      v25 = 0LL;
      if ( &v84 != v23 )
      {
        v21 = *v23;
        *v23 = 0LL;
        v84 = v21;
        v25 = v21;
      }
      if ( v87 )
        operator delete(v87, v24);
      pReportMetadata.FileNames = v21;
      v26 = WerStoreQueryReportMetadataV3(phReportStore, ppszReportKey, &pReportMetadata);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1332,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v26);
        if ( v25 )
          operator delete(v21, v28);
        v83 = 0;
        lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v28);
        if ( v77[0] )
        {
          std::_Deallocate<16,0>(
            (char *)v77[0],
            (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
          *(_OWORD *)v77 = 0LL;
          v78 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v29);
          __debugbreak();
        }
LABEL_124:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
        return v27;
      }
      v22 = 0;
    }
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x133E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v22);
      goto LABEL_117;
    }
    memset_0(Src, 0, sizeof(Src));
    if ( v78 == v77[1] )
    {
      std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        (__int64)v77,
        (_BYTE *)v77[1],
        Src);
      v30 = (wchar_t **)v77[1];
    }
    else
    {
      memcpy_0(v77[1], Src, 0x1F80uLL);
      v30 = (wchar_t **)((char *)v77[1] + 8064);
      v77[1] = (char *)v77[1] + 8064;
    }
    v31 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(v30 - 1, (const wchar_t *)ppszReportKey);
    v27 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1347,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v31);
      if ( v21 )
        operator delete(v21, v32);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v32);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v33);
        __debugbreak();
      }
      goto LABEL_124;
    }
    memcpy_s((char *)v77[1] - 8064, 0x1EE6uLL, &pReportMetadata, 0x1EE6uLL);
    *(GUID *)((char *)v77[1] - 152) = pReportMetadata.BucketId;
    *(GUID *)((char *)v77[1] - 136) = pReportMetadata.ReportId;
    *((_QWORD *)v77[1] - 15) = pReportMetadata.CreationTime;
    *((_QWORD *)v77[1] - 14) = pReportMetadata.SizeInBytes;
    *((_QWORD *)v77[1] - 15) = pReportMetadata.CreationTime;
    v34 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 13,
            (const wchar_t *)pReportMetadata.CabId);
    v27 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1353,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v34);
      if ( v21 )
        operator delete(v21, v35);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v35);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v36);
        __debugbreak();
      }
      goto LABEL_124;
    }
    *((_DWORD *)v77[1] - 24) = pReportMetadata.ReportStatus;
    *(GUID *)((char *)v77[1] - 92) = pReportMetadata.ReportIntegratorId;
    v37 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 7,
            (const wchar_t *)pReportMetadata.FriendlyEventName);
    v27 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1358,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v37);
      if ( v21 )
        operator delete(v21, v38);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v38);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v39);
        __debugbreak();
      }
      goto LABEL_124;
    }
    v40 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 6,
            (const wchar_t *)pReportMetadata.ApplicationName);
    v27 = v40;
    if ( v40 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1359,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v40);
      if ( v21 )
        operator delete(v21, v41);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v41);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v42);
        __debugbreak();
      }
      goto LABEL_124;
    }
    v43 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 5,
            (const wchar_t *)pReportMetadata.ApplicationPath);
    v27 = v43;
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v43);
      if ( v21 )
        operator delete(v21, v44);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v44);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v45);
        __debugbreak();
      }
      goto LABEL_124;
    }
    v46 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 4,
            (const wchar_t *)pReportMetadata.Description);
    v27 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v46);
      if ( v21 )
        operator delete(v21, v47);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v47);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v48);
        __debugbreak();
      }
      goto LABEL_124;
    }
    v49 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v77[1] - 3,
            (const wchar_t *)pReportMetadata.BucketIdString);
    v27 = v49;
    if ( v49 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v49);
      if ( v21 )
        operator delete(v21, v52);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v52);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v53);
        __debugbreak();
      }
      goto LABEL_124;
    }
    *((_QWORD *)v77[1] - 2) = pReportMetadata.LegacyBucketId;
    if ( pReportMetadata.NumberOfFiles )
    {
      FileNames = pReportMetadata.FileNames;
      if ( pReportMetadata.FileNames )
        break;
    }
LABEL_117:
    wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::reset(
      &ppszReportKey,
      0LL);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::reset(
      &ppszReportKey,
      0LL);
    NextReportKey = WerStoreGetNextReportKey(phReportStore, &ppszReportKey);
    v27 = NextReportKey;
    if ( NextReportKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1386,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)NextReportKey);
      if ( v21 )
        operator delete(v21, v67);
      v83 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v67);
      if ( v77[0] )
      {
        std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
        *(_OWORD *)v77 = 0LL;
        v78 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v68);
        __debugbreak();
      }
      goto LABEL_124;
    }
    if ( v21 )
      operator delete(v21, v66);
  }
  v85 = 0LL;
  v86 = 0LL;
  v55 = pReportMetadata.FileNames;
  while ( *FileNames )
  {
    if ( *v55 )
    {
      ++v55;
    }
    else
    {
      v56 = std::wstring::wstring(v93, FileNames, v50, v51);
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64)&v85, (__int64)v56);
      std::wstring::_Tidy_deallocate(v93);
      FileNames = ++v55;
    }
  }
  v57 = (__int64)(*((_QWORD *)&v85 + 1) - v85) >> 5;
  *((_DWORD *)v77[1] - 16) = v57;
  if ( !(_DWORD)v57 )
  {
LABEL_116:
    std::vector<std::wstring>::_Tidy((char **)&v85);
    goto LABEL_117;
  }
  v58 = operator new[](8LL * (unsigned int)v57, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)v77[1] - 9) = v58;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v57 )
    {
      v10 = 0;
      goto LABEL_116;
    }
    v60 = (const wchar_t *)(v85 + 32 * i);
    if ( *((_QWORD *)v60 + 3) >= 8uLL )
      v60 = *(const wchar_t **)v60;
    v61 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)v77[1] - 9) + 8 * i), v60);
    v62 = v61;
    if ( v61 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137E,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v61);
  std::vector<std::wstring>::_Tidy((char **)&v85);
  if ( v21 )
    operator delete(v21, v63);
  v83 = 0;
  lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v82, v63);
  if ( v77[0] )
  {
    std::_Deallocate<16,0>((char *)v77[0], (const struct std::nothrow_t *)(8064 * ((v78 - (char *)v77[0]) / 8064)));
    *(_OWORD *)v77 = 0LL;
    v78 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
  if ( (unsigned __int64)(v80 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x12FE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v64);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v80);
  return v62;
}
