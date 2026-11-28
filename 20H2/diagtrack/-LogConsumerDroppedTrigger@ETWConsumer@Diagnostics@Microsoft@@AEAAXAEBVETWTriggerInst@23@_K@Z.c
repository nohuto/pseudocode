/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18003C6BC
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x180227770 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@123@AEAV-$shar.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x18002EC1C (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18003C2B4 (-Insert@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU01@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18003D010 (--$_Buynode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@std@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x18003D084 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAU-$_Tree_node@U-$pair@$$CBU.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003D330 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x18003D374 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??A?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAAAEAK$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18003D5C8 (--A-$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-$less@UProviderPackedK.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@@Z @ 0x18003D6A4 (--$_Insert_hint@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@s.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003D950 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C324 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800B4240 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800B4280 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18011AEA4 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@@Z @ 0x18011B1B4 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@VDataModelType@Diagnostics@Microso.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18011FC04 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012FB40 (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180140258 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUProviderPack.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  __int64 v20; // rax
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
  Microsoft::Diagnostics::HeartBeat *v32; // rbx
  unsigned int *v33; // rax
  unsigned int *v34; // rdi
  __int64 v35; // r8
  char **v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  char **v39; // rax
  char **v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  char **v43; // rax
  char **v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  char **v47; // rax
  __int64 v48; // r8
  __int64 v49; // r9
  void **Src; // rcx
  __int64 v51; // r8
  __int64 v52; // rcx
  unsigned int v53; // ecx
  unsigned __int8 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v56; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::HeartBeat *v58; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::HeartBeat **v59; // [rsp+68h] [rbp-98h]
  __int128 v60; // [rsp+70h] [rbp-90h] BYREF
  struct _GUID *p_Buf1; // [rsp+80h] [rbp-80h] BYREF
  const struct Microsoft::Diagnostics::ETWTriggerInst *v62; // [rsp+88h] [rbp-78h] BYREF
  __int128 v63; // [rsp+90h] [rbp-70h]
  __int128 v64; // [rsp+A0h] [rbp-60h]
  __int64 v65[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v66[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v67[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v68; // [rsp+E0h] [rbp-20h] BYREF
  int v69; // [rsp+F0h] [rbp-10h] BYREF
  struct _GUID Buf1; // [rsp+100h] [rbp+0h] BYREF
  struct _GUID Buf2; // [rsp+110h] [rbp+10h] BYREF
  int v72; // [rsp+120h] [rbp+20h]
  void *v73[2]; // [rsp+128h] [rbp+28h] BYREF
  __m128i si128; // [rsp+138h] [rbp+38h]
  struct _GUID v75; // [rsp+148h] [rbp+48h] BYREF
  int v76; // [rsp+158h] [rbp+58h]
  struct _GUID v77; // [rsp+160h] [rbp+60h] BYREF
  int v78; // [rsp+170h] [rbp+70h]
  _OWORD v79[2]; // [rsp+178h] [rbp+78h] BYREF
  _OWORD v80[2]; // [rsp+198h] [rbp+98h] BYREF
  _OWORD v81[2]; // [rsp+1B8h] [rbp+B8h] BYREF
  char *v82[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  char *v83[4]; // [rsp+1F8h] [rbp+F8h] BYREF
  char *v84[4]; // [rsp+218h] [rbp+118h] BYREF
  char *v85[4]; // [rsp+238h] [rbp+138h] BYREF
  char *v86[5]; // [rsp+258h] [rbp+158h] BYREF
  int v87[2]; // [rsp+280h] [rbp+180h] BYREF
  int v88; // [rsp+288h] [rbp+188h] BYREF
  char v89; // [rsp+4BDh] [rbp+3BDh]
  void **v90; // [rsp+4C0h] [rbp+3C0h]
  void **v91; // [rsp+5C8h] [rbp+4C8h]
  char *v92; // [rsp+5D8h] [rbp+4D8h] BYREF
  char *v93; // [rsp+618h] [rbp+518h] BYREF
  int v94[4]; // [rsp+658h] [rbp+558h] BYREF
  int v95; // [rsp+670h] [rbp+570h]

  v7 = this;
  v59 = this;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(this[3]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803859D0, 0LL, 0LL) )
    return;
  v56 = 0LL;
  LOBYTE(v3) = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(
                 xmmword_1803859D0,
                 (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2,
                 &v56);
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
    v75 = Buf1;
    v76 = -2;
    v26 = &v75;
LABEL_40:
    v27 = (_DWORD *)std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::operator[](
                      v7 + 267,
                      v26);
    v4 = 1;
    ++*v27;
    Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(v7[247], &Buf1, a3);
    goto LABEL_33;
  }
  if ( v56 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v77 = Buf1;
    v78 = -1;
    v26 = &v77;
    goto LABEL_40;
  }
  v4 = 1;
  a3 &= v56;
  UnbiasedTime = a3;
  v10 = a3;
  if ( a3 )
  {
    v11 = v7 + 267;
    do
    {
      v12 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (v10 & -(__int64)v10)) >> 58];
      Buf2 = Buf1;
      v72 = v12;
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
        v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(56LL);
        *(struct _GUID *)(v16 + 28) = Buf2;
        *(_DWORD *)(v16 + 44) = v72;
        *(_DWORD *)(v16 + 48) = 0;
        *(_QWORD *)v16 = v15;
        *(_QWORD *)(v16 + 8) = v15;
        *(_QWORD *)(v16 + 16) = v15;
        *(_WORD *)(v16 + 24) = 0;
        std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
          v11,
          &v58,
          v13);
        v13 = v58;
      }
      ++*((_DWORD *)v13 + 12);
      v10 &= v10 - 1;
    }
    while ( v10 );
    a3 = UnbiasedTime;
    v7 = v59;
  }
  v58 = v7[247];
  v3 = v58;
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
  v20 = 3LL * *((unsigned int *)v3 + 88);
  v55 = v20;
  if ( !a3 )
    goto LABEL_31;
  v21 = (__int64)v3 + 8 * v20;
  do
  {
    v54 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (a3 & -(__int64)a3)) >> 58];
    a2 = *(_QWORD *)(v21 + 8);
    v22 = *(_QWORD *)(a2 + 8);
    v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2;
    v56 = a2;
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
      v56 = (unsigned __int64)v23;
    }
    if ( (const struct Microsoft::Diagnostics::ETWTriggerInst *)a2 != v23 )
    {
      if ( memcmp_0(&Buf1, (const void *)(a2 + 28), 0x10uLL) >= 0 )
        goto LABEL_29;
      v23 = (const struct Microsoft::Diagnostics::ETWTriggerInst *)v56;
    }
    p_Buf1 = &Buf1;
    v25 = std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
            v21 + 8,
            v23,
            v17,
            &p_Buf1);
    std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Insert_hint<std::pair<_GUID const,std::array<unsigned short,64>> &,std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *> *>(
      v21 + 8,
      &v62,
      a2,
      v25 + 28,
      v25);
    a2 = (unsigned __int64)v62;
LABEL_29:
    ++*(_WORD *)(a2 + 2LL * v54 + 44);
    a3 &= a3 - 1;
  }
  while ( a3 );
  v3 = v58;
  v7 = v59;
  v20 = v55;
LABEL_31:
  ++*((_QWORD *)v3 + v20);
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
      LOWORD(v73[0]) = 0;
      v32 = v7[267];
      v33 = *(unsigned int **)v32;
      v55 = *(_QWORD *)v32;
      while ( v33 != (unsigned int *)v32 )
      {
        v34 = v33 + 7;
        a3 = (ULONGLONG)std::to_wstring(v86, v33[12]);
        std::_Integral_to_string<wchar_t,long>(v82, v34[4]);
        LOBYTE(v35) = v4;
        v36 = (char **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v85, v34, v35);
        v39 = std::wstring::append(v36, L",", v37, v38);
        v81[0] = *(_OWORD *)v39;
        v81[1] = *((_OWORD *)v39 + 1);
        v3 = 0LL;
        v39[2] = 0LL;
        v39[3] = (char *)7;
        *(_WORD *)v39 = 0;
        v40 = (char **)std::operator+<wchar_t>(v84, v81, v82);
        v43 = std::wstring::append(v40, L":", v41, v42);
        v80[0] = *(_OWORD *)v43;
        v80[1] = *((_OWORD *)v43 + 1);
        v43[2] = 0LL;
        v43[3] = (char *)7;
        *(_WORD *)v43 = 0;
        v44 = (char **)std::operator+<wchar_t>(v83, v80, a3);
        v47 = std::wstring::append(v44, L"|", v45, v46);
        v79[0] = *(_OWORD *)v47;
        v79[1] = *((_OWORD *)v47 + 1);
        v47[2] = 0LL;
        v47[3] = (char *)7;
        *(_WORD *)v47 = 0;
        std::wstring::append((char **)v73, v79, v48, v49);
        std::wstring::_Tidy_deallocate((char **)v79);
        std::wstring::_Tidy_deallocate(v83);
        std::wstring::_Tidy_deallocate((char **)v80);
        std::wstring::_Tidy_deallocate(v84);
        std::wstring::_Tidy_deallocate((char **)v81);
        std::wstring::_Tidy_deallocate(v85);
        std::wstring::_Tidy_deallocate(v82);
        std::wstring::_Tidy_deallocate(v86);
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>>,std::_Iterator_base0>::operator++(&v55);
        v33 = (unsigned int *)v55;
      }
      v64 = *(_OWORD *)&Microsoft::Diagnostics::ETWConsumer::k_consumerDroppedEventName;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v87,
        0,
        0,
        0,
        0);
      *(_QWORD *)v87 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v90 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v89 |= 0x10u;
      *(_QWORD *)&v63 = L"producerMap";
      *((_QWORD *)&v63 + 1) = 11LL;
      *(_QWORD *)&v60 = L"producerMap";
      *((_QWORD *)&v60 + 1) = 11LL;
      Src = v73;
      if ( si128.m128i_i64[1] >= 8uLL )
        Src = (void **)v73[0];
      *(_OWORD *)v65 = v60;
      *(_OWORD *)v66 = *(_OWORD *)v94;
      JsonBuilder::AddValue((int)&v88, (int)&v68, 0, (int)v66, (__int64)v65, 245, 2 * si128.m128i_i32[0], Src);
      LOBYTE(v51) = 0;
      LOBYTE(v52) = v4;
      *(_QWORD *)&v60 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v52, 0LL, v51);
      if ( (_QWORD)v60 && v95 )
      {
        *(_OWORD *)v67 = v63;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (int)v87,
          (int)&v69,
          (int)v94,
          (int)v67,
          &v60);
      }
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v87);
      a2 = (unsigned __int64)v7[267];
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>(
        v7 + 267,
        v7 + 267,
        *(_QWORD *)(a2 + 8));
      *(_QWORD *)(a2 + 8) = a2;
      *(_QWORD *)a2 = a2;
      *(_QWORD *)(a2 + 16) = a2;
      v7[268] = 0LL;
      std::wstring::_Tidy_deallocate(&v93);
      v91 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      std::wstring::_Tidy_deallocate(&v92);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v87);
      std::wstring::_Tidy_deallocate((char **)v73);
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
          v53 = (v4 + *((_DWORD *)v3 + 88)) % 5u;
          *((_DWORD *)v3 + 88) = v53;
          Microsoft::Diagnostics::ConsumerEventRateInfo::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)v3 + 24 * v53));
          *((_QWORD *)v3 + 43) += 60000LL;
          a2 = (unsigned int)(v4 + a2);
        }
        while ( (int)a2 < v28 );
      }
      if ( Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded(v3) )
        SetEvent(*((HANDLE *)xmmword_1803859D0 + 11));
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
