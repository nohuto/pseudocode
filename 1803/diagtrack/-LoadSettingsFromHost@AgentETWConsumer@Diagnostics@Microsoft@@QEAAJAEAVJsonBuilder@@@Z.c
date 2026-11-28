/*
 * XREFs of ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AE140 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ @ 0x1800414EC (-DrainQueuedSyntheticEvents@AsimovEventSerializer@Diagnostics@Microsoft@@SAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A611C (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@_K@Diagnostics@Microsoft@@SA?AV123@AEB_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6698 (-CreateOneSettingsConfig@-$DynamicConfig@_K@Diagnostics@Microsoft@@SA-AV123@AEB_KV-$basic_string.c)
 *     ?Get@?$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800A6F20 (-Get@-$DynamicConfig@_K@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A90 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1800F0A90.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x180105F48 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_180105F48.c)
 *     _lambda_d08e006dd912df5c5da0492bfd4a481a_::operator() @ 0x180163938 (_lambda_d08e006dd912df5c5da0492bfd4a481a_--operator().c)
 *     ?ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180163A40 (-ConfigureThrottleTimer@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801661CC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x1801665C0 (-_from_integral@TriggerLatency@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA?AV123@D@Z @ 0x180166640 (-_from_integral@TriggerPersistence@Diagnostics@Microsoft@@SA-AV123@D@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18019482C (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180194890 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1801948D4 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180194914 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180194C30 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180194CFC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct JsonBuilder *a2)
{
  const GUID *v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  GUID *v8; // r9
  double v9; // xmm0_8
  __int64 Unchecked; // rax
  __int64 v11; // rdx
  JsonBuilder *v12; // rsi
  unsigned int i; // r12d
  unsigned __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 j; // r10
  unsigned __int64 v17; // r11
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // r10
  _QWORD *v21; // rcx
  _QWORD *v22; // rdi
  LPCWSTR *v23; // rcx
  __int64 v24; // rcx
  double v25; // xmm0_8
  __int64 v26; // rax
  LPCWSTR *v27; // rcx
  __int64 v28; // rcx
  double v29; // xmm0_8
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // al
  LPCWSTR *v33; // rcx
  __int64 v34; // rcx
  double v35; // xmm0_8
  __int64 v36; // rcx
  __int64 v37; // rdx
  char v38; // al
  LPCWSTR *v39; // rcx
  LPCWSTR *v40; // rcx
  __int64 v41; // rcx
  char v42; // r8
  char v43; // al
  LPCWSTR *v44; // rcx
  __int64 v45; // rcx
  char v46; // r8
  char v47; // al
  const WCHAR *v49; // rdx
  const WCHAR *v50; // rdx
  LPCGUID v51; // r8
  LPCGUID v52; // r9
  __int64 v53; // rdx
  void **v54; // rbx
  void *v55; // rcx
  void *v56; // rcx
  int v57; // eax
  char *v58; // rax
  int AgentScenarioTriggers; // eax
  __int64 v60; // rdx
  const GUID *v61; // r8
  const GUID *v62; // r9
  char v64; // [rsp+38h] [rbp-D0h] BYREF
  char v65; // [rsp+39h] [rbp-CFh] BYREF
  __int16 v66; // [rsp+3Ah] [rbp-CEh]
  __int16 v67; // [rsp+3Ch] [rbp-CCh]
  void *v68[2]; // [rsp+3Eh] [rbp-CAh] BYREF
  void *v69[2]; // [rsp+40h] [rbp-C8h] BYREF
  JsonBuilder *v70[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v72; // [rsp+70h] [rbp-98h] BYREF
  __int64 v73[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v74; // [rsp+90h] [rbp-78h] BYREF
  const void *v75[2]; // [rsp+98h] [rbp-70h] BYREF
  const void *v76[2]; // [rsp+A8h] [rbp-60h] BYREF
  const void *v77[2]; // [rsp+B8h] [rbp-50h] BYREF
  _Mtx_t v78; // [rsp+C8h] [rbp-40h] BYREF
  char v79; // [rsp+D0h] [rbp-38h]
  _QWORD v80[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v81; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v82[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 *v83[4]; // [rsp+108h] [rbp+0h] BYREF
  void *v84; // [rsp+128h] [rbp+20h]
  void *v85; // [rsp+130h] [rbp+28h]
  __int128 v86; // [rsp+148h] [rbp+40h] BYREF
  __int128 v87; // [rsp+158h] [rbp+50h] BYREF
  char v88[16]; // [rsp+168h] [rbp+60h] BYREF
  char v89[32]; // [rsp+178h] [rbp+70h] BYREF
  LPCWSTR v90[3]; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int64 v91; // [rsp+1B0h] [rbp+A8h]
  LPCWSTR pwsz[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v93[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v94[240]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v95[32]; // [rsp+2E8h] [rbp+1E0h] BYREF
  char v96[16]; // [rsp+308h] [rbp+200h] BYREF
  char v97[16]; // [rsp+318h] [rbp+210h] BYREF
  _QWORD *v98; // [rsp+328h] [rbp+220h]
  int v99; // [rsp+330h] [rbp+228h]
  int v100; // [rsp+334h] [rbp+22Ch]
  char *v101; // [rsp+338h] [rbp+230h]
  int v102; // [rsp+340h] [rbp+238h]
  int v103; // [rsp+344h] [rbp+23Ch]
  char *v104; // [rsp+348h] [rbp+240h]
  int v105; // [rsp+350h] [rbp+248h]
  int v106; // [rsp+354h] [rbp+24Ch]
  _QWORD *v107; // [rsp+358h] [rbp+250h]
  int v108; // [rsp+360h] [rbp+258h]
  int v109; // [rsp+364h] [rbp+25Ch]
  _QWORD *v110; // [rsp+368h] [rbp+260h]
  int v111; // [rsp+370h] [rbp+268h]
  int v112; // [rsp+374h] [rbp+26Ch]
  char *v113; // [rsp+378h] [rbp+270h]
  int v114; // [rsp+380h] [rbp+278h]
  int v115; // [rsp+384h] [rbp+27Ch]
  char pData[32]; // [rsp+388h] [rbp+280h] BYREF
  GUID *v117; // [rsp+3A8h] [rbp+2A0h]
  int v118; // [rsp+3B0h] [rbp+2A8h]
  int v119; // [rsp+3B4h] [rbp+2ACh]
  char v120[32]; // [rsp+3B8h] [rbp+2B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+430h] [rbp+328h]

  v83[3] = (__int64 *)-2LL;
  v80[0] = L"sampleNumber";
  v80[1] = 12LL;
  v70[0] = a2;
  LODWORD(v70[1]) = 0;
  v86 = *(_OWORD *)v70;
  JsonBuilder::find<>((__int64)a2, &v81, (__int64)&v86, (__int64)v80);
  if ( !DWORD2(v81) )
  {
    v5 = -2147024883;
    v6 = 82LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v5);
    return v5;
  }
  v7 = *(_QWORD *)v81 + 4LL * DWORD2(v81);
  v8 = (GUID *)((char *)this + 1216);
  switch ( *(unsigned __int8 *)(v7 + 7) )
  {
    case 0xF6u:
      Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v7);
      v9 = (double)(int)Unchecked;
      if ( Unchecked < 0 )
        v9 = v9 + 1.844674407370955e19;
      break;
    case 0xF7u:
      v9 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v7);
      break;
    case 0xF8u:
      v9 = JsonImplementType<double>::GetUnchecked(v7);
      break;
    default:
      LOBYTE(v4) = 0;
      v9 = 0.0;
      break;
  }
  *(double *)&v8->Data1 = v9;
  if ( !(_BYTE)v4 )
  {
    v5 = -2147023092;
    v6 = 83LL;
    goto LABEL_3;
  }
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
  {
    v117 = v8;
    v118 = 8;
    v119 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236DC0, v4, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_OWORD *)v69 = 0LL;
  v69[0] = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_Buyheadnode();
  v82[0] = L"triggerSettings";
  v82[1] = 15LL;
  v70[0] = a2;
  LODWORD(v70[1]) = 0;
  v87 = *(_OWORD *)v70;
  JsonBuilder::find<>((__int64)a2, &v72, (__int64)&v87, (__int64)v82);
  if ( !DWORD2(v72) )
  {
    v11 = 96LL;
    goto LABEL_127;
  }
  if ( *(_BYTE *)(*(_QWORD *)v72 + 4LL * DWORD2(v72) + 7) != 0xFF )
  {
    v11 = 97LL;
    goto LABEL_127;
  }
  JsonIterator::begin(&v72, v70);
  v12 = v70[0];
  for ( i = (unsigned int)v70[1]; ; LODWORD(v70[1]) = i )
  {
    if ( i == *(_DWORD *)(JsonIterator::end(&v72, v88) + 8) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v78,
        (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
      v54 = (void **)((char *)this + 1168);
      if ( (void **)((char *)this + 1168) != v69 )
      {
        std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear((_QWORD *)this + 146);
        v84 = *v54;
        v55 = v84;
        *v54 = v69[0];
        v69[0] = v55;
        v85 = (void *)*((_QWORD *)this + 147);
        v56 = v85;
        *((void **)this + 147) = v69[1];
        v69[1] = v56;
      }
      if ( v79 )
      {
        v57 = _Mtx_unlock(v78);
        if ( v57 )
          std::_Throw_C_error(v57);
      }
      v58 = std::wstring::wstring(v89, L"AgentHeartBeatIntervalMs");
      Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::CreateOneSettingsConfig(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
        &Microsoft::Diagnostics::AgentETWConsumer::k_defaultAgentHeartbeatIntervalMs,
        (__int64)v58,
        0);
      Microsoft::Diagnostics::AgentETWConsumer::ConfigureThrottleTimer(this);
      *((_QWORD *)this + 164) = Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::Get((__int64)v94);
      AgentScenarioTriggers = Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(this, a2);
      v5 = AgentScenarioTriggers;
      if ( AgentScenarioTriggers >= 0 )
      {
        BYTE6(qword_1802D6910) = 1;
        Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents();
        Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession(this);
        if ( (unsigned int)hProvider > 4
          && (qword_1802D0100 & 0x8000) != 0
          && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236CF9, v61, v62, 2u, (EVENT_DATA_DESCRIPTOR *)v120);
        }
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)(unsigned int)AgentScenarioTriggers);
      }
      Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
        (struct Microsoft::Diagnostics::ISettingReceiver *)v94,
        v60,
        (__int64)v61,
        (const char *)v62);
      goto LABEL_141;
    }
    v14 = *(_DWORD *)(*(_QWORD *)v12 + 4LL * i + 4) & 0xFFFFFF;
    v15 = *(_QWORD *)v12 + 12LL + 4LL * i;
    v73[0] = v15;
    v73[1] = v14;
    for ( j = v14 - 1; j != -1LL && *(_WORD *)(v15 + 2 * j) != 58; --j )
      ;
    if ( j == -1LL )
      break;
    v17 = j;
    if ( j - 1 >= v14 )
      v17 = v14;
    do
      --v17;
    while ( v17 != -1LL && *(_WORD *)(v15 + 2 * v17) != 58 );
    if ( v17 == -1LL )
    {
      v11 = 109LL;
      goto LABEL_127;
    }
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v73, v75, 0LL, v17);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(v73, v76, v19 + 1, v18 - v19 - 1);
    utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
      v73,
      v77,
      v20 + 1,
      0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::wstring((__int64)pwsz, v75[0], (unsigned __int64)v75[1]);
    std::wstring::wstring((__int64)v93, v76[0], (unsigned __int64)v76[1]);
    v21 = v93;
    if ( v93[3] >= 8uLL )
      v21 = (_QWORD *)v93[0];
    v74 = _o__wcstoui64(v21, 0LL, 0LL);
    std::wstring::wstring((__int64)v90, v77[0], (unsigned __int64)v77[1]);
    v83[0] = (__int64 *)v69;
    v83[1] = (__int64 *)pwsz;
    v83[2] = &v74;
    v22 = lambda_d08e006dd912df5c5da0492bfd4a481a_::operator()(v83);
    v23 = v90;
    if ( v91 >= 8 )
      v23 = (LPCWSTR *)v90[0];
    if ( (unsigned int)_o__wcsicmp(v23, L"SampleRate") )
    {
      v27 = v90;
      if ( v91 >= 8 )
        v27 = (LPCWSTR *)v90[0];
      if ( (unsigned int)_o__wcsicmp(v27, L"Latency") )
      {
        v33 = v90;
        if ( v91 >= 8 )
          v33 = (LPCWSTR *)v90[0];
        if ( (unsigned int)_o__wcsicmp(v33, L"Persistence") )
        {
          v39 = v90;
          if ( v91 >= 8 )
            v39 = (LPCWSTR *)v90[0];
          if ( (unsigned int)_o__wcsicmp(v39, L"CatName") )
          {
            v40 = v90;
            if ( v91 >= 8 )
              v40 = (LPCWSTR *)v90[0];
            if ( (unsigned int)_o__wcsicmp(v40, L"RemoveCoreData") )
            {
              v44 = v90;
              if ( v91 >= 8 )
                v44 = (LPCWSTR *)v90[0];
              if ( (unsigned int)_o__wcsicmp(v44, L"IsBlocklisted") )
              {
                v5 = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       180LL,
                       (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                       (const char *)0xD);
                goto LABEL_124;
              }
              v45 = *(_QWORD *)v12 + 4LL * i;
              v46 = *(_BYTE *)(v45 + 7);
              if ( v46 == -7 )
                v47 = JsonImplementType<bool>::GetUnchecked(v45);
              else
                v47 = 0;
              if ( v46 != -7 )
              {
                v53 = 175LL;
LABEL_121:
                v5 = -2147023092;
LABEL_122:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v53,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
                  (const char *)v5);
LABEL_124:
                std::wstring::_Tidy_deallocate((__int64)v90);
                std::wstring::_Tidy_deallocate((__int64)v93);
                std::wstring::_Tidy_deallocate((__int64)pwsz);
                goto LABEL_141;
              }
              *((_BYTE *)v22 + 25) = v47;
            }
            else
            {
              v41 = *(_QWORD *)v12 + 4LL * i;
              v42 = *(_BYTE *)(v41 + 7);
              if ( v42 == -7 )
                v43 = JsonImplementType<bool>::GetUnchecked(v41);
              else
                v43 = 0;
              if ( v42 != -7 )
              {
                v53 = 169LL;
                goto LABEL_121;
              }
              *((_BYTE *)v22 + 24) = v43;
            }
          }
          else
          {
            v71 = 0LL;
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v12 + 4LL * i, &v71) )
            {
              v53 = 163LL;
              goto LABEL_121;
            }
            v22[2] = v71;
          }
        }
        else
        {
          v34 = *(_QWORD *)v12 + 4LL * i;
          if ( *(unsigned __int8 *)(v34 + 7) == 246 )
          {
            v36 = JsonImplementType<unsigned __int64>::GetUnchecked(v34);
            if ( v36 < 0 )
              goto LABEL_117;
          }
          else if ( *(unsigned __int8 *)(v34 + 7) == 247 )
          {
            v36 = JsonImplementType<__int64>::GetUnchecked(v34);
          }
          else
          {
            if ( *(unsigned __int8 *)(v34 + 7) != 248
              || (v35 = JsonImplementType<double>::GetUnchecked(v34), v35 < -9.223372036854776e18)
              || v35 >= 9.223372036854776e18 )
            {
LABEL_117:
              v53 = 155LL;
              goto LABEL_121;
            }
            v36 = (unsigned int)(int)v35;
          }
          v37 = 0xFFFFFFFFLL;
          if ( (unsigned __int64)(v36 + 0x80000000LL) > 0xFFFFFFFF )
            goto LABEL_117;
          if ( (int)v36 < 0 )
          {
            v5 = -2147024883;
            v53 = 156LL;
            goto LABEL_122;
          }
          if ( (unsigned __int64)(int)v36 >= 2 )
          {
            v5 = -2147024883;
            v53 = 157LL;
            goto LABEL_122;
          }
          LOBYTE(v37) = v36;
          v38 = *(_BYTE *)Microsoft::Diagnostics::TriggerPersistence::_from_integral((char *)v68 + 1, v37);
          LOBYTE(v67) = 1;
          HIBYTE(v67) = v38;
          *((_WORD *)v22 + 5) = v67;
        }
      }
      else
      {
        v28 = *(_QWORD *)v12 + 4LL * i;
        if ( *(unsigned __int8 *)(v28 + 7) == 246 )
        {
          v30 = JsonImplementType<unsigned __int64>::GetUnchecked(v28);
          if ( v30 < 0 )
            goto LABEL_114;
        }
        else if ( *(unsigned __int8 *)(v28 + 7) == 247 )
        {
          v30 = JsonImplementType<__int64>::GetUnchecked(v28);
        }
        else
        {
          if ( *(unsigned __int8 *)(v28 + 7) != 248
            || (v29 = JsonImplementType<double>::GetUnchecked(v28), v29 < -9.223372036854776e18)
            || v29 >= 9.223372036854776e18 )
          {
LABEL_114:
            v53 = 147LL;
            goto LABEL_121;
          }
          v30 = (unsigned int)(int)v29;
        }
        v31 = 0xFFFFFFFFLL;
        if ( (unsigned __int64)(v30 + 0x80000000LL) > 0xFFFFFFFF )
          goto LABEL_114;
        if ( (int)v30 < 0 )
        {
          v5 = -2147024883;
          v53 = 148LL;
          goto LABEL_122;
        }
        if ( (unsigned __int64)(int)v30 >= 3 )
        {
          v5 = -2147024883;
          v53 = 149LL;
          goto LABEL_122;
        }
        LOBYTE(v31) = v30;
        v32 = *(_BYTE *)Microsoft::Diagnostics::TriggerLatency::_from_integral(v68, v31);
        LOBYTE(v66) = 1;
        HIBYTE(v66) = v32;
        *((_WORD *)v22 + 4) = v66;
      }
    }
    else
    {
      v24 = *(_QWORD *)v12 + 4LL * i;
      switch ( *(unsigned __int8 *)(v24 + 7) )
      {
        case 0xF6u:
          v26 = JsonImplementType<unsigned __int64>::GetUnchecked(v24);
          v25 = (double)(int)v26;
          if ( v26 < 0 )
            v25 = v25 + 1.844674407370955e19;
          break;
        case 0xF7u:
          v25 = (double)(int)JsonImplementType<__int64>::GetUnchecked(v24);
          break;
        case 0xF8u:
          v25 = JsonImplementType<double>::GetUnchecked(v24);
          break;
        default:
          v53 = 141LL;
          goto LABEL_121;
      }
      *(double *)v22 = v25;
    }
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
    {
      v49 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v49 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v96, v49);
      v50 = (const WCHAR *)v90;
      if ( v91 >= 8 )
        v50 = v90[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v97, v50);
      v98 = v22;
      v99 = 8;
      v100 = 0;
      v64 = *((_BYTE *)v22 + 9);
      v101 = &v64;
      v102 = 1;
      v103 = 0;
      v65 = *((_BYTE *)v22 + 11);
      v104 = &v65;
      v105 = 1;
      v106 = 0;
      v107 = v22 + 2;
      v108 = 8;
      v109 = 0;
      v110 = v22 + 3;
      v111 = 1;
      v112 = 0;
      v113 = (char *)v22 + 25;
      v114 = 1;
      v115 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236D29, v51, v52, 0xAu, (EVENT_DATA_DESCRIPTOR *)v95);
    }
    std::wstring::_Tidy_deallocate((__int64)v90);
    std::wstring::_Tidy_deallocate((__int64)v93);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    i = JsonBuilder::NextIndex(v12, i);
  }
  v11 = 106LL;
LABEL_127:
  v5 = -2147024883;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
    (const char *)0x8007000DLL);
LABEL_141:
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::clear(v69);
  std::_Deallocate((char *)v69[0], 1uLL, 0x58uLL);
  return v5;
}
