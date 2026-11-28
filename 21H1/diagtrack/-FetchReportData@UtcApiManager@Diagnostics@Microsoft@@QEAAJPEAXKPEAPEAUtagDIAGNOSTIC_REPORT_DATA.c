/*
 * XREFs of ?FetchReportData@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXKPEAPEAUtagDIAGNOSTIC_REPORT_DATA@@PEAK@Z @ 0x1801C8180
 * Callers:
 *     UtcWerHelperApi_FetchReportData @ 0x18023BE50 (UtcWerHelperApi_FetchReportData.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002913C (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x180051DE0 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B1B6C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@_W$0A@@std@@YA?AV?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@0@_K@Z @ 0x18011D9C8 (--$make_unique@$$BY0A@_W$0A@@std@@YA-AV-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@0.c)
 *     memcpy_s @ 0x180148114 (memcpy_s.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801649B8 (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016826C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@?$vector@UtagDIAGNOSTIC_REPORT_DATA@@V?$allocator@UtagDIAGNOSTIC_REPORT_DATA@@@std@@@std@@QEAAPEAUtagDIAGNOSTIC_REPORT_DATA@@QEAU2@$$QEAU2@@Z @ 0x1801BD744 (--$_Emplace_reallocate@UtagDIAGNOSTIC_REPORT_DATA@@@-$vector@UtagDIAGNOSTIC_REPORT_DATA@@V-$allo.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?WerStoreClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BEE94 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-WerStoreClose@@YAX0@ZU-$integral_const.c)
 *     ??1?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801BEECC (--1-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integral_co.c)
 *     _lambda_f29660a48c731e45cbd9e15829ec102e_::operator() @ 0x1801C048C (_lambda_f29660a48c731e45cbd9e15829ec102e_--operator().c)
 *     ?ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z @ 0x1801D1CB4 (-ValidateDiagnosticDataQueryApiSession@UtcApiManager@Diagnostics@Microsoft@@AEAAJQEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEB_W$$A6AXPEB_W@Z$1?WerpFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEB_WPEB_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEB_W@Z @ 0x1801D2C5C (-reset@-$unique_storage@U-$resource_policy@PEB_W$$A6AXPEB_W@Z$1-WerpFreeString@@YAX0@ZU-$integra.c)
 *     ?ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180237660 (-ImpersonateIfNonAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAV-$unique_any_t@V-$unique_storag.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x180237DE4 (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 *     _alloca_probe @ 0x1802A6090 (_alloca_probe.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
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
  const struct std::nothrow_t *v50; // rdx
  const char *v51; // r9
  WCHAR *FileNames; // rdx
  WCHAR *v53; // rsi
  char **v54; // rdx
  unsigned __int64 v55; // rsi
  void *v56; // rax
  unsigned __int64 i; // r15
  const wchar_t *v58; // rdx
  int v59; // eax
  unsigned int v60; // r12d
  const struct std::nothrow_t *v61; // rdx
  const char *v62; // r9
  HRESULT NextReportKey; // eax
  const struct std::nothrow_t *v64; // rdx
  const struct std::nothrow_t *v65; // rdx
  const char *v66; // r9
  size_t v67; // rsi
  struct tagDIAGNOSTIC_REPORT_DATA *v68; // rax
  struct tagDIAGNOSTIC_REPORT_DATA *v69; // r13
  const struct std::nothrow_t *v70; // rdx
  const char *v71; // r9
  char *v72; // r15
  char *v73; // rsi
  const char *v74; // r9
  void *v75[2]; // [rsp+20h] [rbp-4BD8h] BYREF
  _BYTE *v76; // [rsp+30h] [rbp-4BC8h]
  PCWSTR ppszReportKey; // [rsp+38h] [rbp-4BC0h] BYREF
  char *v78; // [rsp+40h] [rbp-4BB8h] BYREF
  PVOID phReportStore; // [rsp+48h] [rbp-4BB0h] BYREF
  void **v80; // [rsp+50h] [rbp-4BA8h] BYREF
  char v81; // [rsp+58h] [rbp-4BA0h]
  WCHAR *v82; // [rsp+60h] [rbp-4B98h] BYREF
  __int128 v83; // [rsp+68h] [rbp-4B90h] BYREF
  __int64 v84; // [rsp+78h] [rbp-4B80h]
  void *v85; // [rsp+80h] [rbp-4B78h] BYREF
  struct tagDIAGNOSTIC_REPORT_DATA **v86; // [rsp+88h] [rbp-4B70h]
  unsigned int *v87; // [rsp+90h] [rbp-4B68h]
  char **v88; // [rsp+98h] [rbp-4B60h]
  char v89; // [rsp+A0h] [rbp-4B58h]
  _WER_REPORT_METADATA_V3 pReportMetadata; // [rsp+B0h] [rbp-4B48h] BYREF
  char *v91[4]; // [rsp+2C10h] [rbp-1FE8h] BYREF
  _BYTE Src[8064]; // [rsp+2C30h] [rbp-1FC8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4BF8h] [rbp+0h]

  v86 = a4;
  v87 = a5;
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
  v78 = 0LL;
  v88 = &v78;
  v89 = 1;
  v12 = Microsoft::Diagnostics::ApiServer::ImpersonateIfNonAdmin(v8, &v78);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1302,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v12);
    if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x12FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v14);
      __debugbreak();
    }
LABEL_8:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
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
    if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
    if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x12FE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v19);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
    return v18;
  }
  *(_OWORD *)v75 = 0LL;
  v76 = 0LL;
  v80 = v75;
  v81 = 1;
  while ( 1 )
  {
    v20 = ppszReportKey;
    if ( !ppszReportKey )
    {
      v67 = 8064 * (((char *)v75[1] - (char *)v75[0]) / 8064);
      v68 = (struct tagDIAGNOSTIC_REPORT_DATA *)operator new[](v67, (const struct std::nothrow_t *)&std::nothrow);
      v69 = v68;
      if ( v68 )
      {
        memset_0(v68, 0, v67);
        v72 = (char *)v75[1];
        v73 = (char *)v75[0];
        if ( v75[0] != v75[1] )
        {
          do
          {
            memcpy_0((char *)v69 + 8064 * v10++, v73, 0x1F80uLL);
            v73 += 8064;
          }
          while ( v73 != v72 );
          v72 = (char *)v75[1];
          v73 = (char *)v75[0];
        }
        *v86 = v69;
        *v87 = (v72 - v73) / 8064;
        if ( v73 )
        {
          std::_Deallocate<16,0>(v73, (const struct std::nothrow_t *)(8064 * ((v76 - v73) / 8064)));
          *(_OWORD *)v75 = 0LL;
          v76 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v74);
          JUMPOUT(0x1801C9367LL);
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x138D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x8007000ELL);
        v81 = 0;
        lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v70);
        if ( v75[0] )
        {
          std::_Deallocate<16,0>(
            (char *)v75[0],
            (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
          *(_OWORD *)v75 = 0LL;
          v76 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v71);
          __debugbreak();
        }
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
        return 2147942414LL;
      }
    }
    memset_0(&pReportMetadata, 0, sizeof(pReportMetadata));
    v21 = 0LL;
    v82 = 0LL;
    v22 = WerStoreQueryReportMetadataV3(phReportStore, v20, &pReportMetadata);
    if ( v22 == -2147024774 )
    {
      v23 = (WCHAR **)std::make_unique<wchar_t [0],0>(&v85, pReportMetadata.SizeOfFileNames);
      v25 = 0LL;
      if ( &v82 != v23 )
      {
        v21 = *v23;
        *v23 = 0LL;
        v82 = v21;
        v25 = v21;
      }
      if ( v85 )
        operator delete(v85, v24);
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
        v81 = 0;
        lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v28);
        if ( v75[0] )
        {
          std::_Deallocate<16,0>(
            (char *)v75[0],
            (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
          *(_OWORD *)v75 = 0LL;
          v76 = 0LL;
        }
        wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
        if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
        {
          wil::details::in1diag3::_FailFast_GetLastError(
            retaddr,
            (void *)0x12FE,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            v29);
          __debugbreak();
        }
LABEL_124:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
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
    if ( v76 == v75[1] )
    {
      std::vector<tagDIAGNOSTIC_REPORT_DATA>::_Emplace_reallocate<tagDIAGNOSTIC_REPORT_DATA>(
        (__int64)v75,
        (_BYTE *)v75[1],
        Src);
      v30 = (wchar_t **)v75[1];
    }
    else
    {
      memcpy_0(v75[1], Src, 0x1F80uLL);
      v30 = (wchar_t **)((char *)v75[1] + 8064);
      v75[1] = (char *)v75[1] + 8064;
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v32);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
    memcpy_s((char *)v75[1] - 8064, 0x1EE6uLL, &pReportMetadata, 0x1EE6uLL);
    *(GUID *)((char *)v75[1] - 152) = pReportMetadata.BucketId;
    *(GUID *)((char *)v75[1] - 136) = pReportMetadata.ReportId;
    *((_QWORD *)v75[1] - 15) = pReportMetadata.CreationTime;
    *((_QWORD *)v75[1] - 14) = pReportMetadata.SizeInBytes;
    *((_QWORD *)v75[1] - 15) = pReportMetadata.CreationTime;
    v34 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v75[1] - 13,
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v35);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
    *((_DWORD *)v75[1] - 24) = pReportMetadata.ReportStatus;
    *(GUID *)((char *)v75[1] - 92) = pReportMetadata.ReportIntegratorId;
    v37 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(
            (wchar_t **)v75[1] - 7,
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v38);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
            (wchar_t **)v75[1] - 6,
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v41);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
            (wchar_t **)v75[1] - 5,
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v44);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
            (wchar_t **)v75[1] - 4,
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
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v47);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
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
            (wchar_t **)v75[1] - 3,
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
        operator delete(v21, v50);
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v50);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v51);
        __debugbreak();
      }
      goto LABEL_124;
    }
    *((_QWORD *)v75[1] - 2) = pReportMetadata.LegacyBucketId;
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
        operator delete(v21, v65);
      v81 = 0;
      lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v65);
      if ( v75[0] )
      {
        std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
        *(_OWORD *)v75 = 0LL;
        v76 = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
      if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x12FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          v66);
        __debugbreak();
      }
      goto LABEL_124;
    }
    if ( v21 )
      operator delete(v21, v64);
  }
  v83 = 0LL;
  v84 = 0LL;
  v53 = pReportMetadata.FileNames;
  while ( *FileNames )
  {
    if ( *v53 )
    {
      ++v53;
    }
    else
    {
      v54 = std::wstring::wstring(v91, FileNames);
      std::vector<std::wstring>::emplace_back<std::wstring>((__int64)&v83, (__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v91);
      FileNames = ++v53;
    }
  }
  v55 = (__int64)(*((_QWORD *)&v83 + 1) - v83) >> 5;
  *((_DWORD *)v75[1] - 16) = v55;
  if ( !(_DWORD)v55 )
  {
LABEL_116:
    std::vector<std::wstring>::_Tidy((char **)&v83);
    goto LABEL_117;
  }
  v56 = operator new[](8LL * (unsigned int)v55, (const struct std::nothrow_t *)&std::nothrow);
  *((_QWORD *)v75[1] - 9) = v56;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v55 )
    {
      v10 = 0;
      goto LABEL_116;
    }
    v58 = (const wchar_t *)(v83 + 32 * i);
    if ( *((_QWORD *)v58 + 3) >= 8uLL )
      v58 = *(const wchar_t **)v58;
    v59 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString((wchar_t **)(*((_QWORD *)v75[1] - 9) + 8 * i), v58);
    v60 = v59;
    if ( v59 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x137E,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v59);
  std::vector<std::wstring>::_Tidy((char **)&v83);
  if ( v21 )
    operator delete(v21, v61);
  v81 = 0;
  lambda_f29660a48c731e45cbd9e15829ec102e_::operator()((__int64 **)&v80, v61);
  if ( v75[0] )
  {
    std::_Deallocate<16,0>((char *)v75[0], (const struct std::nothrow_t *)(8064 * ((v76 - (char *)v75[0]) / 8064)));
    *(_OWORD *)v75 = 0LL;
    v76 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t const *,void (wchar_t const *),&void WerpFreeString(wchar_t const *),wistd::integral_constant<unsigned __int64,0>,wchar_t const *,wchar_t const *,0,std::nullptr_t>>(&ppszReportKey);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void WerStoreClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)&phReportStore);
  if ( (unsigned __int64)(v78 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x12FE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      v62);
    __debugbreak();
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v78);
  return v60;
}
