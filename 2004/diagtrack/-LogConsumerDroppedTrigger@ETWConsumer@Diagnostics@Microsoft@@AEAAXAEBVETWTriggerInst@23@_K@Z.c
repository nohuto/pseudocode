/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180040774
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18004E8F0 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002272C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18003EEA8 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x18003F1E8 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003F314 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18003F4B4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPack.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18004036C (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800410C8 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18004113C (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800413E8 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x18004142C (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180041680 (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18004175C (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@s.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180041A10 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18004E44C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x18004E4A0 (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E89C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7D60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180128B84 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::HeartBeat **this,
        unsigned __int64 a2,
        ULONGLONG a3)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rdi
  int v4; // r15d
  Microsoft::Diagnostics::HeartBeat **v7; // r14
  struct _Mtx_internal_imp_t *v8; // r13
  int v9; // eax
  ULONGLONG v10; // r13
  Microsoft::Diagnostics::HeartBeat **v11; // r14
  int v12; // eax
  Microsoft::Diagnostics::HeartBeat *v13; // rbx
  __int64 *v14; // rdi
  Microsoft::Diagnostics::HeartBeat *v15; // r12
  _QWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r13
  unsigned __int64 v22; // r12
  const struct Microsoft::Diagnostics::ETWTriggerInst *v23; // rax
  int v24; // eax
  __int64 v25; // rax
  struct _GUID *v26; // rdx
  _DWORD *v27; // rax
  unsigned __int64 v28; // r12
  unsigned int v29; // r8d
  Microsoft::Diagnostics::ConsumerEventRateInfo *v30; // r12
  Microsoft::Diagnostics::ConsumerEventRateInfo *v31; // rcx
  __int64 *v32; // rbx
  __int64 *v33; // rax
  __int64 v34; // rdi
  _QWORD *v35; // rax
  __int64 v36; // rax
  void *v37; // rax
  __int64 v38; // rax
  void *v39; // rax
  __int64 v40; // rax
  char *Src; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  unsigned int v44; // ecx
  unsigned __int8 v45; // [rsp+40h] [rbp-C0h]
  __int64 *v46; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::HeartBeat *v49; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::HeartBeat **v50; // [rsp+68h] [rbp-98h]
  __int128 v51; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *p_Buf1; // [rsp+80h] [rbp-80h] BYREF
  const struct Microsoft::Diagnostics::ETWTriggerInst *v53; // [rsp+88h] [rbp-78h] BYREF
  __int128 v54; // [rsp+90h] [rbp-70h]
  __int128 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v57[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v58[4]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-20h] BYREF
  int v60; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID Buf1; // [rsp+100h] [rbp+0h] BYREF
  struct _GUID Buf2; // [rsp+110h] [rbp+10h] BYREF
  int v63; // [rsp+120h] [rbp+20h]
  void *v64[2]; // [rsp+128h] [rbp+28h] BYREF
  __m128i si128; // [rsp+138h] [rbp+38h]
  struct _GUID v66; // [rsp+148h] [rbp+48h] BYREF
  int v67; // [rsp+158h] [rbp+58h]
  struct _GUID v68; // [rsp+160h] [rbp+60h] BYREF
  int v69; // [rsp+170h] [rbp+70h]
  _OWORD v70[2]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v71[2]; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v72[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned __int64 v73[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v74[32]; // [rsp+1F8h] [rbp+F8h] BYREF
  _BYTE v75[32]; // [rsp+218h] [rbp+118h] BYREF
  _QWORD v76[4]; // [rsp+238h] [rbp+138h] BYREF
  _BYTE v77[40]; // [rsp+258h] [rbp+158h] BYREF
  int v78[2]; // [rsp+280h] [rbp+180h] BYREF
  char *v79; // [rsp+288h] [rbp+188h] BYREF
  char v80; // [rsp+4BDh] [rbp+3BDh]
  void **v81; // [rsp+4C0h] [rbp+3C0h]
  void **v82; // [rsp+5C8h] [rbp+4C8h]
  char v83[64]; // [rsp+5D8h] [rbp+4D8h] BYREF
  char v84[64]; // [rsp+618h] [rbp+518h] BYREF
  int v85[4]; // [rsp+658h] [rbp+558h] BYREF
  int v86; // [rsp+670h] [rbp+570h]

  v7 = this;
  v50 = this;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[3]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382980, 0LL, 0LL) )
    return;
  v47 = 0LL;
  LOBYTE(v3) = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(
                 xmmword_180382980,
                 (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2,
                 &v47);
  Buf1 = *(struct _GUID *)(*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)a2 + 16LL))(a2);
  v8 = (struct _Mtx_internal_imp_t *)(v7 + 256);
  v9 = _Mtx_lock((_Mtx_t)(v7 + 256));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
    goto LABEL_42;
  }
  if ( !(_BYTE)v3 )
  {
    v66 = Buf1;
    v67 = -2;
    v26 = &v66;
LABEL_40:
    v27 = (_DWORD *)std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
                      v7 + 267,
                      v26);
    v4 = 1;
    ++*v27;
    Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(v7[247], &Buf1, a3);
    goto LABEL_33;
  }
  if ( v47 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v68 = Buf1;
    v69 = -1;
    v26 = &v68;
    goto LABEL_40;
  }
  v4 = 1;
  a3 &= v47;
  UnbiasedTime = a3;
  v10 = a3;
  if ( a3 )
  {
    v11 = v7 + 267;
    do
    {
      v12 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v10 & -(__int64)v10)) >> 58];
      Buf2 = Buf1;
      v63 = v12;
      v13 = *v11;
      v14 = (__int64 *)*((_QWORD *)*v11 + 1);
      v15 = *v11;
      if ( !*((_BYTE *)v14 + 25) )
      {
        do
        {
          if ( memcmp_0((char *)v14 + 28, &Buf2, 0x14uLL) >= 0 )
          {
            v13 = (Microsoft::Diagnostics::HeartBeat *)v14;
            v14 = (__int64 *)*v14;
          }
          else
          {
            v14 = (__int64 *)v14[2];
          }
        }
        while ( !*((_BYTE *)v14 + 25) );
        v15 = *v11;
      }
      if ( v13 == v15 || memcmp_0(&Buf2, (char *)v13 + 28, 0x14uLL) < 0 )
      {
        v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
        *(struct _GUID *)((char *)v16 + 28) = Buf2;
        *((_DWORD *)v16 + 11) = v63;
        *((_DWORD *)v16 + 12) = 0;
        *v16 = v15;
        v16[1] = v15;
        v16[2] = v15;
        *((_WORD *)v16 + 12) = 0;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
          v11,
          &v49,
          v13);
        v13 = v49;
      }
      ++*((_DWORD *)v13 + 12);
      v10 &= v10 - 1;
    }
    while ( v10 );
    a3 = UnbiasedTime;
    v7 = v50;
  }
  v49 = v7[247];
  v3 = v49;
  a2 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
  v18 = *((_QWORD *)v3 + 43);
  if ( !v18 )
  {
    v31 = (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * *((unsigned int *)v3 + 88));
    goto LABEL_52;
  }
  v19 = (a2 - v18) / 0xEA60;
  if ( v19 )
    goto LABEL_43;
  v20 = (__int64 *)(3LL * *((unsigned int *)v3 + 88));
  v46 = v20;
  if ( !a3 )
    goto LABEL_31;
  v21 = (__int64)v3 + 8 * (_QWORD)v20;
  do
  {
    v45 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & -(__int64)a3)) >> 58];
    a2 = *(_QWORD *)(v21 + 8);
    v22 = *(_QWORD *)(a2 + 8);
    v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2;
    v47 = a2;
    if ( !*(_BYTE *)(v22 + 25) )
    {
      do
      {
        if ( memcmp_0((const void *)(v22 + 28), &Buf1, 0x10uLL) < 0 )
        {
          v22 = *(_QWORD *)(v22 + 16);
        }
        else
        {
          a2 = v22;
          v22 = *(_QWORD *)v22;
        }
      }
      while ( !*(_BYTE *)(v22 + 25) );
      v23 = *(const struct Microsoft::Diagnostics::ETWTriggerInst **)(v21 + 8);
      v47 = (unsigned __int64)v23;
    }
    if ( (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2 != v23 )
    {
      if ( memcmp_0(&Buf1, (const void *)(a2 + 28), 0x10uLL) >= 0 )
        goto LABEL_29;
      v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)v47;
    }
    p_Buf1 = &Buf1;
    v25 = std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
            v21 + 8,
            v23,
            v17,
            &p_Buf1);
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      v21 + 8,
      &v53,
      a2,
      v25 + 28,
      v25);
    a2 = (unsigned __int64)v53;
