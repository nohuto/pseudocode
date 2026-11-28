/*
 * XREFs of ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D89D8
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U2@U4@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@466664@Z @ 0x1800033B8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapper.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180030C80 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@6@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180046D9C (--$_Try_emplace@AEBU_GUID@@$$V@-$unordered_map@U_GUID@@UThrottleProducerInfo@Diagnostics@Microso.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180048420 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA?AVJsonIterator@@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004A04C (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA-AVJsonIterator@@AEAVJsonBuilder@@VJ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E89C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18005EC30 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?_Tidy@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXXZ @ 0x18005ECFC (-_Tidy@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x1800A64D0 (--$_Emplace_reallocate@AEBU_GUID@@@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GU.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800B2CD4 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x1800D60B8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7B6C (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7D60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D98C8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x1800D991C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180116C64 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x180143FA8 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@D.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18014402C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microso.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18014CEF4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonito.c)
 *     ?ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801554A4 (-ThrottleProvidersByGuid@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U_GUID@@V-$all.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026CC20 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(
        Microsoft::Diagnostics::ThrottleMonitor **this)
{
  unsigned int v2; // eax
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rax
  unsigned __int64 v5; // r12
  Microsoft::Diagnostics::ThrottleMonitor **v6; // rsi
  __int64 v7; // r15
  Microsoft::Diagnostics::AriaTenant *v8; // rsi
  unsigned __int64 v9; // rax
  __int64 *v10; // rbx
  struct _GUID *v11; // r15
  const wchar_t **v12; // rdi
  void **v13; // rax
  int v14; // r10d
  int v15; // r10d
  int v16; // r10d
  int v17; // r10d
  int v18; // r10d
  char *v19; // rcx
  int v20; // r10d
  char *v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  __int64 **v24; // rax
  __int64 *j; // rcx
  unsigned int Data1; // r14d
  Microsoft::Diagnostics::ThrottleMonitor *v27; // rbx
  __int64 v28; // rax
  const struct _GUID *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // r8
  void **v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  const wchar_t *v36; // rcx
  const wchar_t *v37; // rdx
  const wchar_t *v38; // rax
  __int64 v39; // rax
  __int64 *i; // rax
  char v41; // [rsp+88h] [rbp-80h] BYREF
  char v42; // [rsp+89h] [rbp-7Fh] BYREF
  int v43; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v44; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp-70h]
  __int128 v46; // [rsp+A0h] [rbp-68h] BYREF
  int Src; // [rsp+B0h] [rbp-58h] BYREF
  int v48; // [rsp+B4h] [rbp-54h] BYREF
  int v49; // [rsp+B8h] [rbp-50h] BYREF
  int v50; // [rsp+BCh] [rbp-4Ch] BYREF
  int v51; // [rsp+C0h] [rbp-48h] BYREF
  int v52; // [rsp+C4h] [rbp-44h] BYREF
  unsigned int v53; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v54; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-30h] BYREF
  Microsoft::Diagnostics::AriaTenant *v56; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v57; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v58; // [rsp+F8h] [rbp-10h]
  void **v59[3]; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v60; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v61; // [rsp+120h] [rbp+18h] BYREF
  unsigned __int64 v62; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v63; // [rsp+130h] [rbp+28h] BYREF
  const wchar_t *v64; // [rsp+138h] [rbp+30h] BYREF
  const wchar_t *v65; // [rsp+140h] [rbp+38h] BYREF
  const wchar_t *v66; // [rsp+148h] [rbp+40h] BYREF
  __int64 v67; // [rsp+150h] [rbp+48h] BYREF
  const wchar_t *v68; // [rsp+158h] [rbp+50h] BYREF
  __int64 *v69; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int64 v70; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v71; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v72; // [rsp+178h] [rbp+70h] BYREF
  __m128i v73; // [rsp+188h] [rbp+80h]
  __int128 v74; // [rsp+198h] [rbp+90h]
  __int128 v75; // [rsp+1A8h] [rbp+A0h]
  __int128 v76; // [rsp+1B8h] [rbp+B0h]
  __int128 v77; // [rsp+1C8h] [rbp+C0h]
  __m128i v78; // [rsp+1D8h] [rbp+D0h]
  __int128 v79; // [rsp+1E8h] [rbp+E0h]
  __int128 v80; // [rsp+1F8h] [rbp+F0h]
  __int128 v81; // [rsp+208h] [rbp+100h]
  __int128 v82; // [rsp+218h] [rbp+110h]
  __int128 v83; // [rsp+228h] [rbp+120h]
  __m128i v84; // [rsp+238h] [rbp+130h]
  __int128 v85; // [rsp+248h] [rbp+140h]
  __int128 v86; // [rsp+258h] [rbp+150h]
  __m128i v87; // [rsp+268h] [rbp+160h]
  __int128 v88; // [rsp+278h] [rbp+170h]
  __int128 v89; // [rsp+288h] [rbp+180h]
  __int128 v90; // [rsp+298h] [rbp+190h]
  __int128 v91; // [rsp+2A8h] [rbp+1A0h]
  __int128 v92; // [rsp+2B8h] [rbp+1B0h]
  __int128 v93; // [rsp+2C8h] [rbp+1C0h]
  __int128 v94; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v95; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v96; // [rsp+2F8h] [rbp+1F0h] BYREF
  __int128 v97; // [rsp+308h] [rbp+200h] BYREF
  struct _GUID v98; // [rsp+318h] [rbp+210h] BYREF
  __m128i v99; // [rsp+328h] [rbp+220h] BYREF
  __int128 v100; // [rsp+338h] [rbp+230h] BYREF
  __int128 v101; // [rsp+348h] [rbp+240h] BYREF
  int v102[4]; // [rsp+358h] [rbp+250h] BYREF
  __int128 v103; // [rsp+368h] [rbp+260h] BYREF
  __int128 v104; // [rsp+378h] [rbp+270h] BYREF
  int v105[4]; // [rsp+388h] [rbp+280h] BYREF
  __m128i v106; // [rsp+398h] [rbp+290h] BYREF
  __int128 v107; // [rsp+3A8h] [rbp+2A0h] BYREF
  __int128 v108; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v109[4]; // [rsp+3C8h] [rbp+2C0h] BYREF
  __m128i v110; // [rsp+3D8h] [rbp+2D0h] BYREF
  __int128 v111; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int128 v112; // [rsp+3F8h] [rbp+2F0h] BYREF
  int v113[4]; // [rsp+408h] [rbp+300h] BYREF
  __m128i v114; // [rsp+418h] [rbp+310h] BYREF
  __int64 v115[2]; // [rsp+428h] [rbp+320h] BYREF
  int v116[4]; // [rsp+438h] [rbp+330h] BYREF
  int v117[4]; // [rsp+448h] [rbp+340h] BYREF
  __int64 v118[2]; // [rsp+458h] [rbp+350h] BYREF
  int v119[4]; // [rsp+468h] [rbp+360h] BYREF
  int v120[4]; // [rsp+478h] [rbp+370h] BYREF
  __int64 v121[2]; // [rsp+488h] [rbp+380h] BYREF
  int v122[4]; // [rsp+498h] [rbp+390h] BYREF
  int v123[4]; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 v124[2]; // [rsp+4B8h] [rbp+3B0h] BYREF
  int v125[4]; // [rsp+4C8h] [rbp+3C0h] BYREF
  int v126[4]; // [rsp+4D8h] [rbp+3D0h] BYREF
  __int128 v127; // [rsp+4E8h] [rbp+3E0h] BYREF
  _QWORD *v128; // [rsp+4F8h] [rbp+3F0h]
  __int128 v129; // [rsp+500h] [rbp+3F8h] BYREF
  __int128 v130; // [rsp+510h] [rbp+408h] BYREF
  __int128 v131; // [rsp+520h] [rbp+418h] BYREF
  __int128 v132; // [rsp+530h] [rbp+428h] BYREF
  __int128 v133; // [rsp+540h] [rbp+438h] BYREF
  __int128 v134; // [rsp+550h] [rbp+448h] BYREF
  __int128 v135; // [rsp+560h] [rbp+458h] BYREF
  __int128 v136; // [rsp+570h] [rbp+468h] BYREF
  __int128 v137; // [rsp+580h] [rbp+478h] BYREF
  __int128 v138; // [rsp+590h] [rbp+488h] BYREF
  __int128 v139; // [rsp+5A0h] [rbp+498h] BYREF
  __int128 v140; // [rsp+5B0h] [rbp+4A8h] BYREF
  __int128 v141; // [rsp+5C0h] [rbp+4B8h] BYREF
  __int128 v142; // [rsp+5D0h] [rbp+4C8h] BYREF
  __int128 v143; // [rsp+5E0h] [rbp+4D8h] BYREF
  __int128 v144; // [rsp+5F0h] [rbp+4E8h] BYREF
  GUID v145; // [rsp+600h] [rbp+4F8h] BYREF
  void *v146[2]; // [rsp+610h] [rbp+508h] BYREF
  __int64 v147; // [rsp+620h] [rbp+518h]
  unsigned __int64 v148; // [rsp+628h] [rbp+520h]
  _QWORD v149[5]; // [rsp+630h] [rbp+528h] BYREF
  int v150[2]; // [rsp+658h] [rbp+550h] BYREF
  int v151[141]; // [rsp+660h] [rbp+558h] BYREF
  char v152; // [rsp+895h] [rbp+78Dh]
  void **v153; // [rsp+898h] [rbp+790h]
  void **v154; // [rsp+9A0h] [rbp+898h]
  char v155[64]; // [rsp+9B0h] [rbp+8A8h] BYREF
  char v156[64]; // [rsp+9F0h] [rbp+8E8h] BYREF
  int v157[4]; // [rsp+A30h] [rbp+928h] BYREF
  int v158; // [rsp+A48h] [rbp+940h]
  wil::details::in1diag3 *retaddr; // [rsp+AA0h] [rbp+998h]

  v94 = *(_OWORD *)&off_1802CF508;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v94) )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 3LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18033297C);
  }
  else
  {
    v2 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 26));
    v3 = v2;
    v44 = v2;
    v46 = 0LL;
    v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x90uLL);
    v128 = v4;
    *v4 = v4;
    v4[1] = v4;
    v4[2] = v4;
    *((_WORD *)v4 + 12) = 257;
    *(_QWORD *)&v46 = v4;
    v5 = (unsigned int)v3;
    v45 = v3;
    v6 = this;
    v7 = 5LL;
    do
    {
      if ( (unsigned __int64)*v6 > v5 )
      {
        v145 = GUID_NULL;
        Data1 = 0;
        v27 = v6[1];
        v28 = *(_QWORD *)v27;
        v55 = *(_QWORD *)v27;
        while ( (Microsoft::Diagnostics::ThrottleMonitor *)v28 != v27 )
        {
          v29 = (const struct _GUID *)(v28 + 28);
          if ( *(_DWORD *)(v28 + 44) > Data1
            && *(_DWORD *)(v28 + 44) > (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 54))
            && !Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(this[82], v29) )
          {
            v145 = *v29;
            Data1 = v29[1].Data1;
          }
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v55);
          v28 = v55;
        }
        v30 = *(_QWORD *)&v145.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        v5 = v45;
        if ( *(_QWORD *)&v145.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v30 = *(_QWORD *)v145.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v30 )
        {
          std::unordered_map<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo>::_Try_emplace<_GUID const &,>(
            this + 15,
            (__int64)&v95,
            (__int64)&v145);
          v31 = std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>,_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
                  &v46,
                  v46,
                  &v145,
                  v95 + 32);
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *> *>(
            &v46,
            &v96,
            v32,
            v31 + 32,
            v31);
          *(_QWORD *)(v96 + 136) += Data1;
        }
      }
      v6 += 3;
      --v7;
    }
    while ( v7 );
    v8 = 0LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A40, 0LL, 0LL) )
    {
      v56 = 0LL;
      v97 = *(_OWORD *)&off_1802CF640;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180382A40, &v97, &v56) >= 0 )
        v8 = v56;
    }
    v57 = 0LL;
    v58 = 0LL;
    v9 = v46;
    v45 = v46;
    v10 = *(__int64 **)v46;
    while ( v10 != (__int64 *)v9 )
    {
      v11 = (struct _GUID *)(v10 + 4);
      v147 = 0LL;
      v148 = 7LL;
      LOWORD(v146[0]) = 0;
      if ( v8 )
      {
        v98 = *v11;
        if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v8, &v98) )
          std::wstring::assign<std::wstring_view,void>(v146, (__m128i *)&off_1802CF640);
      }
      v12 = (const wchar_t **)(v10 + 6);
      v73.m128i_i64[0] = (__int64)L"ProducerThrottled_Event_Rate_0";
      v73.m128i_i64[1] = 30LL;
      v99 = v73;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v150,
        &v99,
        0x1000000LL,
        0x800000000000LL,
        0,
        0,
        0,
        0);
      *(_QWORD *)v150 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v153 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v152 |= 0x10u;
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(v10 + 11, v59);
      v13 = (void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v149, (__int64)(v10 + 4), 1u);
      *(_QWORD *)&v75 = L"ProviderId";
      *((_QWORD *)&v75 + 1) = 10LL;
      *(_QWORD *)&v74 = L"ProviderId";
      *((_QWORD *)&v74 + 1) = 10LL;
      v100 = v74;
      v101 = *(_OWORD *)v157;
      Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v144, (JsonBuilder *)v151, &v101, &v100, v13);
      v70 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v70 && v158 != v14 )
      {
        *(_OWORD *)v102 = v75;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v129,
          (__int64)v157,
          (__m128i *)v102,
          (char *)&v70);
      }
      std::wstring::_Tidy_deallocate((__int64)v149);
      *(_QWORD *)&v77 = L"ProviderName";
      *((_QWORD *)&v77 + 1) = 12LL;
      *(_QWORD *)&v76 = L"ProviderName";
      *((_QWORD *)&v76 + 1) = 12LL;
      v103 = v76;
      v104 = *(_OWORD *)v157;
      Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(
        &v130,
        (JsonBuilder *)v151,
        &v104,
        &v103,
        (void **)v10 + 6);
      v71 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v71 && v158 != v15 )
      {
        *(_OWORD *)v105 = v77;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v131,
          (__int64)v157,
          (__m128i *)v105,
          (char *)&v71);
      }
      v78.m128i_i64[0] = (__int64)L"Hit";
      v78.m128i_i64[1] = 3LL;
      v106 = v78;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v150,
        (__int128 *)v157,
        &v106,
        (char *)v10 + 136);
      *(_QWORD *)&v80 = L"EstTopEvent1Name";
      *((_QWORD *)&v80 + 1) = 16LL;
      *(_QWORD *)&v79 = L"EstTopEvent1Name";
      *((_QWORD *)&v79 + 1) = 16LL;
      v107 = v79;
      v108 = *(_OWORD *)v157;
      Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v132, (JsonBuilder *)v151, &v108, &v107, v59[0]);
      v72 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v72 && v158 != v16 )
      {
        *(_OWORD *)v109 = v80;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v133,
          (__int64)v157,
          (__m128i *)v109,
          (char *)&v72);
      }
      v87.m128i_i64[0] = (__int64)L"EstTopEvent1Count";
      v87.m128i_i64[1] = 17LL;
      v110 = v87;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v150,
        v157,
        &v110,
        (char *)v59[0] + 32);
      *(_QWORD *)&v83 = L"EstTopEvent2Name";
      *((_QWORD *)&v83 + 1) = 16LL;
      *(_QWORD *)&v82 = L"EstTopEvent2Name";
      *((_QWORD *)&v82 + 1) = 16LL;
      v111 = v82;
      v112 = *(_OWORD *)v157;
      Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v134, (JsonBuilder *)v151, &v112, &v111, v59[0] + 5);
      v60 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v60 && v158 != v17 )
      {
        *(_OWORD *)v113 = v83;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v135,
          (__int64)v157,
          (__m128i *)v113,
          (char *)&v60);
      }
      v84.m128i_i64[0] = (__int64)L"EstTopEvent2Count";
      v84.m128i_i64[1] = 17LL;
      v114 = v84;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v150,
        v157,
        &v114,
        (char *)v59[0] + 72);
      Src = *((_DWORD *)v10 + 22);
      *(_QWORD *)&v86 = L"EstSeenCount";
      *((_QWORD *)&v86 + 1) = 12LL;
      *(_QWORD *)&v85 = L"EstSeenCount";
      *((_QWORD *)&v85 + 1) = 12LL;
      *(_OWORD *)v115 = v85;
      *(_OWORD *)v116 = *(_OWORD *)v157;
      JsonBuilder::AddValue((char **)v151, &v136, 0, (__int64)v116, (char **)v115, 0xF6u, 4u, (char *)&Src);
      v61 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
      if ( v61 && v158 )
      {
        *(_OWORD *)v117 = v86;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v137,
          (__int64)v157,
          (__m128i *)v117,
          (char *)&v61);
      }
      *(_QWORD *)&v88 = L"EventRateThreshold";
      *((_QWORD *)&v88 + 1) = 18LL;
      *(_QWORD *)&v93 = L"EventRateThreshold";
      *((_QWORD *)&v93 + 1) = 18LL;
      *(_OWORD *)v118 = v93;
      *(_OWORD *)v119 = *(_OWORD *)v157;
      JsonBuilder::AddValue((char **)v151, &v138, 0, (__int64)v119, (char **)v118, 0xF6u, 4u, (char *)&v44);
      v62 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
      if ( v62 && v158 )
      {
        *(_OWORD *)v120 = v88;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v139,
          (__int64)v157,
          (__m128i *)v120,
          (char *)&v62);
      }
      v48 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 54));
      *(_QWORD *)&v90 = L"EventPerProviderThreshold";
      *((_QWORD *)&v90 + 1) = 25LL;
      *(_QWORD *)&v89 = L"EventPerProviderThreshold";
      *((_QWORD *)&v89 + 1) = 25LL;
      *(_OWORD *)v121 = v89;
      *(_OWORD *)v122 = *(_OWORD *)v157;
      JsonBuilder::AddValue((char **)v151, &v140, 0, (__int64)v122, (char **)v121, 0xF6u, 4u, (char *)&v48);
      v63 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
      if ( v63 && v158 != v18 )
      {
        *(_OWORD *)v123 = v90;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v141,
          (__int64)v157,
          (__m128i *)v123,
          (char *)&v63);
      }
      *(_QWORD *)&v92 = L"IKey";
      *((_QWORD *)&v92 + 1) = 4LL;
      *(_QWORD *)&v91 = L"IKey";
      *((_QWORD *)&v91 + 1) = 4LL;
      v19 = (char *)v146;
      if ( v148 >= 8 )
        v19 = (char *)v146[0];
      *(_OWORD *)v124 = v91;
      *(_OWORD *)v125 = *(_OWORD *)v157;
      JsonBuilder::AddValue((char **)v151, &v142, 0, (__int64)v125, (char **)v124, 0xF5u, 2 * v147, v19);
      v54 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
      if ( v54 && v158 != v20 )
      {
        *(_OWORD *)v126 = v92;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v150,
          &v143,
          (__int64)v157,
          (__m128i *)v126,
          (char *)&v54);
        LOBYTE(v20) = 0;
      }
      v41 = v20;
      v43 = 0;
      v21 = &v41;
      do
      {
        if ( (unsigned __int8)*v21 >= 2uLL )
        {
          std::_Xout_of_range("invalid bitset<N> position");
          __debugbreak();
          JUMPOUT(0x1800D98BFLL);
        }
        *(&v43 + ((unsigned __int64)(unsigned __int8)*v21 >> 5)) |= 1 << (*v21 & 0x1F);
        ++v21;
      }
      while ( v21 != &v42 );
      v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v150,
              v43);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x140,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
          (const char *)(unsigned int)v22);
      if ( *(_DWORD *)&CallbackContext > 4u
        && (qword_18037A250 & 0x800000) != 0
        && (qword_18037A258 & 0x800000) == qword_18037A258 )
      {
        v33 = v146;
        if ( v148 >= 8 )
          v33 = (void **)v146[0];
        v64 = (const wchar_t *)v33;
        v49 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 54));
        v53 = v44;
        v50 = *((_DWORD *)v10 + 22);
        v36 = (const wchar_t *)v59[0];
        v37 = (const wchar_t *)(v59[0] + 5);
        v51 = *((_DWORD *)v59[0] + 18);
        if ( v59[0][8] >= (void *)8 )
          v37 = *(const wchar_t **)v37;
        v65 = v37;
        v52 = *((_DWORD *)v59[0] + 8);
        if ( v59[0][3] >= (void *)8 )
          v36 = (const wchar_t *)*v59[0];
        v66 = v36;
        v67 = v10[17];
        v38 = (const wchar_t *)(v10 + 6);
        if ( (unsigned __int64)v10[9] >= 8 )
          v38 = *v12;
        v68 = v38;
        v69 = v10 + 4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
          (__int64)v36,
          (int)&unk_1803329B8,
          v34,
          v35,
          (__int64 *)&v69,
          &v68,
          (__int64)&v67,
          &v66,
          (__int64)&v52,
          &v65,
          (__int64)&v51,
          (__int64)&v50,
          (__int64)&v53,
          (__int64)&v49,
          &v64);
      }
      v23 = *((_QWORD *)&v57 + 1);
      if ( v58 == *((_QWORD *)&v57 + 1) )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(
          (const void **)&v57,
          *((_BYTE **)&v57 + 1),
          (_OWORD *)v10 + 2);
      }
      else
      {
        **((_OWORD **)&v57 + 1) = *v11;
        *((_QWORD *)&v57 + 1) = v23 + 16;
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A20, 0LL, 0LL) )
      {
        v39 = v10[8];
        if ( (unsigned __int64)v10[9] >= 8 )
          v12 = (const wchar_t **)*v12;
        *(_QWORD *)&v81 = v12;
        *((_QWORD *)&v81 + 1) = v39;
        v127 = v81;
        Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(xmmword_180382A20, &v127);
      }
      std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)v59);
      std::wstring::_Tidy_deallocate((__int64)v156);
      v154 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate((__int64)v155);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v150);
      std::wstring::_Tidy_deallocate((__int64)v146);
      v24 = (__int64 **)v10[2];
      if ( *((_BYTE *)v24 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        v10 = (__int64 *)v10[2];
        for ( j = *v24; !*((_BYTE *)j + 25); j = (__int64 *)*j )
          v10 = j;
      }
      v9 = v45;
    }
    Microsoft::Diagnostics::ThrottleMonitor::ThrottleProvidersByGuid(this[82], &v57);
    std::vector<_GUID>::_Tidy((__int64)&v57);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
      &v46,
      &v46,
      *(_QWORD *)(v46 + 8));
    std::_Deallocate<16,0>((char *)v46, (const struct std::nothrow_t *)0x90);
  }
}
