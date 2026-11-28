/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180200AA0
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091AD4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x180026200 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C493C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800C52AC (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FDC68 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801FE794 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18020386C (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  struct Microsoft::Diagnostics::ISettingReceiver *v2; // rcx
  unsigned __int64 v3; // r14
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v7; // rcx
  unsigned __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::ISettingReceiver *v22; // rcx
  unsigned __int64 v23; // r13
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  int v27; // eax
  ULONGLONG v28; // rcx
  __int64 *v29; // rbx
  __int64 v30; // rax
  _DWORD *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *v34; // rax
  __int64 *v35; // rbx
  __int64 *v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  int v42; // [rsp+50h] [rbp-B8h] BYREF
  int v43; // [rsp+54h] [rbp-B4h] BYREF
  int v44; // [rsp+58h] [rbp-B0h] BYREF
  int v45; // [rsp+5Ch] [rbp-ACh] BYREF
  int v46; // [rsp+60h] [rbp-A8h] BYREF
  int v47; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v48; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-98h] BYREF
  __int128 v50; // [rsp+78h] [rbp-90h] BYREF
  __int128 v51; // [rsp+88h] [rbp-80h]
  __int128 v52; // [rsp+98h] [rbp-70h]
  _BYTE v53[8]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v54; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  _Mtx_t v56; // [rsp+C0h] [rbp-48h]
  __m128i v57; // [rsp+C8h] [rbp-40h]
  __int128 v58; // [rsp+D8h] [rbp-30h]
  __int128 v59; // [rsp+E8h] [rbp-20h]
  __int128 v60; // [rsp+F8h] [rbp-10h]
  __int128 v61; // [rsp+108h] [rbp+0h]
  __int128 v62; // [rsp+118h] [rbp+10h]
  __int128 v63; // [rsp+128h] [rbp+20h]
  __int128 v64; // [rsp+138h] [rbp+30h]
  __int128 v65; // [rsp+148h] [rbp+40h]
  __int128 v66; // [rsp+158h] [rbp+50h]
  __int128 v67; // [rsp+168h] [rbp+60h]
  __m128i v68; // [rsp+178h] [rbp+70h]
  __m128i v69; // [rsp+188h] [rbp+80h]
  __m128i v70; // [rsp+198h] [rbp+90h]
  __m128i v71; // [rsp+1A8h] [rbp+A0h]
  __m128i v72; // [rsp+1B8h] [rbp+B0h]
  __m128i v73; // [rsp+1C8h] [rbp+C0h]
  __m128i v74; // [rsp+1D8h] [rbp+D0h]
  __m128i v75; // [rsp+1E8h] [rbp+E0h]
  __int128 v76; // [rsp+1F8h] [rbp+F0h]
  __int64 v77[2]; // [rsp+208h] [rbp+100h] BYREF
  __int128 v78; // [rsp+218h] [rbp+110h] BYREF
  __m128i v79; // [rsp+228h] [rbp+120h] BYREF
  __int64 v80[2]; // [rsp+238h] [rbp+130h] BYREF
  __int128 v81; // [rsp+248h] [rbp+140h] BYREF
  __m128i v82; // [rsp+258h] [rbp+150h] BYREF
  __int64 v83[2]; // [rsp+268h] [rbp+160h] BYREF
  __int128 v84; // [rsp+278h] [rbp+170h] BYREF
  __m128i v85; // [rsp+288h] [rbp+180h] BYREF
  __int64 v86[2]; // [rsp+298h] [rbp+190h] BYREF
  __int128 v87; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v88; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 v89[2]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int128 v90; // [rsp+2D8h] [rbp+1D0h] BYREF
  __m128i v91; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int128 v92; // [rsp+2F8h] [rbp+1F0h] BYREF
  __m128i v93; // [rsp+308h] [rbp+200h] BYREF
  __m128i v94; // [rsp+318h] [rbp+210h] BYREF
  __m128i v95; // [rsp+328h] [rbp+220h] BYREF
  __m128i v96; // [rsp+338h] [rbp+230h] BYREF
  __m128i v97; // [rsp+348h] [rbp+240h] BYREF
  __m128i v98; // [rsp+358h] [rbp+250h] BYREF
  __m128i v99; // [rsp+368h] [rbp+260h] BYREF
  __m128i v100; // [rsp+378h] [rbp+270h] BYREF
  __m128i v101; // [rsp+388h] [rbp+280h] BYREF
  __int128 v102; // [rsp+398h] [rbp+290h] BYREF
  __int64 v103; // [rsp+3A8h] [rbp+2A0h]
  _BYTE v104[32]; // [rsp+3B0h] [rbp+2A8h] BYREF
  void *v105; // [rsp+3D0h] [rbp+2C8h] BYREF
  _OWORD v106[4]; // [rsp+3E8h] [rbp+2E0h] BYREF
  _OWORD v107[4]; // [rsp+428h] [rbp+320h] BYREF
  _BYTE v108[784]; // [rsp+468h] [rbp+360h] BYREF
  __m128i v109[4]; // [rsp+778h] [rbp+670h] BYREF
  _BYTE v110[224]; // [rsp+7B8h] [rbp+6B0h] BYREF
  _BYTE v111[224]; // [rsp+898h] [rbp+790h] BYREF
  _BYTE v112[224]; // [rsp+978h] [rbp+870h] BYREF
  _BYTE v113[224]; // [rsp+A58h] [rbp+950h] BYREF
  _BYTE v114[224]; // [rsp+B38h] [rbp+A30h] BYREF

  v103 = -2LL;
  v42 = 100;
  *(_QWORD *)&v58 = L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging";
  *((_QWORD *)&v58 + 1) = 54LL;
  *(_OWORD *)v77 = v58;
  *(_QWORD *)&v59 = L"ScenarioStatsInEventThresholdSkipLogging";
  *((_QWORD *)&v59 + 1) = 40LL;
  v78 = v59;
  v79 = *(__m128i *)&off_18026A750;
  v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v110,
         &v42,
         &v79,
         &v78,
         v77,
         0,
         0);
  v3 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2);
  v54 = v3;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v110,
    v4,
    v5,
    v6);
  v43 = 20;
  *(_QWORD *)&v76 = L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging";
  *((_QWORD *)&v76 + 1) = 61LL;
  *(_OWORD *)v80 = v76;
  *(_QWORD *)&v60 = L"ScenarioStatsScreenOffEventThresholdSkipLogging";
  *((_QWORD *)&v60 + 1) = 47LL;
  v81 = v60;
  v82 = *(__m128i *)&off_18026A750;
  v7 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v111,
         &v43,
         &v82,
         &v81,
         v80,
         0,
         0);
  v8 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v7);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v111,
    v9,
    v10,
    v11);
  v44 = 20;
  *(_QWORD *)&v61 = L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging";
  *((_QWORD *)&v61 + 1) = 53LL;
  *(_OWORD *)v83 = v61;
  *(_QWORD *)&v62 = L"ScenarioStatsUploadThresholdSkipLogging";
  *((_QWORD *)&v62 + 1) = 39LL;
  v84 = v62;
  v85 = *(__m128i *)&off_18026A750;
  v12 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v112,
          &v44,
          &v85,
          &v84,
          v83,
          0,
          0);
  v13 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v12);
  v55 = v13;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v112,
    v14,
    v15,
    v16);
  v45 = 3;
  *(_QWORD *)&v63 = L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging";
  *((_QWORD *)&v63 + 1) = 57LL;
  *(_OWORD *)v86 = v63;
  *(_QWORD *)&v64 = L"ScenarioStatsEscalationThresholdSkipLogging";
  *((_QWORD *)&v64 + 1) = 43LL;
  v87 = v64;
  v88 = *(__m128i *)&off_18026A750;
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v113,
          &v45,
          &v88,
          &v87,
          v86,
          0,
          0);
  v18 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v17);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v113,
    v19,
    v20,
    v21);
  v46 = 1024;
  *(_QWORD *)&v65 = L"UsageAnalyzer_ScenarioStatsDiskWriteKBThresholdSkipLogging";
  *((_QWORD *)&v65 + 1) = 58LL;
  *(_OWORD *)v89 = v65;
  *(_QWORD *)&v66 = L"ScenarioStatsDiskWriteKBThresholdSkipLogging";
  *((_QWORD *)&v66 + 1) = 44LL;
  v90 = v66;
  v91 = *(__m128i *)&off_18026A750;
  v22 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v114,
          &v46,
          &v91,
          &v90,
          v89,
          0,
          0);
  v23 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v22);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v114,
    v24,
    v25,
    v26);
  v56 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v27 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v27 )
    std::_Throw_C_error(v27);
  v28 = (GetTickCount64() - *((_QWORD *)this + 38)) / 0x3E8;
  if ( v28 > 0xFFFFFFFF )
    LODWORD(v28) = -1;
  LODWORD(v48) = v28;
  v40 = v28;
  v50 = 0uLL;
  v51 = 0uLL;
  v52 = 0uLL;
  v29 = (__int64 *)*((_QWORD *)this + 39);
  v30 = *v29;
  v49 = *v29;
  while ( (__int64 *)v30 != v29 )
  {
    if ( (unsigned int)(*(_DWORD *)(v30 + 68) + *(_DWORD *)(v30 + 72)) >= v3
      || *(unsigned __int16 *)(v30 + 88) >= v8
      || *(float *)(v30 + 80) >= (float)(int)v13
      || *(unsigned __int16 *)(v30 + 94) >= v18
      || *(unsigned int *)(v30 + 64) >= v23 )
    {
      v106[0] = *(_OWORD *)(v30 + 32);
      v106[1] = *(_OWORD *)(v30 + 48);
      v106[2] = *(_OWORD *)(v30 + 64);
      v106[3] = *(_OWORD *)(v30 + 80);
      lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((__int64)&v40, (__int64)v106);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=((__int64)&v50, v30 + 48);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v49);
    v30 = v49;
  }
  v107[0] = GUID_NULL;
  v107[1] = v50;
  v107[2] = v51;
  v107[3] = v52;
  lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((__int64)&v40, (__int64)v107);
  v47 = *((_QWORD *)this + 40);
  v41 = 0;
  if ( (_BYTE)word_18034508E )
    v41 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180344FE0 + 1) + 32LL))(*((_QWORD *)&xmmword_180344FE0
                                                                                             + 1));
  *(_QWORD *)&v67 = L"UsageAnalyzer_ScenarioStatsOverall_1";
  *((_QWORD *)&v67 + 1) = 36LL;
  v92 = v67;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v108,
    &v92,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v68.m128i_i64[0] = (__int64)L"CurrentLoadedScenarioCount";
  v68.m128i_i64[1] = 26LL;
  v93 = v68;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v93, (__int64)&v41);
  v69.m128i_i64[0] = (__int64)L"SeenScenarioCount";
  v69.m128i_i64[1] = 17LL;
  v94 = v69;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v94, (__int64)&v47);
  v70.m128i_i64[0] = (__int64)L"TotalEventCount";
  v70.m128i_i64[1] = 15LL;
  v95 = v70;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v95, (__int64)this + 284);
  v71.m128i_i64[0] = (__int64)L"WakingEventCount";
  v71.m128i_i64[1] = 16LL;
  v96 = v71;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v96, (__int64)this + 288);
  v72.m128i_i64[0] = (__int64)L"SpuriousEventCount";
  v72.m128i_i64[1] = 18LL;
  v97 = v72;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v97, (__int64)this + 292);
  v73.m128i_i64[0] = (__int64)L"DefCacheMissCount";
  v73.m128i_i64[1] = 17LL;
  v98 = v73;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v98, (__int64)this + 296);
  v74.m128i_i64[0] = (__int64)L"InEventThresholdSkip";
  v74.m128i_i64[1] = 20LL;
  v99 = v74;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v108, v109, &v99, (__int64)&v54);
  v75.m128i_i64[0] = (__int64)L"UploadThresholdSkip";
  v75.m128i_i64[1] = 19LL;
  v100 = v75;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v108, v109, &v100, (__int64)&v55);
  v57.m128i_i64[0] = (__int64)L"TimeCoveredSec";
  v57.m128i_i64[1] = 14LL;
  v101 = v57;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v108, v109, &v101, (__int64)&v48);
  v102 = 0LL;
  v31 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                    (unsigned __int64)v53,
                    (unsigned __int8 **)&v102);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v108,
    *v31,
    v32,
    v33);
  memset_0(v104, 0, 0x30uLL);
  v34 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)v104);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v34;
  *((_QWORD *)this + 37) = *((_QWORD *)v34 + 2);
  *((_QWORD *)this + 38) = *((_QWORD *)v34 + 3);
  v35 = (__int64 *)((char *)this + 312);
  v36 = (__int64 *)((char *)v34 + 32);
  if ( (char *)this + 312 != (char *)v34 + 32 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 312);
    v37 = *v35;
    *v35 = *v36;
    *v36 = v37;
    v38 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = v36[1];
    v36[1] = v38;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear(&v105);
  std::_Deallocate<16,0>(v105, (const struct std::nothrow_t *)0x60);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v108);
  v39 = _Mtx_unlock(v56);
  if ( v39 )
    std::_Throw_C_error(v39);
}
