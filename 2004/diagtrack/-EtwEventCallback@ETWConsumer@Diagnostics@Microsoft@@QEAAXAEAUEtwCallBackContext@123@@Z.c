/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18004F710
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18004F620 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801CD2E0 (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180227BC0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180029440 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18004E6C8 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E874 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x1800504C0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180050E90 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005111C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180051238 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180051660 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180051BF8 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180052350 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180089AA8 (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_180089AA8.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DA3C8 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800DB958 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DBA48 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180105CEC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18010975C (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x180109850 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010E244 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801502F4 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=17 #try_helpers=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *a2)
{
  __int64 v4; // rcx
  _DWORD *v5; // rdi
  char v6; // cl
  __int64 v7; // r8
  const struct std::nothrow_t *v8; // rdx
  int EventInformation; // ebx
  const struct std::nothrow_t *v10; // rdx
  __int64 v11; // r13
  __int64 v12; // rax
  unsigned __int16 *v13; // r14
  Microsoft::Diagnostics::Tenant *v14; // rsi
  int v15; // eax
  _QWORD *v16; // rdi
  _QWORD *v17; // rbx
  __int64 *v18; // r10
  char *v19; // r9
  unsigned __int64 v20; // rsi
  Microsoft::Diagnostics::Tenant *v21; // rdx
  Microsoft::Diagnostics::Tenant *v22; // rcx
  unsigned __int16 *v23; // rax
  int v24; // r11d
  signed __int64 v25; // r9
  unsigned __int16 v26; // dx
  int v27; // r9d
  _QWORD *v28; // r11
  char v29; // bl
  int v30; // eax
  Microsoft::Diagnostics::HeartBeat **v31; // rsi
  struct Microsoft::Diagnostics::ETWTriggerInst *v32; // rbx
  Microsoft::Diagnostics::SettingsManager *v33; // rdi
  _OWORD *v34; // rax
  _QWORD *CachedGroupInfo; // rax
  __int64 v36; // rdx
  std::_Ref_count_base *v37; // rcx
  const struct std::nothrow_t *v38; // rdx
  _QWORD *v39; // rax
  unsigned __int64 v40; // r11
  Microsoft::Diagnostics::Tenant *v41; // rcx
  int v42; // r10d
  signed __int64 v43; // r9
  unsigned __int16 v44; // dx
  Microsoft::Diagnostics::Tenant *v45; // rbx
  _QWORD *v46; // rsi
  __int64 *v47; // r10
  char *v48; // r9
  unsigned __int64 v49; // rdi
  Microsoft::Diagnostics::Tenant *v50; // rdx
  Microsoft::Diagnostics::Tenant *v51; // rcx
  unsigned __int16 *v52; // rax
  int v53; // ebx
  signed __int64 v54; // r9
  unsigned __int16 v55; // dx
  _QWORD *v56; // rax
  unsigned __int64 v57; // r10
  Microsoft::Diagnostics::Tenant *v58; // rcx
  signed __int64 v59; // r14
  unsigned __int16 v60; // dx
  unsigned __int16 i; // dx
  _QWORD *v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v65; // rdi
  std::_Ref_count_base *v66; // rax
  __int64 v67; // rcx
  __int64 v68; // r9
  std::_Ref_count_base *v69; // rbx
  std::_Ref_count_base *v70; // rcx
  _QWORD *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rcx
  int v74; // edi
  int v75; // ebx
  struct Microsoft::Diagnostics::ETWTriggerInst *v76; // rax
  __int128 v77; // rax
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // rax
  int v81; // [rsp+20h] [rbp-388h]
  __int64 v82; // [rsp+30h] [rbp-378h] BYREF
  Microsoft::Diagnostics::Tenant *v83; // [rsp+38h] [rbp-370h] BYREF
  struct Microsoft::Diagnostics::ETWTriggerInst *v84[2]; // [rsp+40h] [rbp-368h] BYREF
  __int64 v85; // [rsp+50h] [rbp-358h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v86; // [rsp+58h] [rbp-350h]
  void *v87; // [rsp+60h] [rbp-348h]
  __int128 v88; // [rsp+70h] [rbp-338h]
  __int64 v89; // [rsp+80h] [rbp-328h] BYREF
  char *v90; // [rsp+88h] [rbp-320h] BYREF
  std::_Ref_count_base *v91[2]; // [rsp+90h] [rbp-318h] BYREF
  _QWORD v92[3]; // [rsp+A0h] [rbp-308h] BYREF
  __int64 v93; // [rsp+B8h] [rbp-2F0h] BYREF
  std::_Ref_count_base *v94; // [rsp+C0h] [rbp-2E8h]
  __int64 v95; // [rsp+C8h] [rbp-2E0h] BYREF
  char v96; // [rsp+D0h] [rbp-2D8h]
  const struct Microsoft::Diagnostics::ETWTriggerInst *v97; // [rsp+D8h] [rbp-2D0h] BYREF
  std::_Ref_count_base *v98; // [rsp+E0h] [rbp-2C8h]
  _OWORD v99[3]; // [rsp+F0h] [rbp-2B8h] BYREF
  __int64 v100; // [rsp+120h] [rbp-288h]
  void *v101; // [rsp+128h] [rbp-280h]
  __int64 v102; // [rsp+130h] [rbp-278h]
  __int128 v103; // [rsp+140h] [rbp-268h] BYREF
  __int128 v104; // [rsp+150h] [rbp-258h]
  const wchar_t *v105; // [rsp+160h] [rbp-248h]
  __int64 v106; // [rsp+168h] [rbp-240h]
  const wchar_t *v107; // [rsp+170h] [rbp-238h]
  __int64 v108; // [rsp+178h] [rbp-230h]
  const wchar_t *v109; // [rsp+180h] [rbp-228h]
  __int64 v110; // [rsp+188h] [rbp-220h]
  wchar_t *v111; // [rsp+190h] [rbp-218h]
  __int64 v112; // [rsp+198h] [rbp-210h]
  __int128 v113; // [rsp+1A0h] [rbp-208h] BYREF
  __int128 v114; // [rsp+1B0h] [rbp-1F8h] BYREF
  __int128 v115; // [rsp+1C0h] [rbp-1E8h] BYREF
  __int128 v116; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int128 v117; // [rsp+1E0h] [rbp-1C8h] BYREF
  __int128 v118; // [rsp+1F0h] [rbp-1B8h] BYREF
  __int128 v119; // [rsp+200h] [rbp-1A8h] BYREF
  __int128 v120; // [rsp+210h] [rbp-198h] BYREF
  __int64 v121; // [rsp+220h] [rbp-188h] BYREF
  std::_Ref_count_base *v122; // [rsp+228h] [rbp-180h]
  __int128 v123; // [rsp+230h] [rbp-178h] BYREF
  std::_Ref_count_base *v124; // [rsp+248h] [rbp-160h]
  _QWORD v125[4]; // [rsp+250h] [rbp-158h] BYREF
  __int128 v126; // [rsp+270h] [rbp-138h] BYREF
  _BYTE v127[32]; // [rsp+280h] [rbp-128h] BYREF
  _BYTE v128[32]; // [rsp+2A0h] [rbp-108h] BYREF
  _BYTE v129[32]; // [rsp+2C0h] [rbp-E8h] BYREF
  _BYTE v130[144]; // [rsp+2E0h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  v86 = this;
  v92[2] = this;
  v92[1] = a2;
  LOBYTE(v82) = 0;
  v4 = *((_QWORD *)a2 + 3);
  if ( *(_QWORD *)(v4 + 24) == __PAIR64__(
                                 *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                                 832560233)
    && *(_DWORD *)(v4 + 32) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
    && *(_DWORD *)(v4 + 36) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032ED45);
    if ( !*(_WORD *)a2 )
    {
      v111 = word_1802EBAA0;
      v112 = 0LL;
      v123 = (unsigned __int64)word_1802EBAA0;
      *(_QWORD *)&v88 = word_1802EBAA0;
      *((_QWORD *)&v88 + 1) = 0LL;
      v113 = (unsigned __int64)word_1802EBAA0;
      v79 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
              v130,
              &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
              &v113,
              &v123);
      std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef>(&v93, v79);
      Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v130);
      v80 = v93;
      *(_BYTE *)(v93 + 573) |= 0x10u;
      *(_BYTE *)(v80 + 572) &= ~0x40u;
      Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable((_DWORD)this, (unsigned int)&v93, 0, 0, 0, 0LL);
      if ( v94 )
        std::_Ref_count_base::_Decref(v94);
    }
    return;
  }
  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  v5 = operator new(0x3F0uLL);
  v89 = (__int64)v5;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  v90 = (char *)(v5 + 4);
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)(v5 + 4));
  *((_QWORD *)v5 + 2) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)v5 + 74) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)(v5 + 214));
  *((_BYTE *)v5 + 992) &= 0xFCu;
  *((_QWORD *)v5 + 125) = 0LL;
  *(_OWORD *)v84 = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    v84,
    (__int64)(v5 + 4),
    (__int64)v5);
  v6 = 0;
  if ( *(_WORD *)a2 == 1 )
    v6 = 32;
  *((_BYTE *)v84[0] + 572) = *((_BYTE *)v84[0] + 572) & 0xDF | v6;
  *((_DWORD *)v84[0] + 66) = *((_DWORD *)a2 + 8);
  v7 = *((_QWORD *)a2 + 3);
  if ( *(_BYTE *)(v7 + 43) == 11 )
  {
LABEL_8:
    *((_BYTE *)v84[0] + 929) = 1;
  }
  else
  {
    for ( i = 0; i < *(_WORD *)(v7 + 84); ++i )
    {
      if ( *(_WORD *)(*(_QWORD *)(v7 + 88) + 16LL * i + 2) == 11 )
        goto LABEL_8;
    }
    *((_BYTE *)v84[0] + 929) = 0;
  }
  Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 108, *((const struct _EVENT_RECORD **)a2 + 3));
  memset(v99, 0, sizeof(v99));
  v100 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v87 = 0LL;
  LODWORD(v85) = 0;
  EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                       (PSRWLOCK)this + 108,
                       *((struct _EVENT_RECORD **)a2 + 3),
                       (struct Performance::TdhTools::CEventInformation *)v99,
                       (__int64)&v85);
  if ( EventInformation < 0 )
  {
    if ( (_DWORD)v85 != 1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x2D2,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)(unsigned int)EventInformation,
        v81);
      Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
        this,
        *((_QWORD *)a2 + 3),
        (unsigned int)v85,
        (unsigned int)EventInformation);
    }
    if ( v87 )
      operator delete(v87, v8);
    if ( v101 )
      operator delete(v101, v8);
    if ( !v84[1] )
      return;
