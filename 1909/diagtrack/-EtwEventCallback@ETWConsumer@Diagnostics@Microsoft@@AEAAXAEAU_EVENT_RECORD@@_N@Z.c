/*
 * XREFs of ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801B63F8
 * Callers:
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801BB400 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1801BB4B0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800436A8 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800633D0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18006A504 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@UProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18009F404 (--$make_shared@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@UProviderG.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800A1060 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800A4544 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z @ 0x1800C950C (-LogTriggerEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrigger@23@AEBVITriggerInst@23@@Z.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180121330 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1801B3164 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VETWTrigge.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@$$QEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801B3214 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@VETWTriggerDef@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801B7D38 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x1801B87C0 (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodi.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEA_KAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@VAuthorizationInfo@23@_N55@Z @ 0x1801B91B0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VETWTriggerInst@Diag.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x1801BAFF0 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801C99F4 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1801CC224 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801DFB14 (-IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK1@Z @ 0x1802292B8 (-GetSerialNumbers@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18022938C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180229460 (-IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180289450 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x180289E44 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::ETWConsumer::EtwEventCallback(
        Microsoft::Diagnostics::ETWConsumer *this,
        struct _EVENT_RECORD *a2,
        bool a3)
{
  BOOL IsEqualGUID; // eax
  __int64 v7; // rdx
  wil *v8; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef *v9; // rdx
  __int64 v10; // rax
  int v11; // r15d
  struct _EVENT_RECORD *v12; // rdx
  int EventInformation; // eax
  unsigned int v14; // ebx
  Microsoft::Diagnostics::EventMonitorManager *v15; // rbx
  __int64 v16; // rdx
  struct _EVENT_RECORD *v17; // rcx
  _QWORD *v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // rsi
  __int64 *v22; // rax
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rbx
  std::_Ref_count_base *v25; // rcx
  struct _EVENT_RECORD *v26; // rbx
  Microsoft::Diagnostics::SettingsManager *v27; // rsi
  __int128 *v28; // rax
  __int64 *CachedGroupInfo; // rax
  __int64 v30; // rdx
  std::_Ref_count_base *v31; // rcx
  unsigned int v32; // ebx
  __int64 v33; // r8
  int v34; // [rsp+38h] [rbp-3B0h]
  struct _EVENT_RECORD *v35; // [rsp+50h] [rbp-398h] BYREF
  std::_Ref_count_base *v36; // [rsp+58h] [rbp-390h]
  char v37; // [rsp+60h] [rbp-388h]
  _DWORD v38[3]; // [rsp+64h] [rbp-384h] BYREF
  int v39; // [rsp+70h] [rbp-378h] BYREF
  int v40; // [rsp+74h] [rbp-374h] BYREF
  Microsoft::Diagnostics::Tenant *v41[2]; // [rsp+78h] [rbp-370h] BYREF
  int v42; // [rsp+88h] [rbp-360h]
  struct _EVENT_RECORD *v43; // [rsp+90h] [rbp-358h]
  Microsoft::Diagnostics::ETWConsumer *v44; // [rsp+98h] [rbp-350h]
  __int64 v45; // [rsp+A0h] [rbp-348h] BYREF
  std::_Ref_count_base *v46; // [rsp+A8h] [rbp-340h]
  __int64 v47; // [rsp+B0h] [rbp-338h] BYREF
  std::_Ref_count_base *v48; // [rsp+B8h] [rbp-330h]
  __int64 v49[2]; // [rsp+C0h] [rbp-328h] BYREF
  __int128 v50; // [rsp+D0h] [rbp-318h]
  __int128 v51; // [rsp+E0h] [rbp-308h]
  __int64 v52; // [rsp+F0h] [rbp-2F8h]
  void *v53; // [rsp+F8h] [rbp-2F0h]
  __int64 v54; // [rsp+100h] [rbp-2E8h]
  const WCHAR *v55; // [rsp+110h] [rbp-2D8h]
  __int64 v56; // [rsp+118h] [rbp-2D0h]
  const WCHAR *v57; // [rsp+120h] [rbp-2C8h]
  __int64 v58; // [rsp+128h] [rbp-2C0h]
  __int128 v59; // [rsp+130h] [rbp-2B8h]
  const void *v60[2]; // [rsp+140h] [rbp-2A8h] BYREF
  const void *v61[2]; // [rsp+150h] [rbp-298h] BYREF
  const void *v62[2]; // [rsp+160h] [rbp-288h] BYREF
  __int128 v63; // [rsp+170h] [rbp-278h] BYREF
  __int128 v64; // [rsp+180h] [rbp-268h] BYREF
  __int128 v65; // [rsp+190h] [rbp-258h] BYREF
  __int128 v66; // [rsp+1A0h] [rbp-248h] BYREF
  __int128 v67; // [rsp+1B0h] [rbp-238h] BYREF
  __int128 v68; // [rsp+1C0h] [rbp-228h] BYREF
  __int128 v69; // [rsp+1D0h] [rbp-218h] BYREF
  __int128 v70; // [rsp+1E0h] [rbp-208h] BYREF
  __int128 v71; // [rsp+1F0h] [rbp-1F8h] BYREF
  __int64 v72; // [rsp+200h] [rbp-1E8h] BYREF
  std::_Ref_count_base *v73; // [rsp+208h] [rbp-1E0h]
  __int64 v74; // [rsp+210h] [rbp-1D8h] BYREF
  std::_Ref_count_base *v75; // [rsp+218h] [rbp-1D0h]
  __int64 v76; // [rsp+220h] [rbp-1C8h]
  __int128 v77; // [rsp+228h] [rbp-1C0h] BYREF
  __int128 v78; // [rsp+238h] [rbp-1B0h] BYREF
  __int128 v79; // [rsp+248h] [rbp-1A0h] BYREF
  _QWORD v80[5]; // [rsp+258h] [rbp-190h] BYREF
  __int128 v81; // [rsp+280h] [rbp-168h] BYREF
  _BYTE v82[32]; // [rsp+290h] [rbp-158h] BYREF
  _BYTE v83[32]; // [rsp+2B0h] [rbp-138h] BYREF
  _BYTE v84[32]; // [rsp+2D0h] [rbp-118h] BYREF
  void **v85; // [rsp+2F0h] [rbp-F8h] BYREF
  _BYTE v86[80]; // [rsp+300h] [rbp-E8h] BYREF
  _BYTE v87[48]; // [rsp+350h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+380h] [rbp-68h] BYREF
  _BYTE v89[16]; // [rsp+3A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+0h]

  v76 = -2LL;
  v44 = this;
  v43 = a2;
  v41[1] = (Microsoft::Diagnostics::Tenant *)Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  IsEqualGUID = InlineIsEqualGUID(
                  (const struct _GUID *)((char *)a2 + 24),
                  &Microsoft::Diagnostics::UtcWatchdog::k_utcWatchdogProviderGuid);
  try
  {
    if ( IsEqualGUID )
    {
      if ( a3 )
      {
        v55 = &pwsz;
        v56 = 0LL;
        v63 = (unsigned __int64)&pwsz;
        v57 = &pwsz;
        v58 = 0LL;
        v64 = (unsigned __int64)&pwsz;
        v9 = (const struct Microsoft::Diagnostics::ETWTriggerDef *)Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
                                                                     &v85,
                                                                     v7,
                                                                     &v64,
                                                                     &v63);
        std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerDef>(&v45, v9);
        std::wstring::_Tidy_deallocate((__int64)v87);
        v85 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate((__int64)v86);
        v10 = v45;
        *(_BYTE *)(v45 + 573) |= 0x10u;
        *(_BYTE *)(v10 + 572) &= ~0x40u;
        Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer((__int64)this, &v45, 0, 0, 0, 0LL);
        v8 = v46;
        if ( v46 )
          std::_Ref_count_base::_Decref(v46);
      }
    }
    else
    {
      v11 = dword_180386498;
      if ( (dword_180386498 & 1) != 0 )
      {
        std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v35);
        v12 = v35;
        *((_BYTE *)v35 + 572) = *((_BYTE *)v35 + 572) & 0xDF | (32 * !a3);
        *((_DWORD *)v35 + 66) = v11;
        if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v12) )
          *((_BYTE *)v35 + 929) = 1;
        else
          *((_BYTE *)v35 + 929) = 0;
        Microsoft::Diagnostics::TdhFacade::OnEvent((PSRWLOCK)this + 108, a2);
        *(_OWORD *)v49 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        memset(v38, 0, sizeof(v38));
        EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                             (PSRWLOCK)this + 108,
                             a2,
                             (__int64)v38);
        v14 = EventInformation;
        if ( EventInformation >= 0 )
        {
          Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
            v35,
            a2,
            (const struct Performance::TdhTools::CEventInformation *)v49,
            *((_BYTE *)this + 80));
          if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v35) )
          {
            if ( *(_QWORD *)&v38[1] )
              operator delete(*(void **)&v38[1]);
            if ( v53 )
              operator delete(v53);
            v8 = v36;
            if ( v36 )
              std::_Ref_count_base::_Decref(v36);
          }
          else
          {
            v15 = xmmword_180386420;
            v65 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v35, &v77);
            if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(v15, &v65) )
            {
              v66 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v35, &v78);
              if ( (unsigned __int8)Microsoft::Diagnostics::EventMonitorManager::GetSerialNumbers(v15, &v66, &v39, &v40) )
              {
                v17 = v35;
                *((_BYTE *)v35 + 573) |= 2u;
                *((_DWORD *)v17 + 141) = v39;
                *((_DWORD *)v17 + 142) = v40;
              }
              v67 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v35, &v79);
              v42 = 0;
              Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v15, &v67, 0LL, 1LL);
            }
            v37 = 0;
            LOBYTE(v16) = 0;
            Microsoft::Diagnostics::BlackBox::LogTriggerEvent(&xmmword_180385D80, v16, (__int64)v35);
            v41[0] = 0LL;
            v68 = *(_OWORD *)&off_1802A2A00;
            if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180386410 + 1), &v68, v41) >= 0
              && Microsoft::Diagnostics::Tenant::IsEnabled(v41[0]) )
            {
              (*(void (__fastcall **)(struct _EVENT_RECORD *, __int128 *))(*(_QWORD *)v35 + 72LL))(v35, &v69);
              (*(void (__fastcall **)(struct _EVENT_RECORD *, _QWORD *))(*(_QWORD *)v35 + 88LL))(v35, v80);
              v18 = v80;
              if ( v80[3] >= 8uLL )
                v18 = (_QWORD *)v80[0];
              *(_QWORD *)&v59 = v18;
              *((_QWORD *)&v59 + 1) = v80[2];
              v70 = v59;
              v71 = v69;
              if ( (unsigned __int8)Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(v41[0], &v71, &v70) )
              {
                if ( hProvider > 5u )
                {
                  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, L"DevHealthMon");
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802E777D,
                    v19,
                    v20,
                    3u,
                    (EVENT_DATA_DESCRIPTOR *)pData);
                }
                v60[0] = L"DevHealthMon";
                v60[1] = (const void *)12;
                v61[0] = L"DHM";
                v61[1] = (const void *)3;
                v62[0] = L"c0f78615e10840f6bc939f78eb3d2e48-2690f64f-9a66-4979-ae31-460672e14835-7254";
                v62[1] = (const void *)74;
                std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
                  &v47,
                  v35);
                v21 = v47;
                v81 = s_DevHealthMonGroupId;
                std::wstring::wstring((__int64)v82, v60);
                std::wstring::wstring((__int64)v83, v61);
                std::wstring::wstring((__int64)v84, v62);
                v22 = std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
                        &v72,
                        (__int64)&v81);
                v23 = *v22;
                v24 = (volatile signed __int32 *)v22[1];
                *v22 = 0LL;
                v22[1] = 0LL;
                if ( v24 )
                  _InterlockedIncrement(v24 + 2);
                *(_QWORD *)(v21 + 536) = v23;
                v25 = *(std::_Ref_count_base **)(v21 + 544);
                *(_QWORD *)(v21 + 544) = v24;
                if ( v25 )
                  std::_Ref_count_base::_Decref(v25);
                if ( v24 )
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v24);
                if ( v73 )
                  std::_Ref_count_base::_Decref(v73);
                Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v81);
                Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v49, v11, a3, v34, 1);
                if ( v48 )
                  std::_Ref_count_base::_Decref(v48);
              }
              std::wstring::_Tidy_deallocate((__int64)v80);
            }
            v26 = v35;
            v27 = xmmword_180386340;
            v28 = (__int128 *)(*(__int64 (__fastcall **)(struct _EVENT_RECORD *))(*(_QWORD *)v35 + 56LL))(v35);
            CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)v27, &v74, v28);
            v30 = CachedGroupInfo[1];
            if ( v30 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v30 + 8));
              v30 = CachedGroupInfo[1];
            }
            *((_QWORD *)v26 + 67) = *CachedGroupInfo;
            v31 = (std::_Ref_count_base *)*((_QWORD *)v26 + 68);
            *((_QWORD *)v26 + 68) = v30;
            if ( v31 )
              std::_Ref_count_base::_Decref(v31);
            if ( v75 )
              std::_Ref_count_base::_Decref(v75);
            Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(this, (__int64)v49, v11, a3, v34, 0);
            if ( *(_QWORD *)&v38[1] )
              operator delete(*(void **)&v38[1]);
            if ( v53 )
              operator delete(v53);
            v8 = v36;
            if ( v36 )
              std::_Ref_count_base::_Decref(v36);
          }
        }
        else
        {
          if ( v38[0] != 1 )
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              669LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
              (const char *)(unsigned int)EventInformation);
            Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(this, a2, v38[0], v14);
          }
          if ( *(_QWORD *)&v38[1] )
            operator delete(*(void **)&v38[1]);
          if ( v53 )
            operator delete(v53);
          v8 = v36;
          if ( v36 )
            std::_Ref_count_base::_Decref(v36);
        }
      }
    }
  }
  catch ( ... )
  {
    v32 = wil::ResultFromCaughtException(v8);
    v33 = 13LL;
    if ( v32 == -2147024882 )
      v33 = 12LL;
    Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(v44, v43, v33, v32);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      774LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v32);
  }
}
