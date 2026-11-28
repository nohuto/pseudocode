/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18012DA18
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180182424 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180044190 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800A1144 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1ABC (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800B1B5C (--$AddFieldMetadataOnly@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@01.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator() @ 0x1800B2758 (_lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_--operator().c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800B4240 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4280 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E1FB4 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800E4034 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18012E6DC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@UStat.c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x18012E730 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E83C (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA@XZ @ 0x18012E8B8 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V-$alloca.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18012E8E8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  __int16 v2; // ax
  __int16 v3; // cx
  __int16 v4; // bx
  __int16 v5; // dx
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int16 v10; // ax
  __int16 v11; // cx
  __int16 v12; // dx
  unsigned __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int16 v17; // ax
  __int16 v18; // cx
  __int16 v19; // dx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  __int16 v24; // ax
  __int16 v25; // cx
  __int16 v26; // dx
  unsigned __int64 v27; // r15
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  __int16 v31; // ax
  __int16 v32; // cx
  unsigned __int64 v33; // r13
  __int64 v34; // rdx
  __int64 v35; // r8
  const char *v36; // r9
  ULONGLONG v37; // rcx
  __int64 *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 *v41; // rdi
  __int64 *v42; // rsi
  _QWORD *v43; // rbx
  int v44; // [rsp+48h] [rbp-C0h] BYREF
  char Src[12]; // [rsp+4Ch] [rbp-BCh] BYREF
  _WORD v46[8]; // [rsp+58h] [rbp-B0h] BYREF
  _WORD v47[8]; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v48[8]; // [rsp+78h] [rbp-90h] BYREF
  _WORD v49[8]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v50[8]; // [rsp+98h] [rbp-70h] BYREF
  int v51; // [rsp+A8h] [rbp-60h] BYREF
  int v52; // [rsp+ACh] [rbp-5Ch] BYREF
  __int64 v53; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v54; // [rsp+B8h] [rbp-50h]
  __int128 v55; // [rsp+C8h] [rbp-40h]
  __m128i v56; // [rsp+D8h] [rbp-30h]
  __int128 v57; // [rsp+E8h] [rbp-20h]
  __int128 v58; // [rsp+F8h] [rbp-10h]
  __int128 v59; // [rsp+108h] [rbp+0h] BYREF
  __int128 v60; // [rsp+118h] [rbp+10h]
  __int128 v61; // [rsp+128h] [rbp+20h]
  unsigned __int64 v62; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v63; // [rsp+140h] [rbp+38h] BYREF
  __int64 v64; // [rsp+148h] [rbp+40h] BYREF
  std::_Mutex_base *v65; // [rsp+150h] [rbp+48h]
  unsigned __int64 v66; // [rsp+158h] [rbp+50h] BYREF
  __m128i v67; // [rsp+168h] [rbp+60h]
  __m128i v68; // [rsp+178h] [rbp+70h]
  __m128i v69; // [rsp+188h] [rbp+80h]
  __m128i v70; // [rsp+198h] [rbp+90h]
  __m128i v71; // [rsp+1A8h] [rbp+A0h]
  __m128i v72; // [rsp+1B8h] [rbp+B0h]
  __m128i v73; // [rsp+1C8h] [rbp+C0h]
  __m128i v74; // [rsp+1D8h] [rbp+D0h]
  __int128 v75; // [rsp+1E8h] [rbp+E0h]
  __m128i v76; // [rsp+1F8h] [rbp+F0h]
  __m128i v77; // [rsp+208h] [rbp+100h]
  __m128i v78; // [rsp+218h] [rbp+110h]
  __m128i v79; // [rsp+228h] [rbp+120h]
  __int128 v80; // [rsp+238h] [rbp+130h]
  __m128i v81; // [rsp+248h] [rbp+140h]
  __m128i v82; // [rsp+258h] [rbp+150h] BYREF
  __m128i v83; // [rsp+268h] [rbp+160h] BYREF
  __m128i v84; // [rsp+278h] [rbp+170h] BYREF
  __m128i v85; // [rsp+288h] [rbp+180h] BYREF
  __m128i v86; // [rsp+298h] [rbp+190h] BYREF
  __m128i v87; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v88; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v89; // [rsp+2C8h] [rbp+1C0h] BYREF
  __m128i v90; // [rsp+2D8h] [rbp+1D0h] BYREF
  __m128i v91; // [rsp+2E8h] [rbp+1E0h] BYREF
  __m128i v92; // [rsp+2F8h] [rbp+1F0h] BYREF
  __m128i v93; // [rsp+308h] [rbp+200h] BYREF
  __m128i v94; // [rsp+318h] [rbp+210h] BYREF
  __m128i v95; // [rsp+328h] [rbp+220h] BYREF
  __m128i v96; // [rsp+338h] [rbp+230h] BYREF
  __int64 v97[2]; // [rsp+348h] [rbp+240h] BYREF
  int v98[4]; // [rsp+358h] [rbp+250h] BYREF
  __int128 v99; // [rsp+368h] [rbp+260h] BYREF
  __int64 v100[2]; // [rsp+378h] [rbp+270h] BYREF
  int v101[4]; // [rsp+388h] [rbp+280h] BYREF
  __int128 v102; // [rsp+398h] [rbp+290h] BYREF
  __m128i v103; // [rsp+3A8h] [rbp+2A0h] BYREF
  __m128i v104; // [rsp+3B8h] [rbp+2B0h] BYREF
  __m128i v105; // [rsp+3C8h] [rbp+2C0h] BYREF
  __m128i v106; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int64 v107[2]; // [rsp+3E8h] [rbp+2E0h] BYREF
  int v108[4]; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v109[4]; // [rsp+408h] [rbp+300h] BYREF
  __int64 v110[2]; // [rsp+418h] [rbp+310h] BYREF
  int v111[4]; // [rsp+428h] [rbp+320h] BYREF
  int v112[4]; // [rsp+438h] [rbp+330h] BYREF
  __int64 v113[2]; // [rsp+448h] [rbp+340h] BYREF
  int v114[4]; // [rsp+458h] [rbp+350h] BYREF
  __int128 v115; // [rsp+468h] [rbp+360h] BYREF
  __m128i v116; // [rsp+478h] [rbp+370h] BYREF
  _OWORD v117[2]; // [rsp+488h] [rbp+380h] BYREF
  __int128 v118; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int128 v119; // [rsp+4B8h] [rbp+3B0h] BYREF
  __int128 v120; // [rsp+4C8h] [rbp+3C0h] BYREF
  __int128 v121; // [rsp+4D8h] [rbp+3D0h] BYREF
  __int128 v122; // [rsp+4E8h] [rbp+3E0h] BYREF
  __int128 v123; // [rsp+4F8h] [rbp+3F0h] BYREF
  __int128 v124; // [rsp+508h] [rbp+400h] BYREF
  __int128 v125; // [rsp+518h] [rbp+410h] BYREF
  _OWORD v126[4]; // [rsp+528h] [rbp+420h] BYREF
  _OWORD v127[4]; // [rsp+568h] [rbp+460h] BYREF
  int v128[2]; // [rsp+5A8h] [rbp+4A0h] BYREF
  int v129[141]; // [rsp+5B0h] [rbp+4A8h] BYREF
  char v130; // [rsp+7E5h] [rbp+6DDh]
  void **v131; // [rsp+7E8h] [rbp+6E0h]
  void **v132; // [rsp+8F0h] [rbp+7E8h]
  char *v133; // [rsp+900h] [rbp+7F8h] BYREF
  char *v134; // [rsp+940h] [rbp+838h] BYREF
  int v135[4]; // [rsp+980h] [rbp+878h] BYREF
  int v136; // [rsp+998h] [rbp+890h]
  char *v137[28]; // [rsp+9B8h] [rbp+8B0h] BYREF
  char *v138[28]; // [rsp+A98h] [rbp+990h] BYREF
  char *v139[28]; // [rsp+B78h] [rbp+A70h] BYREF
  char *v140[28]; // [rsp+C58h] [rbp+B50h] BYREF
  char *v141[28]; // [rsp+D38h] [rbp+C30h] BYREF

  v79.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging";
  v79.m128i_i64[1] = 54LL;
  v74.m128i_i64[0] = (__int64)L"ScenarioStatsInEventThresholdSkipLogging";
  v74.m128i_i64[1] = 40LL;
  v2 = 0;
  v3 = 1;
  v4 = 2;
  v5 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v2 = 3;
    v3 = 0;
    v5 = 1;
  }
  v116 = v79;
  v82 = v74;
  v83 = *(__m128i *)&off_1802D3238;
  v46[0] = v5;
  v46[1] = v3;
  v46[2] = v2;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v137,
    100,
    (__int64)v46,
    &v83,
    &v82,
    0,
    &v116,
    0);
  v6 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v137);
  v62 = v6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v137, v7, v8, v9);
  v73.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging";
  v73.m128i_i64[1] = 61LL;
  v81.m128i_i64[0] = (__int64)L"ScenarioStatsScreenOffEventThresholdSkipLogging";
  v81.m128i_i64[1] = 47LL;
  v10 = 0;
  v11 = 1;
  v12 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v10 = 3;
    v11 = 0;
    v12 = 1;
  }
  v84 = v73;
  v85 = v81;
  v86 = *(__m128i *)&off_1802D3238;
  v47[0] = v12;
  v47[1] = v11;
  v47[2] = v10;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v138,
    20,
    (__int64)v47,
    &v86,
    &v85,
    0,
    &v84,
    0);
  v13 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v138);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v138, v14, v15, v16);
  v67.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging";
  v67.m128i_i64[1] = 53LL;
  v68.m128i_i64[0] = (__int64)L"ScenarioStatsUploadThresholdSkipLogging";
  v68.m128i_i64[1] = 39LL;
  v17 = 0;
  v18 = 1;
  v19 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v17 = 3;
    v18 = 0;
    v19 = 1;
  }
  v87 = v67;
  v88 = v68;
  v89 = *(__m128i *)&off_1802D3238;
  v48[0] = v19;
  v48[1] = v18;
  v48[2] = v17;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v139,
    20,
    (__int64)v48,
    &v89,
    &v88,
    0,
    &v87,
    0);
  v20 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v139);
  v64 = v20;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v139, v21, v22, v23);
  v69.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging";
  v69.m128i_i64[1] = 57LL;
  v70.m128i_i64[0] = (__int64)L"ScenarioStatsEscalationThresholdSkipLogging";
  v70.m128i_i64[1] = 43LL;
  v24 = 0;
  v25 = 1;
  v26 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v24 = 3;
    v25 = 0;
    v26 = 1;
  }
  v90 = v69;
  v91 = v70;
  v92 = *(__m128i *)&off_1802D3238;
  v49[0] = v26;
  v49[1] = v25;
  v49[2] = v24;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v140,
    3,
    (__int64)v49,
    &v92,
    &v91,
    0,
    &v90,
    0);
  v27 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v140);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v140, v28, v29, v30);
  v71.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsDiskWriteKBThresholdSkipLogging";
  v71.m128i_i64[1] = 58LL;
  v72.m128i_i64[0] = (__int64)L"ScenarioStatsDiskWriteKBThresholdSkipLogging";
  v72.m128i_i64[1] = 44LL;
  v31 = 0;
  v32 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v31 = 3;
    v32 = 0;
    v4 = 1;
  }
  v93 = v71;
  v94 = v72;
  v95 = *(__m128i *)&off_1802D3238;
  v50[0] = v4;
  v50[1] = v32;
  v50[2] = v31;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    (__int64)v141,
    1024,
    (__int64)v50,
    &v95,
    &v94,
    0,
    &v93,
    0);
  v33 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v141);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v141, v34, v35, v36);
  v65 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  v37 = (GetTickCount64() - *((_QWORD *)this + 38)) / 0x3E8;
  if ( v37 > 0xFFFFFFFF )
    LODWORD(v37) = -1;
  v52 = v37;
  v44 = v37;
  v59 = 0uLL;
  v60 = 0uLL;
  v61 = 0uLL;
  v38 = (__int64 *)*((_QWORD *)this + 39);
  v39 = *v38;
  v53 = *v38;
  while ( (__int64 *)v39 != v38 )
  {
    if ( (unsigned int)(*(_DWORD *)(v39 + 68) + *(_DWORD *)(v39 + 72)) >= v6
      || *(unsigned __int16 *)(v39 + 88) >= v13
      || *(float *)(v39 + 80) >= (float)(int)v20
      || *(unsigned __int16 *)(v39 + 94) >= v27
      || *(unsigned int *)(v39 + 64) >= v33 )
    {
      v126[0] = *(_OWORD *)(v39 + 32);
      v126[1] = *(_OWORD *)(v39 + 48);
      v126[2] = *(_OWORD *)(v39 + 64);
      v126[3] = *(_OWORD *)(v39 + 80);
      lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((char *)&v44, (__int64)v126);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(&v59, v39 + 48);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>,std::_Iterator_base0>::operator++(&v53);
    v39 = v53;
  }
  v127[0] = GUID_NULL;
  v127[1] = v59;
  v127[2] = v60;
  v127[3] = v61;
  lambda_c4e306e129bfd82d4ad1dcbec60ce4b6_::operator()((char *)&v44, (__int64)v127);
  v51 = *((_QWORD *)this + 40);
  *(_DWORD *)Src = 0;
  if ( (_BYTE)word_180385B2A )
    *(_DWORD *)Src = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_180385A60 + 32LL))(xmmword_180385A60);
  v56.m128i_i64[0] = (__int64)L"UsageAnalyzer_ScenarioStatsOverall_1";
  v56.m128i_i64[1] = 36LL;
  v96 = v56;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v128,
    &v96,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0,
    0);
  *(_QWORD *)v128 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v131 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v130 |= 0x10u;
  *(_QWORD *)&v55 = L"CurrentLoadedScenarioCount";
  *((_QWORD *)&v55 + 1) = 26LL;
  v56.m128i_i64[0] = (__int64)L"CurrentLoadedScenarioCount";
  v56.m128i_i64[1] = 26LL;
  *(__m128i *)v97 = v56;
  *(_OWORD *)v98 = *(_OWORD *)v135;
  JsonBuilder::AddValue((char **)v129, &v125, 0, (__int64)v98, (char **)v97, 0xF6u, 4u, Src);
  v99 = v55;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
    (__int64)v128,
    (__int64)v135,
    (__int64)&v99);
  *(_QWORD *)&v75 = L"SeenScenarioCount";
  *((_QWORD *)&v75 + 1) = 17LL;
  *(_QWORD *)&v55 = L"SeenScenarioCount";
  *((_QWORD *)&v55 + 1) = 17LL;
  *(_OWORD *)v100 = v55;
  *(_OWORD *)v101 = *(_OWORD *)v135;
  JsonBuilder::AddValue((char **)v129, &v119, 0, (__int64)v101, (char **)v100, 0xF6u, 4u, (char *)&v51);
  v102 = v75;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
    (__int64)v128,
    (__int64)v135,
    (__int64)&v102);
  v76.m128i_i64[0] = (__int64)L"TotalEventCount";
  v76.m128i_i64[1] = 15LL;
  v103 = v76;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v128, v135, &v103, (char *)this + 284);
  v77.m128i_i64[0] = (__int64)L"WakingEventCount";
  v77.m128i_i64[1] = 16LL;
  v104 = v77;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v128, v135, &v104, (char *)this + 288);
  v78.m128i_i64[0] = (__int64)L"SpuriousEventCount";
  v78.m128i_i64[1] = 18LL;
  v105 = v78;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v128, v135, &v105, (char *)this + 292);
  v54.m128i_i64[0] = (__int64)L"DefCacheMissCount";
  v54.m128i_i64[1] = 17LL;
  v106 = v54;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v128, v135, &v106, (char *)this + 296);
  *(_QWORD *)&v58 = L"InEventThresholdSkip";
  *((_QWORD *)&v58 + 1) = 20LL;
  v54.m128i_i64[0] = (__int64)L"InEventThresholdSkip";
  v54.m128i_i64[1] = 20LL;
  *(__m128i *)v107 = v54;
  *(_OWORD *)v108 = *(_OWORD *)v135;
  JsonBuilder::AddValue((char **)v129, &v120, 0, (__int64)v108, (char **)v107, 0xF6u, 8u, (char *)&v62);
  v63 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v63 && v136 )
  {
    *(_OWORD *)v109 = v58;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v128,
      &v121,
      (__int64)v135,
      (__m128i *)v109,
      (char *)&v63);
  }
  *(_QWORD *)&v57 = L"UploadThresholdSkip";
  *((_QWORD *)&v57 + 1) = 19LL;
  *(_QWORD *)&v58 = L"UploadThresholdSkip";
  *((_QWORD *)&v58 + 1) = 19LL;
  *(_OWORD *)v110 = v58;
  *(_OWORD *)v111 = *(_OWORD *)v135;
  JsonBuilder::AddValue((char **)v129, &v122, 0, (__int64)v111, (char **)v110, 0xF6u, 8u, (char *)&v64);
  v66 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( v66 && v136 )
  {
    *(_OWORD *)v112 = v57;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v128,
      &v123,
      (__int64)v135,
      (__m128i *)v112,
      (char *)&v66);
  }
  *(_QWORD *)&v80 = L"TimeCoveredSec";
  *((_QWORD *)&v80 + 1) = 14LL;
  *(_QWORD *)&v57 = L"TimeCoveredSec";
  *((_QWORD *)&v57 + 1) = 14LL;
  *(_OWORD *)v113 = v57;
  *(_OWORD *)v114 = *(_OWORD *)v135;
  JsonBuilder::AddValue((char **)v129, &v124, 0, (__int64)v114, (char **)v113, 0xF6u, 4u, (char *)&v52);
  v115 = v80;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddFieldMetadataOnly<unsigned long>(
    (__int64)v128,
    (__int64)v135,
    (__int64)&v115);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v128,
    0);
  memset(v117, 0, sizeof(v117));
  v118 = 0LL;
  v40 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)v117);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v40;
  *((_QWORD *)this + 37) = *(_QWORD *)(v40 + 16);
  *((_QWORD *)this + 38) = *(_QWORD *)(v40 + 24);
  v41 = (__int64 *)((char *)this + 312);
  v42 = (__int64 *)(v40 + 32);
  if ( v41 != (__int64 *)(v40 + 32) )
  {
    v43 = (_QWORD *)*v41;
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>,void *>>>(
      v41,
      v41,
      *(_QWORD *)(*v41 + 8));
    v43[1] = v43;
    *v43 = v43;
    v43[2] = v43;
    v41[1] = 0LL;
    std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
      v41,
      v42);
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>(&v118);
  std::wstring::_Tidy_deallocate(&v134);
  v132 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate(&v133);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v128);
  std::_Mutex_base::unlock(v65);
}