LABEL_122:
    std::_Ref_count_base::_Decref(v84[1]);
    return;
  }
  Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
    v84[0],
    *((const struct _EVENT_RECORD **)a2 + 3),
    (const struct Performance::TdhTools::CEventInformation *)v99,
    *((_BYTE *)this + 80));
  if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v84[0]) )
  {
    if ( v87 )
      operator delete(v87, v10);
    if ( v101 )
      operator delete(v101, v10);
    if ( !v84[1] )
      return;
    goto LABEL_122;
  }
  v11 = *((_QWORD *)&xmmword_180382A40 + 1);
  v12 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v84[0] + 48LL))(v84[0]);
  v13 = (unsigned __int16 *)(v12 + 16);
  v14 = *(Microsoft::Diagnostics::Tenant **)(v12 + 32);
  v83 = v14;
  if ( *(_QWORD *)(v12 + 40) >= 8uLL )
    v13 = *(unsigned __int16 **)v13;
  v15 = _Mtx_lock((_Mtx_t)(v11 + 1280));
  if ( v15 )
  {
    std::_Throw_C_error(v15);
LABEL_133:
    std::_Throw_C_error(v30);
    goto LABEL_134;
  }
  v16 = *(_QWORD **)v11;
  v17 = *(_QWORD **)v11;
  v18 = *(__int64 **)(*(_QWORD *)v11 + 8LL);
  if ( *((_BYTE *)v18 + 25) )
    goto LABEL_56;
  do
  {
    v19 = (char *)(v18 + 4);
    v20 = v18[6];
    if ( (unsigned __int64)v18[7] >= 8 )
      v19 = *(char **)v19;
    v21 = v83;
    v22 = v83;
    if ( (unsigned __int64)v83 >= v20 )
      v22 = (Microsoft::Diagnostics::Tenant *)v18[6];
    v23 = v13;
    v24 = 0;
    if ( v22 )
    {
      v25 = v19 - (char *)v13;
      while ( 1 )
      {
        v26 = *(unsigned __int16 *)((char *)v23 + v25);
        if ( v26 < *v23 )
        {
          v24 = -1;
          goto LABEL_50;
        }
        if ( v26 > *v23 )
          break;
        if ( v22 == (Microsoft::Diagnostics::Tenant *)1 )
          goto LABEL_50;
        v22 = (Microsoft::Diagnostics::Tenant *)((char *)v22 - 1);
        ++v23;
      }
      v24 = 1;
LABEL_50:
      v21 = v83;
    }
    if ( v24 )
    {
      if ( v24 < 0 )
        goto LABEL_53;
    }
    else if ( v20 < (unsigned __int64)v21 )
    {
LABEL_53:
      v18 = (__int64 *)v18[2];
      continue;
    }
    v17 = v18;
    v18 = (__int64 *)*v18;
  }
  while ( !*((_BYTE *)v18 + 25) );
  v14 = v83;
