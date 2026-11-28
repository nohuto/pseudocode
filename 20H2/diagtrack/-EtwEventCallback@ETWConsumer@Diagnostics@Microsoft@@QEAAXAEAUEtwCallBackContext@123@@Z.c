/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460
 * Callers:
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800290F0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801CC9EC (-SendTraceLogging@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELO.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802288F0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18002EE44 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180034500 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180051580 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18006BA10 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800999A4 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18009D4FC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18009D5AC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@H@-$_Tree@V_ea_18009D5AC.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B2190 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D6448 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800D6C68 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800D78FC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D7E90 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800D7FF0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800D82E4 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FE578 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FFA24 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180101690 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1801160D0 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801171CC (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801483DC (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18022FFF0 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *a2)
{
  std::_Ref_count_base *v4; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef *v5; // r14
  _DWORD *v6; // rbx
  char v7; // cl
  __int64 v8; // r8
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  const struct std::nothrow_t *v12; // rdx
  int EventInformation; // ebx
  const struct std::nothrow_t *v14; // rdx
  __int64 *v15; // r14
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // r12d
  int v23; // ebx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  struct Microsoft::Diagnostics::ETWTriggerInst *v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  __int64 v30; // rcx
  Microsoft::Diagnostics::Tenant *v31; // rbx
  _QWORD *v32; // rdx
  struct Microsoft::Diagnostics::ETWTriggerInst *v33; // r15
  _DWORD *v34; // r14
  char *v35; // rbx
  char *v36; // r14
  std::_Ref_count_base *v37; // rcx
  struct Microsoft::Diagnostics::ETWTriggerInst *v38; // rbx
  Microsoft::Diagnostics::SettingsManager *v39; // rdi
  __int64 v40; // rax
  __int64 CachedGroupInfo; // rax
  const struct std::nothrow_t *v42; // rdx
  unsigned int v43; // eax
  unsigned int v44; // ebx
  __int64 v45; // r8
  int UserDataCount; // [rsp+20h] [rbp-438h]
  int UserDataCounta; // [rsp+20h] [rbp-438h]
  __int64 v48; // [rsp+30h] [rbp-428h] BYREF
  _DWORD *v49; // [rsp+38h] [rbp-420h]
  struct Microsoft::Diagnostics::ETWTriggerInst *v50; // [rsp+40h] [rbp-418h] BYREF
  std::_Ref_count_base *v51; // [rsp+48h] [rbp-410h]
  char v52; // [rsp+50h] [rbp-408h]
  char v53; // [rsp+51h] [rbp-407h]
  char v54; // [rsp+52h] [rbp-406h]
  __int64 v55; // [rsp+54h] [rbp-404h] BYREF
  __int128 v56; // [rsp+60h] [rbp-3F8h] BYREF
  void *v57; // [rsp+70h] [rbp-3E8h]
  Microsoft::Diagnostics::Tenant *v58; // [rsp+78h] [rbp-3E0h] BYREF
  _DWORD *v59; // [rsp+80h] [rbp-3D8h] BYREF
  char *v60; // [rsp+88h] [rbp-3D0h]
  std::_Ref_count_base *v61; // [rsp+90h] [rbp-3C8h]
  int v62; // [rsp+98h] [rbp-3C0h]
  __int64 v63; // [rsp+A0h] [rbp-3B8h] BYREF
  struct Microsoft::Diagnostics::ETWConsumer::EtwCallBackContext *v64; // [rsp+A8h] [rbp-3B0h]
  Microsoft::Diagnostics::ETWConsumer *v65; // [rsp+B0h] [rbp-3A8h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B8h] [rbp-3A0h] BYREF
  char *v67; // [rsp+C8h] [rbp-390h]
  EVENT_DESCRIPTOR v68; // [rsp+D0h] [rbp-388h] BYREF
  _OWORD v69[3]; // [rsp+E0h] [rbp-378h] BYREF
  __int64 v70; // [rsp+110h] [rbp-348h]
  void *v71; // [rsp+118h] [rbp-340h]
  __int64 v72; // [rsp+120h] [rbp-338h]
  __m128i v73; // [rsp+130h] [rbp-328h] BYREF
  __m128i v74; // [rsp+140h] [rbp-318h] BYREF
  wchar_t *v75; // [rsp+150h] [rbp-308h]
  __int64 v76; // [rsp+158h] [rbp-300h]
  wchar_t *v77; // [rsp+160h] [rbp-2F8h]
  __int64 v78; // [rsp+168h] [rbp-2F0h]
  __int64 *v79; // [rsp+170h] [rbp-2E8h]
  char v80; // [rsp+178h] [rbp-2E0h]
  __int128 v81; // [rsp+180h] [rbp-2D8h] BYREF
  __int128 v82; // [rsp+190h] [rbp-2C8h]
  __m128i v83; // [rsp+1A0h] [rbp-2B8h] BYREF
  __int64 v84; // [rsp+1B0h] [rbp-2A8h]
  __int64 v85; // [rsp+1B8h] [rbp-2A0h]
  __int128 v86; // [rsp+1C0h] [rbp-298h] BYREF
  __int128 v87; // [rsp+1D0h] [rbp-288h] BYREF
  __int128 v88; // [rsp+1E0h] [rbp-278h] BYREF
  __int128 v89; // [rsp+1F0h] [rbp-268h] BYREF
  __int128 v90; // [rsp+200h] [rbp-258h] BYREF
  __int128 v91; // [rsp+210h] [rbp-248h] BYREF
  __int128 v92; // [rsp+220h] [rbp-238h] BYREF
  __int128 v93; // [rsp+230h] [rbp-228h] BYREF
  __int128 v94; // [rsp+240h] [rbp-218h] BYREF
  __int128 v95; // [rsp+250h] [rbp-208h] BYREF
  char v96[8]; // [rsp+260h] [rbp-1F8h] BYREF
  std::_Ref_count_base *v97; // [rsp+268h] [rbp-1F0h]
  _DWORD *v98; // [rsp+270h] [rbp-1E8h]
  __int128 v99; // [rsp+280h] [rbp-1D8h]
  __int128 v100; // [rsp+290h] [rbp-1C8h] BYREF
  __int128 v101; // [rsp+2A0h] [rbp-1B8h]
  __int128 v102; // [rsp+2B0h] [rbp-1A8h] BYREF
  __int128 v103; // [rsp+2C0h] [rbp-198h]
  __int128 v104; // [rsp+2D0h] [rbp-188h] BYREF
  __int128 v105; // [rsp+2E0h] [rbp-178h]
  _QWORD v106[4]; // [rsp+2F0h] [rbp-168h] BYREF
  __int16 v107; // [rsp+310h] [rbp-148h]
  __int16 v108; // [rsp+312h] [rbp-146h]
  __int64 v109; // [rsp+314h] [rbp-144h]
  __int16 v110; // [rsp+31Ch] [rbp-13Ch]
  __int128 v111; // [rsp+320h] [rbp-138h]
  int v112; // [rsp+330h] [rbp-128h]
  _BYTE v113[144]; // [rsp+340h] [rbp-118h] BYREF
  void *UserData; // [rsp+3D0h] [rbp-88h] BYREF
  int v115; // [rsp+3D8h] [rbp-80h]
  int v116; // [rsp+3DCh] [rbp-7Ch]
  void *v117; // [rsp+3E0h] [rbp-78h]
  int v118; // [rsp+3E8h] [rbp-70h]
  int v119; // [rsp+3ECh] [rbp-6Ch]
  void *v120; // [rsp+3F0h] [rbp-68h] BYREF
  int v121; // [rsp+3F8h] [rbp-60h]
  int v122; // [rsp+3FCh] [rbp-5Ch]
  void *v123; // [rsp+400h] [rbp-58h]
  int v124; // [rsp+408h] [rbp-50h]
  int v125; // [rsp+40Ch] [rbp-4Ch]
  const wchar_t *v126; // [rsp+410h] [rbp-48h]
  __int64 v127; // [rsp+418h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  try
  {
    v65 = this;
    v64 = a2;
    LOBYTE(v48) = 0;
    v4 = (std::_Ref_count_base *)*((_QWORD *)a2 + 3);
    if ( *((_QWORD *)v4 + 3) == __PAIR64__(
                                  *(unsigned int *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data2,
                                  832560233)
      && *((_DWORD *)v4 + 8) == *(_DWORD *)Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4
      && *((_DWORD *)v4 + 9) == *(_DWORD *)&Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid.Data4[4] )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 1) != 0 && (qword_18037D250 & 1) == qword_18037D250 )
      {
        *(_DWORD *)&v68.Id = 184549376;
        *(_DWORD *)&v68.Level = 4;
        v68.Keyword = 1LL;
        UserData = off_18037D240;
        v115 = *(unsigned __int16 *)off_18037D240;
        v116 = 2;
        v117 = &unk_1803316D3;
        v118 = 37;
        v119 = 1;
        LODWORD(v49) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &v68, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      if ( !*(_WORD *)a2 )
      {
        v75 = word_1802EF930;
        v76 = 0LL;
        v86 = (unsigned __int64)word_1802EF930;
        v77 = word_1802EF930;
        v78 = 0LL;
        v87 = (unsigned __int64)word_1802EF930;
        v5 = (const struct Microsoft::Diagnostics::ETWTriggerDef *)Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                                     v113,
                                                                     &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid,
                                                                     &v87,
                                                                     &v86);
        v6 = operator new(0x3F0uLL);
        v59 = v6;
        v6[2] = 1;
        v6[3] = 1;
        *(_QWORD *)v6 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
        Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v6 + 4), v5);
        *(_QWORD *)&v56 = v6 + 4;
        *((_QWORD *)&v56 + 1) = v6;
        Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v113);
        *((_BYTE *)v6 + 589) |= 0x10u;
        *((_BYTE *)v6 + 588) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable((_DWORD)this, (unsigned int)&v56, 0, 0, 0, 0LL);
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
      }
      return;
    }
    if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
      return;
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v50);
    v7 = 0;
    if ( *(_WORD *)a2 == 1 )
      v7 = 32;
    *((_BYTE *)v50 + 572) = *((_BYTE *)v50 + 572) & 0xDF | v7;
    *((_DWORD *)v50 + 66) = *((_DWORD *)a2 + 8);
    v8 = *((_QWORD *)a2 + 3);
    if ( *(_BYTE *)(v8 + 43) != 11 )
    {
      v9 = 0;
      v10 = *(_WORD *)(v8 + 84);
      if ( !v10 )
      {
LABEL_20:
        v52 = 0;
        *((_BYTE *)v50 + 929) = 0;
        goto LABEL_22;
      }
      v11 = *(_QWORD *)(v8 + 88);
      while ( *(_WORD *)(v11 + 16LL * v9 + 2) != 11 )
      {
        if ( ++v9 >= v10 )
          goto LABEL_20;
      }
    }
    v53 = 1;
    *((_BYTE *)v50 + 929) = 1;
