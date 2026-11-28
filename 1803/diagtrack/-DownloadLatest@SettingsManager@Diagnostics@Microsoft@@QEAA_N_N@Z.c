/*
 * XREFs of ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800504B8 (-UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800872F8 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18008D228 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VSetti.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAA@XZ @ 0x18008DF10 (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@V.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18008E030 (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18008E18C (--0SettingsEndpoint@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F1D4 (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800924CC (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180093298 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093490 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093650 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettings.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1800947D0 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 *     ?SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009C4A4 (-SetSettingsDownloadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18009D2B8 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18009E3A8 (-at@-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@QEAAXXZ @ 0x18009E454 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$uniqu.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800A0B50 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z @ 0x1800B0CD0 (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEBG_N@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0D90 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=12
char __fastcall Microsoft::Diagnostics::SettingsManager::DownloadLatest(
        Microsoft::Diagnostics::SettingsManager *this,
        char a2,
        const GUID *a3,
        const GUID *a4)
{
  char v5; // r14
  _QWORD *v6; // rax
  int v7; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 ***v10; // r15
  __int64 **i; // rbx
  Microsoft::Diagnostics::SettingsEndpoint *v12; // rdi
  void *v13; // rax
  void *v14; // rdi
  void *v15; // rdi
  int v16; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rcx
  const WCHAR *v20; // rdi
  char v21; // al
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  char v24; // al
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  char v27; // al
  LPCGUID v28; // r8
  LPCGUID v29; // r9
  _QWORD *v30; // rcx
  char v31; // al
  LPCGUID v32; // r8
  LPCGUID v33; // r9
  char v34; // al
  const WCHAR *v35; // rdx
  LPCGUID v36; // r8
  LPCGUID v37; // r9
  const WCHAR *v38; // rcx
  const WCHAR *v39; // rcx
  unsigned __int8 v40; // dl
  char v41; // al
  _QWORD *v42; // r15
  _QWORD *v43; // rbx
  Microsoft::Diagnostics::SettingsManager *v44; // r14
  char *v45; // r13
  __int64 v46; // rdi
  __int64 *v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  Microsoft::Diagnostics::SettingsManager *v50; // rbx
  int v51; // eax
  int v52; // eax
  unsigned int cData; // [rsp+28h] [rbp-E0h]
  char v55; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v56; // [rsp+39h] [rbp-CFh] BYREF
  char v57; // [rsp+3Ah] [rbp-CEh]
  char v58; // [rsp+3Bh] [rbp-CDh] BYREF
  int v59; // [rsp+3Ch] [rbp-CCh]
  unsigned int pActivityId; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int pActivityId_4; // [rsp+44h] [rbp-C4h] BYREF
  Microsoft::Diagnostics::SettingsManager *v62; // [rsp+48h] [rbp-C0h]
  int v63; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  void *Block; // [rsp+60h] [rbp-A8h] BYREF
  _FILETIME v66; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v67; // [rsp+70h] [rbp-98h]
  struct _Mtx_internal_imp_t *v68; // [rsp+78h] [rbp-90h]
  char *v69; // [rsp+80h] [rbp-88h]
  __int64 v70; // [rsp+88h] [rbp-80h] BYREF
  _Mtx_t v71; // [rsp+90h] [rbp-78h] BYREF
  char v72; // [rsp+98h] [rbp-70h]
  _Mtx_t v73; // [rsp+A0h] [rbp-68h] BYREF
  char v74; // [rsp+A8h] [rbp-60h]
  __int64 v75; // [rsp+B0h] [rbp-58h]
  __int64 v76; // [rsp+B8h] [rbp-50h]
  char v77[8]; // [rsp+C8h] [rbp-40h] BYREF
  void *v78; // [rsp+D0h] [rbp-38h] BYREF
  char v79[40]; // [rsp+E0h] [rbp-28h] BYREF
  char v80[16]; // [rsp+108h] [rbp+0h] BYREF
  _WORD v81[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v82; // [rsp+128h] [rbp+20h]
  __int64 v83; // [rsp+130h] [rbp+28h]
  char v84[32]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v85[192]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v86[208]; // [rsp+218h] [rbp+110h] BYREF
  char v87[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned int *p_pActivityId; // [rsp+308h] [rbp+200h]
  __int64 v89; // [rsp+310h] [rbp+208h]
  unsigned __int8 *v90; // [rsp+318h] [rbp+210h]
  __int64 v91; // [rsp+320h] [rbp+218h]
  char v92[32]; // [rsp+328h] [rbp+220h] BYREF
  char v93[16]; // [rsp+348h] [rbp+240h] BYREF
  char v94[32]; // [rsp+358h] [rbp+250h] BYREF
  char v95[16]; // [rsp+378h] [rbp+270h] BYREF
  char v96[32]; // [rsp+388h] [rbp+280h] BYREF
  char v97[16]; // [rsp+3A8h] [rbp+2A0h] BYREF
  char v98[32]; // [rsp+3B8h] [rbp+2B0h] BYREF
  char v99[16]; // [rsp+3D8h] [rbp+2D0h] BYREF
  char v100[32]; // [rsp+3E8h] [rbp+2E0h] BYREF
  char v101[16]; // [rsp+408h] [rbp+300h] BYREF
  char pData[32]; // [rsp+418h] [rbp+310h] BYREF
  char v103[32]; // [rsp+438h] [rbp+330h] BYREF
  char v104[32]; // [rsp+458h] [rbp+350h] BYREF
  char v105[32]; // [rsp+478h] [rbp+370h] BYREF
  char v106[32]; // [rsp+498h] [rbp+390h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F0h] [rbp+3E8h]

  v75 = -2LL;
  v57 = a2;
  v62 = this;
  v5 = 0;
  LOBYTE(v59) = 0;
  v55 = 0;
  v82 = 0LL;
  v83 = 7LL;
  v81[0] = 0;
  if ( !*((_BYTE *)this + 920) )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x200) != 0 && (qword_1802D0108 & 0x200) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D761, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    goto LABEL_136;
  }
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v85,
    *(&xmmword_1802D68F8 + 1),
    L"SettingsManager",
    1);
  v6 = (_QWORD *)((char *)this + 480);
  *((_QWORD *)this + 62) = 0LL;
  if ( *((_QWORD *)this + 63) >= 8uLL )
    v6 = (_QWORD *)*v6;
  *(_WORD *)v6 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v66 = SystemTimeAsFileTime;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\SettingsRequests",
         (const WCHAR *)L"LastDownloadTime",
         *(_QWORD *)&SystemTimeAsFileTime,
         cData);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      533LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v7);
  pActivityId_4 = 15;
  std::wstring::wstring(v84, L"MinimumRefreshIntervalMinutes");
  Microsoft::Diagnostics::SettingsManager::GetSetting(this, v84, &pActivityId_4);
  std::wstring::_Tidy_deallocate((__int64)v84);
  std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>((__int64)v77);
  v68 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v71,
    (Microsoft::Diagnostics::SettingsManager *)((char *)this + 656));
  v69 = (char *)this + 736;
  v10 = (__int64 ***)*((_QWORD *)this + 93);
  for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
  {
    v12 = Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint(
            (Microsoft::Diagnostics::SettingsEndpoint *)v86,
            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = operator new(0xC8uLL);
    v14 = (void *)Microsoft::Diagnostics::SettingsEndpoint::SettingsEndpoint((__int64)v13, (__int64)v12);
    Block = v14;
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)v86);
    LOWORD(v63) = 0;
    Microsoft::Diagnostics::SettingsEndpoint::LoadFromRegistry(v14, 0LL, pActivityId_4);
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>(
      (__int64)v77,
      (__int64)v80,
      (__int64)(i + 2),
      (__int64 *)&Block);
    v15 = Block;
    if ( Block )
    {
      Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint((Microsoft::Diagnostics::SettingsEndpoint *)Block);
      operator delete(v15);
    }
  }
  if ( v72 )
  {
    v16 = _Mtx_unlock(v71);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
  v56 = 0;
  v17 = v78;
  v67 = v78;
  v18 = *(_QWORD **)v78;
  v19 = qword_1802D0108;
  while ( 1 )
  {
    if ( v18 == v17 )
      goto LABEL_114;
    v20 = (const WCHAR *)(v18 + 2);
    v58 = 0;
    if ( Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
           (Microsoft::Diagnostics::SettingsEndpoint *)v18[6],
           0)
      && !v57 )
    {
      if ( (unsigned int)hProvider <= 5 )
        goto LABEL_30;
      v19 = qword_1802D0108;
      if ( (qword_1802D0100 & 0x200) == 0 || (v21 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
        v21 = 0;
      if ( v21 )
      {
        if ( v18[5] >= 8uLL )
          v20 = *(const WCHAR **)v20;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v93, v20);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D6C5, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v92);
LABEL_30:
        v19 = qword_1802D0108;
        goto LABEL_100;
      }
      goto LABEL_100;
    }
    if ( Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                     + 1))
      || !Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
            v62,
            (struct Microsoft::Diagnostics::SettingsEndpoint *)v18[6])
      || v57 )
    {
      break;
    }
    if ( (unsigned int)hProvider <= 4 )
      goto LABEL_30;
    v19 = qword_1802D0108;
    if ( (qword_1802D0100 & 0x200) == 0 || (v24 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
      v24 = 0;
    if ( v24 )
    {
      if ( v18[5] >= 8uLL )
        v20 = *(const WCHAR **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v95, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D6F3, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)v94);
      goto LABEL_30;
    }
LABEL_100:
    v18 = (_QWORD *)*v18;
    v17 = v67;
  }
  if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                         + 1))
    && Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
         v62,
         (struct Microsoft::Diagnostics::SettingsEndpoint *)v18[6])
    && !v57 )
  {
    if ( (unsigned int)hProvider <= 4 )
      goto LABEL_30;
    v19 = qword_1802D0108;
    if ( (qword_1802D0100 & 0x200) == 0 || (v27 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
      v27 = 0;
    if ( v27 )
    {
      if ( v18[5] >= 8uLL )
        v20 = *(const WCHAR **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v97, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D689, v28, v29, 3u, (EVENT_DATA_DESCRIPTOR *)v96);
      goto LABEL_30;
    }
    goto LABEL_100;
  }
  if ( !*(_WORD *)(v18[6] + 6LL)
    && (dword_1802D6908 & 0x10) == 0
    && (dword_1802D6908 & 0x40) == 0
    && (dword_1802D6908 & 0x80u) == 0 )
  {
    v30 = (_QWORD *)(v18[6] + 104LL);
    if ( *(_QWORD *)(v18[6] + 128LL) >= 8uLL )
      v30 = (_QWORD *)*v30;
    if ( (unsigned int)_o__wcsicmp(v30, L"uif_ondemand") )
    {
      if ( (unsigned int)hProvider <= 4 )
        goto LABEL_30;
      v19 = qword_1802D0108;
      if ( (qword_1802D0100 & 0x200) == 0 || (v31 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
        v31 = 0;
      if ( v31 )
      {
        if ( v18[5] >= 8uLL )
          v20 = *(const WCHAR **)v20;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v99, v20);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D61B, v32, v33, 3u, (EVENT_DATA_DESCRIPTOR *)v98);
        goto LABEL_30;
      }
      goto LABEL_100;
    }
  }
  if ( (unsigned int)hProvider > 4 )
  {
    if ( (qword_1802D0100 & 0x200) == 0 || (v34 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
      v34 = 0;
    if ( v34 )
    {
      v35 = (const WCHAR *)(v18 + 2);
      if ( v18[5] >= 8uLL )
        v35 = *(const WCHAR **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v101, v35);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D65D, v36, v37, 3u, (EVENT_DATA_DESCRIPTOR *)v100);
    }
  }
  pActivityId = Microsoft::Diagnostics::SettingsManager::DownloadSettingsForNamespace(v62, v18[6], &v66, v81, &v58);
  Microsoft::Diagnostics::UtcWatchdog::SetSettingsDownloadActive(xmmword_1802D68E8);
  v8 = (const GUID *)pActivityId;
  if ( (pActivityId & 0x80000000) == 0 )
  {
    v38 = (const WCHAR *)(v18 + 2);
    if ( v18[5] >= 8uLL )
      v38 = *(const WCHAR **)v20;
    if ( !(unsigned int)_o__wcsicmp(v38, L"utc.app") )
      goto LABEL_86;
    v39 = (const WCHAR *)(v18 + 2);
    if ( v18[5] >= 8uLL )
      v39 = *(const WCHAR **)v20;
    if ( !(unsigned int)_o__wcsicmp(v39, L"telemetry.ASM-WindowsDefault") )
      goto LABEL_86;
    if ( v18[5] >= 8uLL )
      v20 = *(const WCHAR **)v20;
    if ( !(unsigned int)_o__wcsicmp(v20, L"telemetry.ASM-windowssq") )
LABEL_86:
      LOBYTE(v59) = 1;
    v19 = qword_1802D0108;
    goto LABEL_97;
  }
  v40 = ++v56;
  v19 = qword_1802D0108;
  if ( (unsigned int)hProvider > 2 )
  {
    if ( (qword_1802D0100 & 0x200) == 0 || (v41 = 1, (qword_1802D0108 & 0x200) != qword_1802D0108) )
      v41 = 0;
    if ( v41 )
    {
      p_pActivityId = &pActivityId;
      v89 = 4LL;
      v90 = &v56;
      v91 = 1LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18022D578,
        (LPCGUID)pActivityId,
        v9,
        4u,
        (EVENT_DATA_DESCRIPTOR *)v87);
      v40 = v56;
      v8 = (const GUID *)pActivityId;
      v19 = qword_1802D0108;
    }
  }
  if ( (_DWORD)v8 != -2147023673 )
  {
    if ( (_DWORD)v8 == -2147012894 )
    {
      if ( (unsigned int)hProvider <= 2 || (qword_1802D0100 & 0x200) == 0 || (v19 & 0x200) != v19 )
        goto LABEL_114;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D4E7, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v104);
    }
    else
    {
      if ( v40 < 3u )
      {
LABEL_97:
        if ( v55 || (v55 = 0, v58) )
          v55 = 1;
        goto LABEL_100;
      }
      if ( (unsigned int)hProvider <= 2 || (qword_1802D0100 & 0x200) == 0 || (v19 & 0x200) != v19 )
        goto LABEL_114;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D52D, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v103);
    }
LABEL_113:
    v19 = qword_1802D0108;
    goto LABEL_114;
  }
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x200) != 0 && (v19 & 0x200) == v19 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D5D9, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v105);
    goto LABEL_113;
  }
LABEL_114:
  if ( v55 )
  {
    Microsoft::Diagnostics::SettingsManager::UpdateOneSettingsWnf(v19, v77);
  }
  else if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x200) != 0 && (v19 & 0x200) == v19 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022D4A3, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)v106);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v73, v68);
  v42 = v78;
  v43 = *(_QWORD **)v78;
  v44 = v62;
  v45 = v69;
  while ( v43 != v42 )
  {
    v46 = *((_QWORD *)v44 + 93);
    std::_Hash<std::_Umap_traits<std::wstring,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>>,0>>::lower_bound(
      v45,
      &v70,
      v43 + 2);
    if ( v70 != v46 )
    {
      v47 = (__int64 *)std::unordered_map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>>::at(
                         v45,
                         v43 + 2);
      v76 = *v47;
      v48 = v76;
      *v47 = v43[6];
      v43[6] = v48;
    }
    v43 = (_QWORD *)*v43;
  }
  if ( v74 )
  {
    v49 = _Mtx_unlock(v73);
    if ( v49 )
      std::_Throw_C_error(v49);
  }
  if ( (_BYTE)v59 )
  {
    v50 = v62;
    v51 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\SettingsRequests",
            (const WCHAR *)L"LastTelSettingsRingId",
            *((_DWORD *)v62 + 128),
            0);
    if ( v51 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        736LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v51);
    v52 = Microsoft::Diagnostics::Utils::Registry::SetString(
            HKEY_LOCAL_MACHINE,
            (__int128 *)L"%DiagtrackRegistryRoot%\\SettingsRequests",
            (const WCHAR *)L"LastTelSettingsRingName",
            (const BYTE *)v50 + 520);
    if ( v52 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        737LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)v52);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D6858 + 1, 0LL, 0LL) )
    Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)*(&xmmword_1802D6858 + 1) + 8));
  v5 = v55;
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(v79);
  std::list<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>>>::clear(&v78);
  std::_Deallocate((char *)v78, 1uLL, 0x38uLL);
  Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v85);
LABEL_136:
  std::wstring::_Tidy_deallocate((__int64)v81);
  return v5;
}