LABEL_56:
  if ( v17 == v16 )
    goto LABEL_75;
  v39 = v17 + 4;
  v40 = v17[6];
  if ( v17[7] >= 8uLL )
    v39 = (_QWORD *)*v39;
  v41 = (Microsoft::Diagnostics::Tenant *)v17[6];
  if ( v40 >= (unsigned __int64)v14 )
    v41 = v14;
  v42 = 0;
  if ( v41 )
  {
    v43 = (char *)v13 - (char *)v39;
    while ( 1 )
    {
      v44 = *(_WORD *)((char *)v39 + v43);
      if ( v44 < *(_WORD *)v39 )
      {
        v42 = -1;
        goto LABEL_73;
      }
      if ( v44 > *(_WORD *)v39 )
        break;
      if ( v41 == (Microsoft::Diagnostics::Tenant *)1 )
        goto LABEL_73;
      v41 = (Microsoft::Diagnostics::Tenant *)((char *)v41 - 1);
      v39 = (_QWORD *)((char *)v39 + 2);
    }
    v42 = 1;
  }
LABEL_73:
  if ( !v42 )
  {
    if ( (unsigned __int64)v14 >= v40 )
      goto LABEL_76;
LABEL_75:
    v17 = *(_QWORD **)v11;
    goto LABEL_76;
  }
  if ( v42 < 0 )
    goto LABEL_75;