LABEL_29:
    ++*(_WORD *)(a2 + 2LL * v45 + 44);
    a3 &= a3 - 1;
  }
  while ( a3 );
  v3 = v49;
  v7 = v50;
  v20 = v46;
LABEL_31:
  ++*((_QWORD *)v3 + (_QWORD)v20);
  while ( 1 )
  {
    v8 = (struct _Mtx_internal_imp_t *)(v7 + 256);
LABEL_33:
    v3 = 0LL;
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    if ( UnbiasedTime / 0x2710 > (unsigned __int64)v7[266] )
    {
      v7[266] = (Microsoft::Diagnostics::HeartBeat *)(UnbiasedTime / 0x2710 + 1800000);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v64[0]) = 0;
      v32 = (__int64 *)v7[267];
      v33 = (__int64 *)*v32;
      v46 = (__int64 *)*v32;
      while ( v33 != v32 )
      {
        v34 = (__int64)v33 + 28;
        a3 = std::to_wstring(v77);
        std::_Integral_to_string<wchar_t,long>(v73);
        v35 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v76, v34, v4);
        v36 = std::wstring::append(v35, L",");
        v72[0] = *(_OWORD *)v36;
        v72[1] = *(_OWORD *)(v36 + 16);
        v3 = 0LL;
        *(_QWORD *)(v36 + 16) = 0LL;
        *(_QWORD *)(v36 + 24) = 7LL;
        *(_WORD *)v36 = 0;
        v37 = (void *)std::operator+<wchar_t>((__int64)v75, (void **)v72, v73);
        v38 = std::wstring::append(v37, (void *)L":");
        v71[0] = *(_OWORD *)v38;
        v71[1] = *(_OWORD *)(v38 + 16);
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 7LL;
        *(_WORD *)v38 = 0;
        v39 = (void *)std::operator+<wchar_t>((__int64)v74, (void **)v71, (unsigned __int64 *)a3);
        v40 = std::wstring::append(v39, L"|");
        v70[0] = *(_OWORD *)v40;
        v70[1] = *(_OWORD *)(v40 + 16);
        *(_QWORD *)(v40 + 16) = 0LL;
        *(_QWORD *)(v40 + 24) = 7LL;
        *(_WORD *)v40 = 0;
        std::wstring::append(v64, v70);
        std::wstring::_Tidy_deallocate(v70);
        std::wstring::_Tidy_deallocate(v74);
        std::wstring::_Tidy_deallocate(v71);
        std::wstring::_Tidy_deallocate(v75);
        std::wstring::_Tidy_deallocate(v72);
        std::wstring::_Tidy_deallocate(v76);
        std::wstring::_Tidy_deallocate(v73);
        std::wstring::_Tidy_deallocate(v77);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>,std::_Iterator_base0>::operator++(&v46);
        v33 = v46;
      }
      v55 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v78,
        0,
        0,
        0,
        0);
      *(_QWORD *)v78 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v81 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v80 |= 0x10u;
      *(_QWORD *)&v54 = L"producerMap";
      *((_QWORD *)&v54 + 1) = 11LL;
      *(_QWORD *)&v51 = L"producerMap";
      *((_QWORD *)&v51 + 1) = 11LL;
      Src = (char *)v64;
      if ( si128.m128i_i64[1] >= 8uLL )
        Src = (char *)v64[0];
      *(_OWORD *)v56 = v51;
      *(_OWORD *)v57 = *(_OWORD *)v85;
      JsonBuilder::AddValue(&v79, &v59, 0, (__int64)v57, (char **)v56, 0xF5u, 2 * si128.m128i_i32[0], Src);
      LOBYTE(v42) = 0;
      LOBYTE(v43) = v4;
      *(_QWORD *)&v51 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v43, 0LL, v42);
      if ( (_QWORD)v51 && v86 )
      {
        *(_OWORD *)v58 = v54;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v78,
          (int)&v60,
          (int)v85,
          (int)v58,
          &v51);
      }
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v78);
      a2 = (unsigned __int64)v7[267];
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
        (__int64)(v7 + 267),
        (__int64)(v7 + 267),
        *(__int64 **)(a2 + 8));
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
      *(_QWORD *)(a2 + 16) = a2;
      v7[268] = 0LL;
      std::wstring::_Tidy_deallocate(v84);
      v82 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate(v83);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v78);
      std::wstring::_Tidy_deallocate(v64);
    }
    v24 = _Mtx_unlock(v8);
    if ( !v24 )
      break;
