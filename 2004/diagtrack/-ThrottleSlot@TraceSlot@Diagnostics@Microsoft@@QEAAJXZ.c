/*
 * XREFs of ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801079AC
 * Callers:
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180213570 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x18021366C (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x1802137D8 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x1802138A4 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18005E89C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A18E8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800D7018 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800D7D60 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800D80D4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180108354 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::ThrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // rsi
  _QWORD *i; // rdx
  __int64 v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v8; // edi
  int v9; // [rsp+40h] [rbp-498h] BYREF
  __int16 v10; // [rsp+44h] [rbp-494h]
  char v11[8]; // [rsp+48h] [rbp-490h] BYREF
  int Src[4]; // [rsp+50h] [rbp-488h] BYREF
  int v13[4]; // [rsp+60h] [rbp-478h] BYREF
  __int64 v14[2]; // [rsp+70h] [rbp-468h] BYREF
  __int64 v15[2]; // [rsp+80h] [rbp-458h] BYREF
  __int128 v16; // [rsp+90h] [rbp-448h] BYREF
  std::_Ref_count_base *v17[2]; // [rsp+A0h] [rbp-438h] BYREF
  int v18[2]; // [rsp+B0h] [rbp-428h] BYREF
  int v19[141]; // [rsp+B8h] [rbp-420h] BYREF
  char v20; // [rsp+2EDh] [rbp-1EBh]
  void **v21; // [rsp+2F0h] [rbp-1E8h]
  void **v22; // [rsp+3F8h] [rbp-E0h]
  _BYTE v23[64]; // [rsp+408h] [rbp-D0h] BYREF
  _BYTE v24[64]; // [rsp+448h] [rbp-90h] BYREF
  int v25[4]; // [rsp+488h] [rbp-50h] BYREF
  int v26; // [rsp+4A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  *(_OWORD *)v17 = 0LL;
  v2 = *((_QWORD *)this + 3);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (char *)this + 64,
    Src,
    (char *)this + 8);
  if ( *(_QWORD *)Src != *((_QWORD *)this + 9) )
  {
    for ( i = *(_QWORD **)(*(_QWORD *)Src + 32LL); i != *(_QWORD **)(*(_QWORD *)Src + 40LL); i += 2 )
    {
      if ( !v2 || *(_QWORD *)(*i + 24LL) == v2 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v17, i);
        v9 = 16843009;
        v10 = 1;
        v4 = *(_QWORD *)this;
        Src[0] = 16843009;
        LOWORD(Src[1]) = 1;
        BYTE2(Src[1]) = 1;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(v4 + 184))(this, Src);
        *(_QWORD *)Src = L"TraceSlot_TraceThrottled_0";
        *(_QWORD *)&Src[2] = 26LL;
        *(_OWORD *)v13 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v18,
          (__m128i *)v13,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0,
          0);
        *(_QWORD *)v18 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v21 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v20 |= 0x10u;
        *(_QWORD *)Src = L"ScenarioId";
        *(_QWORD *)&Src[2] = 10LL;
        *(_OWORD *)v13 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
          (__int64)v18,
          (__int128 *)v25,
          (__m128i *)v13,
          (char *)this + 8);
        *(_QWORD *)Src = *((_QWORD *)this + 3);
        *(_QWORD *)v13 = L"Hash";
        *(_QWORD *)&v13[2] = 4LL;
        v15[0] = (__int64)L"Hash";
        v15[1] = 4LL;
        *(_OWORD *)v14 = *(_OWORD *)v25;
        JsonBuilder::AddValue((char **)v19, &v16, 0, (__int64)v14, (char **)v15, 0xF6u, 8u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
        if ( *(_QWORD *)Src && v26 )
        {
          *(_OWORD *)v14 = *(_OWORD *)v13;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v18,
            &v16,
            (__int64)v25,
            (__m128i *)v14,
            (char *)Src);
        }
        v15[0] = (__int64)L"ErrorCode";
        v15[1] = 9LL;
        *(_QWORD *)v13 = L"ErrorCode";
        *(_QWORD *)&v13[2] = 9LL;
        *(_OWORD *)v14 = *(_OWORD *)v13;
        *(_OWORD *)v13 = *(_OWORD *)v25;
        JsonBuilder::AddValue((char **)v19, &v16, 0, (__int64)v13, (char **)v14, 0xF7u, 4u, (char *)&v9);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
        if ( *(_QWORD *)Src && v26 )
        {
          *(_OWORD *)v14 = *(_OWORD *)v15;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v18,
            &v16,
            (__int64)v25,
            (__m128i *)v14,
            (char *)Src);
        }
        v11[0] = *((_BYTE *)this + 336);
        v15[0] = (__int64)L"Type";
        v15[1] = 4LL;
        *(_QWORD *)v13 = L"Type";
        *(_QWORD *)&v13[2] = 4LL;
        *(_OWORD *)v14 = *(_OWORD *)v13;
        *(_OWORD *)v13 = *(_OWORD *)v25;
        JsonBuilder::AddValue((char **)v19, &v16, 0, (__int64)v13, (char **)v14, 0xF6u, 1u, v11);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( *(_QWORD *)Src && v26 )
        {
          *(_OWORD *)v14 = *(_OWORD *)v15;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)v18,
            &v16,
            (__int64)v25,
            (__m128i *)v14,
            (char *)Src);
        }
        v9 = 0;
        v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
               (Microsoft::Diagnostics::IAsimovEvent *)v18,
               0);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x349,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v5);
        *((_BYTE *)this + 61) = 1;
        v6 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
               (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
               (unsigned __int8 **)v17);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v6);
        std::wstring::_Tidy_deallocate((__int64)v24);
        v22 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate((__int64)v23);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v18);
        if ( v17[1] )
          std::_Ref_count_base::_Decref(v17[1]);
        return 0LL;
      }
    }
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x338,
         (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
         (const char *)0x139F);
  if ( v17[1] )
    std::_Ref_count_base::_Decref(v17[1]);
  return v8;
}