LABEL_76:
  if ( v17 != v16 )
    goto LABEL_152;
  v46 = *(_QWORD **)(v11 + 16);
  v28 = v46;
  v47 = (__int64 *)v46[1];
  while ( !*((_BYTE *)v47 + 25) )
  {
    v48 = (char *)(v47 + 4);
    v49 = v47[6];
    if ( (unsigned __int64)v47[7] >= 8 )
      v48 = *(char **)v48;
    v50 = v83;
    v51 = v83;
    if ( (unsigned __int64)v83 >= v49 )
      v51 = (Microsoft::Diagnostics::Tenant *)v47[6];
    v52 = v13;
    v53 = 0;
    if ( v51 )
    {
      v54 = v48 - (char *)v13;
      while ( 1 )
      {
        v55 = *(unsigned __int16 *)((char *)v52 + v54);
        if ( v55 < *v52 )
        {
          v53 = -1;
          goto LABEL_89;
        }
        if ( v55 > *v52 )
          break;
        if ( v51 == (Microsoft::Diagnostics::Tenant *)1 )
          goto LABEL_89;
        v51 = (Microsoft::Diagnostics::Tenant *)((char *)v51 - 1);
        ++v52;
      }
      v53 = 1;
LABEL_89:
      v50 = v83;
    }
    if ( v53 )
    {
      if ( v53 >= 0 )
        goto LABEL_106;
    }
    else if ( v49 >= (unsigned __int64)v50 )
    {
LABEL_106:
      v28 = v47;
      v47 = (__int64 *)*v47;
      continue;
    }
    v47 = (__int64 *)v47[2];
  }
  if ( v28 == v46 )
  {
LABEL_28:
    v28 = *(_QWORD **)(v11 + 16);
    goto LABEL_29;
  }
  v56 = v28 + 4;
  v57 = v28[6];
  if ( v28[7] >= 8uLL )
    v56 = (_QWORD *)*v56;
  v58 = (Microsoft::Diagnostics::Tenant *)v28[6];
  if ( v57 >= (unsigned __int64)v83 )
    v58 = v83;
  v27 = 0;
  if ( v58 )
  {
    v59 = (char *)v13 - (char *)v56;
    while ( 1 )
    {
      v60 = *(_WORD *)((char *)v56 + v59);
      if ( v60 < *(_WORD *)v56 )
      {
        v27 = -1;
        goto LABEL_26;
      }
      if ( v60 > *(_WORD *)v56 )
        break;
      if ( v58 == (Microsoft::Diagnostics::Tenant *)1 )
        goto LABEL_26;
      v58 = (Microsoft::Diagnostics::Tenant *)((char *)v58 - 1);
      v56 = (_QWORD *)((char *)v56 + 2);
    }
    v27 = 1;
  }