LABEL_22:
    Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 108, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v69, 0, sizeof(v69));
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0LL;
    v84 = 0LL;
    v57 = 0LL;
    LODWORD(v55) = 0;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         (PSRWLOCK)this + 108,
                         *((struct _EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v69,
                         (__int64)&v55);
    if ( EventInformation < 0 )
    {
      if ( (_DWORD)v55 != 1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          (void *)0x2D2,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)EventInformation,
          UserDataCounta);
        Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(
          this,
          *((_QWORD *)a2 + 3),
          (unsigned int)v55,
          (unsigned int)EventInformation);
      }
      if ( v57 )
        operator delete(v57, v12);
      if ( v71 )
        operator delete(v71, v12);
      v4 = v51;
      if ( v51 )
        std::_Ref_count_base::_Decref(v51);
      return;
    }
    Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
      v50,
      *((const struct _EVENT_RECORD **)a2 + 3),
      (const struct Performance::TdhTools::CEventInformation *)v69,
      *((_BYTE *)this + 80));
    if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v50) )
    {
      if ( v57 )
        operator delete(v57, v14);
      if ( v71 )
        operator delete(v71, v14);
      v4 = v51;
      if ( v51 )
        std::_Ref_count_base::_Decref(v51);
      return;
    }
    v15 = (__int64 *)*((_QWORD *)&xmmword_180385A90 + 1);
    v16 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v50 + 48LL))(v50)
                   + 16);
    v17 = v16[2];
    if ( v16[3] >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)&v56 = v16;
    *((_QWORD *)&v56 + 1) = v17;
    v88 = v56;
    if ( !(unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(v15, &v88) )
      goto LABEL_60;
    v18 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v50 + 48LL))(v50)
                   + 16);
    v19 = v18[2];
    if ( v18[3] >= 8uLL )
      v18 = (_QWORD *)*v18;
    *(_QWORD *)&v56 = v18;
    *((_QWORD *)&v56 + 1) = v19;
    v81 = v56;
    v79 = v15 + 160;
    v80 = 0;
    v20 = _Mtx_lock((_Mtx_t)(v15 + 160));
    if ( v20 )
      std::_Throw_C_error(v20);
    v80 = 1;
    std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
      v15,
      &v63,
      &v81);
    v85 = *v15;
    if ( v63 == v85 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned __int64,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<std::wstring_view,std::less<void>,int>(
        v15 + 2,
        &v59,
        &v81);
      v98 = (_DWORD *)v15[2];
      if ( v59 == v98 )
      {
        v28 = _Mtx_unlock((_Mtx_t)(v15 + 160));
        if ( v28 )
          std::_Throw_C_error(v28);
        goto LABEL_57;
      }
      v25 = *((_QWORD *)v59 + 8);
      v22 = *(_DWORD *)(v25 + 64);
      v23 = *(_DWORD *)(v25 + 68);
      *(_DWORD *)(v25 + 68) = v23 + 1;
      v90 = *(_OWORD *)&off_1802D1A88;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v25, &v90);
      v26 = _Mtx_unlock((_Mtx_t)(v15 + 160));
      if ( v26 )
        std::_Throw_C_error(v26);
    }
    else
    {
      v21 = *(_QWORD *)(v63 + 64);
      v22 = *(_DWORD *)(v21 + 64);
      v23 = *(_DWORD *)(v21 + 68);
      *(_DWORD *)(v21 + 68) = v23 + 1;
      v89 = *(_OWORD *)&off_1802D1A88;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v21, &v89);
      v24 = _Mtx_unlock((_Mtx_t)(v15 + 160));
      if ( v24 )
        std::_Throw_C_error(v24);
    }
    v27 = v50;
    *((_BYTE *)v50 + 573) |= 2u;
    *((_DWORD *)v27 + 141) = v22;
    *((_DWORD *)v27 + 142) = v23;
