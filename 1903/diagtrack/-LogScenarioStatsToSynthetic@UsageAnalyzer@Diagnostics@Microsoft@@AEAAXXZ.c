/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A8B8
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007C6A4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004DF0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B0E34 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800B1950 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180207564 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1802080C8 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x180208610 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18020D700 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  unsigned __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rcx
  unsigned __int64 v23; // r13
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // eax
  ULONGLONG v28; // rcx
  __int64 *v29; // rbx
  __int64 v30; // rax
  _DWORD *v31; // rax
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *v32; // rax
  __int64 *v33; // rbx
  __int64 *v34; // rdi
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // eax
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  int v39; // [rsp+4Ch] [rbp-BCh] BYREF
  int v40; // [rsp+50h] [rbp-B8h] BYREF
  int v41; // [rsp+54h] [rbp-B4h] BYREF
  int v42; // [rsp+58h] [rbp-B0h] BYREF
  int v43; // [rsp+5Ch] [rbp-ACh] BYREF
  int v44; // [rsp+60h] [rbp-A8h] BYREF
  int v45; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v46; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v47; // [rsp+70h] [rbp-98h] BYREF
  __int128 v48; // [rsp+78h] [rbp-90h] BYREF
  __int128 v49; // [rsp+88h] [rbp-80h]
  __int128 v50; // [rsp+98h] [rbp-70h]
  int v51; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v52; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-50h] BYREF
  _Mtx_t v54; // [rsp+C0h] [rbp-48h]
  __m128i v55; // [rsp+C8h] [rbp-40h]
  __int128 v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  __int128 v59; // [rsp+108h] [rbp+0h]
  __int128 v60; // [rsp+118h] [rbp+10h]
  __int128 v61; // [rsp+128h] [rbp+20h]
  __int128 v62; // [rsp+138h] [rbp+30h]
  __int128 v63; // [rsp+148h] [rbp+40h]
  __int128 v64; // [rsp+158h] [rbp+50h]
  __int128 v65; // [rsp+168h] [rbp+60h]
  __m128i v66; // [rsp+178h] [rbp+70h]
  __m128i v67; // [rsp+188h] [rbp+80h]
  __m128i v68; // [rsp+198h] [rbp+90h]
  __m128i v69; // [rsp+1A8h] [rbp+A0h]
  __m128i v70; // [rsp+1B8h] [rbp+B0h]
  __m128i v71; // [rsp+1C8h] [rbp+C0h]
  __m128i v72; // [rsp+1D8h] [rbp+D0h]
  __m128i v73; // [rsp+1E8h] [rbp+E0h]
  __int128 v74; // [rsp+1F8h] [rbp+F0h]
  __int128 v75; // [rsp+208h] [rbp+100h] BYREF
  __int128 v76; // [rsp+218h] [rbp+110h] BYREF
  __int128 v77; // [rsp+228h] [rbp+120h] BYREF
  __int128 v78; // [rsp+238h] [rbp+130h] BYREF
  __int128 v79; // [rsp+248h] [rbp+140h] BYREF
  __int128 v80; // [rsp+258h] [rbp+150h] BYREF
  __int128 v81; // [rsp+268h] [rbp+160h] BYREF
  __int128 v82; // [rsp+278h] [rbp+170h] BYREF
  __int128 v83; // [rsp+288h] [rbp+180h] BYREF
  __int128 v84; // [rsp+298h] [rbp+190h] BYREF
  __int128 v85; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int128 v86; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v87; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v88; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int128 v89; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int128 v90; // [rsp+2F8h] [rbp+1F0h] BYREF
  __m128i v91; // [rsp+308h] [rbp+200h] BYREF
  __m128i v92; // [rsp+318h] [rbp+210h] BYREF
  __m128i v93; // [rsp+328h] [rbp+220h] BYREF
  __m128i v94; // [rsp+338h] [rbp+230h] BYREF
  __m128i v95; // [rsp+348h] [rbp+240h] BYREF
  __m128i v96; // [rsp+358h] [rbp+250h] BYREF
  __m128i v97; // [rsp+368h] [rbp+260h] BYREF
  __m128i v98; // [rsp+378h] [rbp+270h] BYREF
  __m128i v99; // [rsp+388h] [rbp+280h] BYREF
  __int128 v100; // [rsp+398h] [rbp+290h] BYREF
  __int64 v101; // [rsp+3A8h] [rbp+2A0h]
  _BYTE v102[32]; // [rsp+3B0h] [rbp+2A8h] BYREF
  void *v103; // [rsp+3D0h] [rbp+2C8h] BYREF
  _OWORD v104[4]; // [rsp+3E8h] [rbp+2E0h] BYREF
  _OWORD v105[4]; // [rsp+428h] [rbp+320h] BYREF
  int v106[246]; // [rsp+468h] [rbp+360h] BYREF
  __m128i v107[3]; // [rsp+840h] [rbp+738h] BYREF
  _BYTE v108[224]; // [rsp+878h] [rbp+770h] BYREF
  _BYTE v109[224]; // [rsp+958h] [rbp+850h] BYREF
  _BYTE v110[224]; // [rsp+A38h] [rbp+930h] BYREF
  _BYTE v111[224]; // [rsp+B18h] [rbp+A10h] BYREF
  _BYTE v112[224]; // [rsp+BF8h] [rbp+AF0h] BYREF

  v101 = -2LL;
  v40 = 100;
  *(_QWORD *)&v56 = L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging";
  *((_QWORD *)&v56 + 1) = 54LL;
  v75 = v56;
  *(_QWORD *)&v57 = L"ScenarioStatsInEventThresholdSkipLogging";
  *((_QWORD *)&v57 + 1) = 40LL;
  v76 = v57;
  v77 = *(_OWORD *)&off_18029F410;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v108,
         &v40,
         &v77,
         &v76,
         &v75,
         0,
         0);
  v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v2);
  v52 = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v108,
    v4,
    v5,
    v6);
  v41 = 20;
  *(_QWORD *)&v74 = L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging";
  *((_QWORD *)&v74 + 1) = 61LL;
  v78 = v74;
  *(_QWORD *)&v58 = L"ScenarioStatsScreenOffEventThresholdSkipLogging";
  *((_QWORD *)&v58 + 1) = 47LL;
  v79 = v58;
  v80 = *(_OWORD *)&off_18029F410;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (__int64)v109,
         &v41,
         &v80,
         &v79,
         &v78,
         0,
         0);
  v8 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v109,
    v9,
    v10,
    v11);
  v42 = 20;
  *(_QWORD *)&v59 = L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging";
  *((_QWORD *)&v59 + 1) = 53LL;
  v81 = v59;
  *(_QWORD *)&v60 = L"ScenarioStatsUploadThresholdSkipLogging";
  *((_QWORD *)&v60 + 1) = 39LL;
  v82 = v60;
  v83 = *(_OWORD *)&off_18029F410;
  v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (__int64)v110,
          &v42,
          &v83,
          &v82,
          &v81,
          0,
          0);
  v13 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v12);
  v53 = v13;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v110,
    v14,
    v15,
    v16);
  v43 = 3;
  *(_QWORD *)&v61 = L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging";
  *((_QWORD *)&v61 + 1) = 57LL;
  v84 = v61;
  *(_QWORD *)&v62 = L"ScenarioStatsEscalationThresholdSkipLogging";
  *((_QWORD *)&v62 + 1) = 43LL;
  v85 = v62;
  v86 = *(_OWORD *)&off_18029F410;
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (__int64)v111,
          &v43,
          &v86,
          &v85,
          &v84,
          0,
          0);
  v18 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v17);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v111,
    v19,
    v20,
    v21);
  v44 = 1024;
  *(_QWORD *)&v63 = L"UsageAnalyzer_ScenarioStatsDiskWriteKBThresholdSkipLogging";
  *((_QWORD *)&v63 + 1) = 58LL;
  v87 = v63;
  *(_QWORD *)&v64 = L"ScenarioStatsDiskWriteKBThresholdSkipLogging";
  *((_QWORD *)&v64 + 1) = 44LL;
  v88 = v64;
  v89 = *(_OWORD *)&off_18029F410;
  v22 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (__int64)v112,
          &v44,
          &v89,
          &v88,
          &v87,
          0,
          0);
  v23 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v22);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v112,
    v24,
    v25,
    v26);
  v54 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v27 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v27 )
    std::_Throw_C_error(v27);
  v28 = (GetTickCount64() - *((_QWORD *)this + 38)) / 0x3E8;
  if ( v28 > 0xFFFFFFFF )
    LODWORD(v28) = -1;
  LODWORD(v46) = v28;
  v38 = v28;
  v48 = 0uLL;
  v49 = 0uLL;
  v50 = 0uLL;
  v29 = (__int64 *)*((_QWORD *)this + 39);
  v30 = *v29;
  v47 = *v29;
  while ( (__int64 *)v30 != v29 )
  {
    if ( (unsigned int)(*(_DWORD *)(v30 + 68) + *(_DWORD *)(v30 + 72)) >= v3
      || *(unsigned __int16 *)(v30 + 88) >= v8
      || *(float *)(v30 + 80) >= (float)(int)v13
      || *(unsigned __int16 *)(v30 + 94) >= v18
      || *(unsigned int *)(v30 + 64) >= v23 )
    {
      v104[0] = *(_OWORD *)(v30 + 32);
      v104[1] = *(_OWORD *)(v30 + 48);
      v104[2] = *(_OWORD *)(v30 + 64);
      v104[3] = *(_OWORD *)(v30 + 80);
      lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((__int64)&v38, (__int64)v104);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=((__int64)&v48, v30 + 48);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v47);
    v30 = v47;
  }
  v105[0] = GUID_NULL;
  v105[1] = v48;
  v105[2] = v49;
  v105[3] = v50;
  lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((__int64)&v38, (__int64)v105);
  v45 = *((_QWORD *)this + 40);
  v39 = 0;
  if ( BYTE4(qword_18038139E) )
    v39 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_1803812D0 + 1) + 32LL))(*((_QWORD *)&xmmword_1803812D0
                                                                                             + 1));
  *(_QWORD *)&v65 = L"UsageAnalyzer_ScenarioStatsOverall_1";
  *((_QWORD *)&v65 + 1) = 36LL;
  v90 = v65;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v106,
    &v90,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v66.m128i_i64[0] = (__int64)L"CurrentLoadedScenarioCount";
  v66.m128i_i64[1] = 26LL;
  v91 = v66;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v91, (__int64)&v39);
  v67.m128i_i64[0] = (__int64)L"SeenScenarioCount";
  v67.m128i_i64[1] = 17LL;
  v92 = v67;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v92, (__int64)&v45);
  v68.m128i_i64[0] = (__int64)L"TotalEventCount";
  v68.m128i_i64[1] = 15LL;
  v93 = v68;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v93, (__int64)this + 284);
  v69.m128i_i64[0] = (__int64)L"WakingEventCount";
  v69.m128i_i64[1] = 16LL;
  v94 = v69;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v94, (__int64)this + 288);
  v70.m128i_i64[0] = (__int64)L"SpuriousEventCount";
  v70.m128i_i64[1] = 18LL;
  v95 = v70;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v95, (__int64)this + 292);
  v71.m128i_i64[0] = (__int64)L"DefCacheMissCount";
  v71.m128i_i64[1] = 17LL;
  v96 = v71;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v96, (__int64)this + 296);
  v72.m128i_i64[0] = (__int64)L"InEventThresholdSkip";
  v72.m128i_i64[1] = 20LL;
  v97 = v72;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v106, v107, &v97, (__int64)&v52);
  v73.m128i_i64[0] = (__int64)L"UploadThresholdSkip";
  v73.m128i_i64[1] = 19LL;
  v98 = v73;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v106, v107, &v98, (__int64)&v53);
  v55.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v55.m128i_i64[1] = 14LL;
  v99 = v55;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v106, v107, &v99, (__int64)&v46);
  v100 = 0LL;
  v31 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &v51,
          (__int64)&v100);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v106,
    *v31);
  memset_0(v102, 0, 0x30uLL);
  v32 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)v102);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v32;
  *((_QWORD *)this + 37) = *((_QWORD *)v32 + 2);
  *((_QWORD *)this + 38) = *((_QWORD *)v32 + 3);
  v33 = (__int64 *)((char *)this + 312);
  v34 = (__int64 *)((char *)v32 + 32);
  if ( (char *)this + 312 != (char *)v32 + 32 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 312);
    v35 = *v33;
    *v33 = *v34;
    *v34 = v35;
    v36 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = v34[1];
    v34[1] = v36;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear(&v103);
  std::_Deallocate<16,0>(v103, 0x60uLL);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v106);
  v37 = _Mtx_unlock(v54);
  if ( v37 )
    std::_Throw_C_error(v37);
}