LABEL_26:
  if ( !v27 )
  {
    if ( (unsigned __int64)v83 >= v57 )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( v27 < 0 )
    goto LABEL_28;
LABEL_29:
  if ( v28 == v46 )
  {
    v29 = 0;
    goto LABEL_31;
  }
LABEL_152:
  v29 = 1;
LABEL_31:
  v30 = _Mtx_unlock((_Mtx_t)(v11 + 1280));
  if ( v30 )
    goto LABEL_133;
  if ( !v29 )
    goto LABEL_33;
  v71 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v84[0] + 48LL))(v84[0])
                 + 16);
  v72 = v71[2];
  if ( v71[3] >= 8uLL )
    v71 = (_QWORD *)*v71;
  *(_QWORD *)&v88 = v71;
  *((_QWORD *)&v88 + 1) = v72;
  v103 = v88;
  v95 = v11 + 1280;
  v96 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v11 + 1280));
  v96 = 1;
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    v11,
    v92,
    &v103);
  if ( v92[0] != *(_QWORD *)v11 )
  {
    v73 = *(_QWORD *)(v92[0] + 64LL);
    v74 = *(_DWORD *)(v73 + 64);
    v75 = *(_DWORD *)(v73 + 68);
    *(_DWORD *)(v73 + 68) = v75 + 1;
    v114 = *(_OWORD *)&off_1802CDA90;
    Microsoft::Diagnostics::EventMonitor::SaveValue(v73, &v114);
    std::_Mutex_base::unlock((std::_Mutex_base *)(v11 + 1280));
    goto LABEL_148;
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
    v11 + 16,
    &v90,
    &v103);
  if ( v90 == *(char **)(v11 + 16) )
  {
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v95);
  }
  else
  {
    v78 = *((_QWORD *)v90 + 8);
    v74 = *(_DWORD *)(v78 + 64);
    v75 = *(_DWORD *)(v78 + 68);
    *(_DWORD *)(v78 + 68) = v75 + 1;
    v115 = *(_OWORD *)&off_1802CDA90;
    Microsoft::Diagnostics::EventMonitor::SaveValue(v78, &v115);
    std::_Mutex_base::unlock((std::_Mutex_base *)(v11 + 1280));
LABEL_148:
    v76 = v84[0];
    *((_BYTE *)v84[0] + 573) |= 2u;
    *((_DWORD *)v76 + 141) = v74;
    *((_DWORD *)v76 + 142) = v75;
  }
  *(_QWORD *)&v77 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v84[0] + 48LL))(v84[0])
                  + 16;
  *((_QWORD *)&v77 + 1) = *(_QWORD *)(v77 + 16);
  if ( *(_QWORD *)(v77 + 24) >= 8uLL )
    *(_QWORD *)&v77 = *(_QWORD *)v77;
  v88 = v77;
  v116 = v77;
  Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v11, &v116, 0LL, 1LL);