LABEL_57:
    v62 = 0;
    v29 = (_QWORD *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v50 + 48LL))(v50)
                   + 16);
    v30 = v29[2];
    if ( v29[3] >= 8uLL )
      v29 = (_QWORD *)*v29;
    *(_QWORD *)&v56 = v29;
    *((_QWORD *)&v56 + 1) = v30;
    v91 = v56;
    Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v15, &v91, 0LL, 1LL);
LABEL_60:
    v54 = 0;
    if ( ((_QWORD)xmmword_180385360 - qword_180385358) / 48LL )
    {
      v109 = 0LL;
      v110 = 0;
      v111 = 0LL;
      v112 = 0;
      LOWORD(v49) = 1;
      v108 = 1;
      BYTE1(v49) = *(_BYTE *)((*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v50 + 48LL))(v50)
                            + 48);
      v107 = (__int16)v49;
    }
    v58 = 0LL;
    v92 = *(_OWORD *)&off_1802DDCA0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_180385A90, &v92, &v58) >= 0 )
    {
      v31 = v58;
      if ( Microsoft::Diagnostics::Tenant::IsEnabled(v58) )
      {
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, __int128 *))(*(_QWORD *)v50 + 72LL))(
          v50,
          &v93);
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *, _QWORD *))(*(_QWORD *)v50 + 88LL))(
          v50,
          v106);
        v32 = v106;
        if ( v106[3] >= 8uLL )
          v32 = (_QWORD *)v106[0];
        *(_QWORD *)&v82 = v32;
        *((_QWORD *)&v82 + 1) = v106[2];
        v94 = v82;
        v95 = v93;
        if ( (unsigned __int8)Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(v31, &v95, &v94) )
        {
          if ( *(_DWORD *)&CallbackContext > 5u )
          {
            v126 = L"DevHealthMon";
            v127 = 26LL;
            *(_DWORD *)&EventDescriptor.Id = 184549376;
            *(_DWORD *)&EventDescriptor.Level = 5;
            EventDescriptor.Keyword = 0LL;
            v120 = off_18037D240;
            v121 = *(unsigned __int16 *)off_18037D240;
            v122 = 2;
            v123 = &unk_180331680;
            v124 = 71;
            v125 = 1;
            LODWORD(v49) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v120);
          }
          v83.m128i_i64[0] = (__int64)L"DevHealthMon";
          v83.m128i_i64[1] = 12LL;
          v73.m128i_i64[0] = (__int64)L"DHM";
          v73.m128i_i64[1] = 3LL;
          v74.m128i_i64[0] = (__int64)L"c0f78615e10840f6bc939f78eb3d2e48-2690f64f-9a66-4979-ae31-460672e14835-7254";
          v74.m128i_i64[1] = 74LL;
          v33 = v50;
          v34 = operator new(0x3F0uLL);
          v49 = v34;
          v34[2] = 1;
          v34[3] = 1;
          *(_QWORD *)v34 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
          v35 = (char *)(v34 + 4);
          v67 = (char *)(v34 + 4);
          Microsoft::Diagnostics::ITriggerInst::ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)(v34 + 4), v33);
          *((_QWORD *)v34 + 2) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
          *((_QWORD *)v34 + 74) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
          Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
            (Microsoft::Diagnostics::ETWTriggerDef *)(v34 + 214),
            (struct Microsoft::Diagnostics::ETWTriggerInst *)((char *)v33 + 840));
          *((_BYTE *)v34 + 992) ^= (*((_BYTE *)v33 + 976) ^ *((_BYTE *)v34 + 992)) & 1;
          *((_BYTE *)v34 + 992) ^= (*((_BYTE *)v34 + 992) ^ *((_BYTE *)v33 + 976)) & 2;
          *((_QWORD *)v34 + 125) = *((_QWORD *)v33 + 123);
          v60 = (char *)(v34 + 4);
          v61 = (std::_Ref_count_base *)v34;
          v99 = s_DevHealthMonGroupId;
          std::wstring::wstring(&v100, &v83);
          std::wstring::wstring(&v102, &v73);
          std::wstring::wstring(&v104, &v74);
          v36 = (char *)operator new(0x80uLL);
          v67 = v36;
          *((_DWORD *)v36 + 2) = 1;
          *((_DWORD *)v36 + 3) = 1;
          *(_QWORD *)v36 = &std::_Ref_count_obj<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
          *((_OWORD *)v36 + 1) = v99;
          *((_QWORD *)v36 + 6) = 0LL;
          *((_QWORD *)v36 + 7) = 0LL;
          *((_OWORD *)v36 + 2) = v100;
          *((_OWORD *)v36 + 3) = v101;
          *(_QWORD *)&v101 = 0LL;
          *((_QWORD *)&v101 + 1) = 7LL;
          LOWORD(v100) = 0;
          *((_QWORD *)v36 + 10) = 0LL;
          *((_QWORD *)v36 + 11) = 0LL;
          *((_OWORD *)v36 + 4) = v102;
          *((_OWORD *)v36 + 5) = v103;
          *(_QWORD *)&v103 = 0LL;
          *((_QWORD *)&v103 + 1) = 7LL;
          LOWORD(v102) = 0;
          *((_QWORD *)v36 + 14) = 0LL;
          *((_QWORD *)v36 + 15) = 0LL;
          *((_OWORD *)v36 + 6) = v104;
          *((_OWORD *)v36 + 7) = v105;
          *(_QWORD *)&v105 = 0LL;
          *((_QWORD *)&v105 + 1) = 7LL;
          LOWORD(v104) = 0;
          _InterlockedIncrement((volatile signed __int32 *)v36 + 2);
          *((_QWORD *)v35 + 67) = v36 + 16;
          v37 = (std::_Ref_count_base *)*((_QWORD *)v35 + 68);
          *((_QWORD *)v35 + 68) = v36;
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v36);
          std::wstring::_Tidy_deallocate(&v104);
          std::wstring::_Tidy_deallocate(&v102);
          std::wstring::_Tidy_deallocate(&v100);
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
          {
            LOWORD(v49) = 257;
            *(_WORD *)(v60 + 273) = 257;
          }
          Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)&v48, 1);
          if ( v61 )
            std::_Ref_count_base::_Decref(v61);
        }
        std::wstring::_Tidy_deallocate(v106);
      }
    }
    v38 = v50;
    v39 = qword_1803859B8;
    v40 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v50 + 56LL))(v50);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(v39, v96, v40);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((char *)v38 + 536, CachedGroupInfo);
    if ( v97 )
      std::_Ref_count_base::_Decref(v97);
    Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)&v48, 0);
    if ( v57 )
      operator delete(v57, v42);
    if ( v71 )
      operator delete(v71, v42);
    v4 = v51;
    if ( v51 )
      std::_Ref_count_base::_Decref(v51);
  }
  catch ( ... )
  {
    v43 = wil::ResultFromCaughtException(v4);
    v44 = v43;
    v45 = 13LL;
    if ( (_BYTE)v48 )
    {
      v45 = (unsigned int)(v43 != -2147024882) + 10;
    }
    else if ( v43 == -2147024882 )
    {
      v45 = 12LL;
    }
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v65, *((_QWORD *)v64 + 3), v45, v43);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x33B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v44,
      UserDataCount);
  }
}