LABEL_42:
    std::_Throw_C_error(v24);
LABEL_43:
    if ( v19 >= 5 )
    {
      v30 = v3;
      do
      {
        Microsoft::Diagnostics::ConsumerEventRateInfo::Clear(v30);
        v30 = (Microsoft::Diagnostics::ConsumerEventRateInfo *)((char *)v30 + 24);
      }
      while ( v30 != (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 120) );
      *((_DWORD *)v3 + 88) = 0;
      v31 = v3;
LABEL_52:
      *((_QWORD *)v3 + 43) = a2;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(v31, &Buf1, a3);
    }
    else
    {
      v28 = v19 - 1;
      a2 = 0LL;
      if ( v19 != 1 )
      {
        do
        {
          v44 = (v4 + *((_DWORD *)v3 + 88)) % 5u;
          *((_DWORD *)v3 + 88) = v44;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * v44));
          *((_QWORD *)v3 + 43) += 60000LL;
          a2 = (unsigned int)(v4 + a2);
        }
        while ( (int)a2 < v28 );
      }
      if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v3) )
        SetEvent(*((HANDLE *)xmmword_180382980 + 11));
      v29 = (v4 + *((_DWORD *)v3 + 88)) % 5u;
      *((_DWORD *)v3 + 88) = v29;
      Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * v29));
      Microsoft::Diagnostics::ConsumerEventRateInfo::Insert(
        (Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * *((unsigned int *)v3 + 88)),
        &Buf1,
        a3);
      *((_QWORD *)v3 + 43) += 60000LL;
    }
  }
}