LABEL_33:
  if ( ((_QWORD)xmmword_180382370 - qword_180382368) / 48LL )
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v84[0] + 48LL))(v84[0]);
  v83 = 0LL;
  v117 = *(_OWORD *)&off_1802CD7E0;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_180382A40, &v117, &v83) >= 0
    && (v45 = v83, (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(v83)) )
  {
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v84[0] + 72LL))(
      v84[0],
      &v118);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _QWORD *))(*(_QWORD *)v84[0] + 88LL))(
      v84[0],
      v125);
    v62 = v125;
    if ( v125[3] >= 8uLL )
      v62 = (_QWORD *)v125[0];
    *(_QWORD *)&v104 = v62;
    *((_QWORD *)&v104 + 1) = v125[2];
    v119 = v104;
    v120 = v118;
    if ( !Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent((__int64)v45, (void **)&v120, (void **)&v119) )
    {
      v31 = (Microsoft::Diagnostics::HeartBeat **)v86;
      goto LABEL_127;
    }
LABEL_134:
    if ( *(_DWORD *)&CallbackContext > 5u )
    {
      v89 = (__int64)L"DevHealthMon";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18032ECF2,
        v63,
        v64,
        (const wchar_t **)&v89);
    }
    v105 = L"DevHealthMon";
    v106 = 12LL;
    v107 = L"DHM";
    v108 = 3LL;
    v109 = L"c0f78615e10840f6bc939f78eb3d2e48-2690f64f-9a66-4979-ae31-460672e14835-7254";
    v110 = 74LL;
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(&v97, v84[0]);
    v65 = v97;
    v126 = s_DevHealthMonGroupId;
    std::wstring::wstring(v127);
    std::wstring::wstring(v128);
    std::wstring::wstring(v129);
    v66 = (std::_Ref_count_base *)operator new(0x80uLL);
    v91[0] = v66;
    *((_DWORD *)v66 + 2) = 1;
    *((_DWORD *)v66 + 3) = 1;
    *(_QWORD *)v66 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo((char *)v66 + 16, &v126);
    *(_OWORD *)v91 = 0LL;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      v91,
      v67,
      v68);
    v69 = v91[1];
    if ( v91[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v91[1] + 2);
      v69 = v91[1];
    }
    *((std::_Ref_count_base **)v65 + 67) = v91[0];
    v124 = (std::_Ref_count_base *)*((_QWORD *)v65 + 68);
    v70 = v124;
    *((_QWORD *)v65 + 68) = v69;
    if ( v70 )
      std::_Ref_count_base::_Decref(v70);
    if ( v69 )
      std::_Ref_count_base::_Decref(v69);
    std::wstring::_Tidy_deallocate(v129);
    std::wstring::_Tidy_deallocate(v128);
    std::wstring::_Tidy_deallocate(v127);
    v31 = (Microsoft::Diagnostics::HeartBeat **)v86;
    Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
      (Microsoft::Diagnostics::HeartBeat **)v86,
      (ULONGLONG)a2,
      &v97,
      (struct Performance::TdhTools::CEventInformation *)v99,
      &v82,
      1);
    if ( v98 )
      std::_Ref_count_base::_Decref(v98);
LABEL_127:
    std::wstring::_Tidy_deallocate(v125);
  }
  else
  {
    v31 = (Microsoft::Diagnostics::HeartBeat **)v86;
  }
  v32 = v84[0];
  v33 = qword_180382968;
  v34 = (_OWORD *)(*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v84[0] + 56LL))(v84[0]);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v33, &v121, v34);
  v36 = CachedGroupInfo[1];
  if ( v36 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v36 + 8));
    v36 = CachedGroupInfo[1];
  }
  *((_QWORD *)v32 + 67) = *CachedGroupInfo;
  v37 = (std::_Ref_count_base *)*((_QWORD *)v32 + 68);
  *((_QWORD *)v32 + 68) = v36;
  if ( v37 )
    std::_Ref_count_base::_Decref(v37);
  if ( v122 )
    std::_Ref_count_base::_Decref(v122);
  Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
    v31,
    (ULONGLONG)a2,
    v84,
    (struct Performance::TdhTools::CEventInformation *)v99,
    &v82,
    0);
  if ( v87 )
    operator delete(v87, v38);
  if ( v101 )
    operator delete(v101, v38);
  if ( v84[1] )
    std::_Ref_count_base::_Decref(v84[1]);
}
