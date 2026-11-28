/*
 * XREFs of ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC
 * Callers:
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802149F0 (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z @ 0x180214AEC (-ThrottleForExclusiveTrace@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z @ 0x180214C58 (-ThrottleLowerPriorityExclusives@TraceManager@Diagnostics@Microsoft@@AEAAXVTraceSlotType@23@@Z.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180214D24 (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007DD4C (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A9F1C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800ABC64 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800AC33C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CA44C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800CB504 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TraceSlot::ThrottleSlot(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // rsi
  __int64 i; // rdx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  unsigned int v14; // edi
  unsigned int v15; // [rsp+20h] [rbp-4B8h]
  int v16; // [rsp+40h] [rbp-498h] BYREF
  __int16 v17; // [rsp+44h] [rbp-494h]
  char v18[8]; // [rsp+48h] [rbp-490h] BYREF
  int Src[4]; // [rsp+50h] [rbp-488h] BYREF
  int v20[4]; // [rsp+60h] [rbp-478h] BYREF
  __int64 v21[2]; // [rsp+70h] [rbp-468h] BYREF
  __int64 v22[2]; // [rsp+80h] [rbp-458h] BYREF
  __int128 v23; // [rsp+90h] [rbp-448h] BYREF
  std::_Ref_count_base *v24[2]; // [rsp+A0h] [rbp-438h] BYREF
  int v25[2]; // [rsp+B0h] [rbp-428h] BYREF
  int v26[141]; // [rsp+B8h] [rbp-420h] BYREF
  char v27; // [rsp+2EDh] [rbp-1EBh]
  void **v28; // [rsp+2F0h] [rbp-1E8h]
  void **v29; // [rsp+3F8h] [rbp-E0h]
  _BYTE v30[64]; // [rsp+408h] [rbp-D0h] BYREF
  _BYTE v31[64]; // [rsp+448h] [rbp-90h] BYREF
  int v32[4]; // [rsp+488h] [rbp-50h] BYREF
  int v33; // [rsp+4A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  *(_OWORD *)v24 = 0LL;
  v2 = *((_QWORD *)this + 3);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (char *)this + 64,
    Src,
    (char *)this + 8);
  if ( *(_QWORD *)Src != *((_QWORD *)this + 9) )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)Src + 32LL); i != *(_QWORD *)(*(_QWORD *)Src + 40LL); i += 16LL )
    {
      if ( !v2 || *(_QWORD *)(*(_QWORD *)i + 24LL) == v2 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v24);
        v16 = 16843009;
        v17 = 1;
        v4 = *(_QWORD *)this;
        Src[0] = 16843009;
        LOWORD(Src[1]) = 1;
        BYTE2(Src[1]) = 1;
        v16 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(v4 + 184))(this, Src);
        *(_QWORD *)Src = L"TraceSlot_TraceThrottled_0";
        *(_QWORD *)&Src[2] = 26LL;
        *(_OWORD *)v20 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v25,
          0,
          0,
          0,
          0);
        *(_QWORD *)v25 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
        v28 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
        v27 |= 0x10u;
        *(_QWORD *)Src = L"ScenarioId";
        *(_QWORD *)&Src[2] = 10LL;
        *(_OWORD *)v20 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v25, (unsigned int)v32);
        *(_QWORD *)Src = *((_QWORD *)this + 3);
        *(_QWORD *)v20 = L"Hash";
        *(_QWORD *)&v20[2] = 4LL;
        v22[0] = (__int64)L"Hash";
        v22[1] = 4LL;
        *(_OWORD *)v21 = *(_OWORD *)v32;
        JsonBuilder::AddValue((char **)v26, &v23, 0, (__int64)v21, (char **)v22, 0xF6u, 8u, (char *)Src);
        LOBYTE(v5) = 0;
        LOBYTE(v6) = 5;
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v6, 0LL, v5);
        if ( *(_QWORD *)Src && v33 )
        {
          *(_OWORD *)v21 = *(_OWORD *)v20;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)v25,
            (int)&v23,
            (int)v32,
            (int)v21,
            Src);
        }
        v22[0] = (__int64)L"ErrorCode";
        v22[1] = 9LL;
        *(_QWORD *)v20 = L"ErrorCode";
        *(_QWORD *)&v20[2] = 9LL;
        *(_OWORD *)v21 = *(_OWORD *)v20;
        *(_OWORD *)v20 = *(_OWORD *)v32;
        JsonBuilder::AddValue((char **)v26, &v23, 0, (__int64)v20, (char **)v21, 0xF7u, 4u, (char *)&v16);
        LOBYTE(v7) = 0;
        LOBYTE(v8) = 2;
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v8, 0LL, v7);
        if ( *(_QWORD *)Src && v33 )
        {
          *(_OWORD *)v21 = *(_OWORD *)v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)v25,
            (int)&v23,
            (int)v32,
            (int)v21,
            Src);
        }
        v18[0] = *((_BYTE *)this + 336);
        v22[0] = (__int64)L"Type";
        v22[1] = 4LL;
        *(_QWORD *)v20 = L"Type";
        *(_QWORD *)&v20[2] = 4LL;
        *(_OWORD *)v21 = *(_OWORD *)v20;
        *(_OWORD *)v20 = *(_OWORD *)v32;
        JsonBuilder::AddValue((char **)v26, &v23, 0, (__int64)v20, (char **)v21, 0xF6u, 1u, v18);
        LOBYTE(v9) = 0;
        LOBYTE(v10) = 3;
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v10, 0LL, v9);
        if ( *(_QWORD *)Src && v33 )
        {
          *(_OWORD *)v21 = *(_OWORD *)v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (int)v25,
            (int)&v23,
            (int)v32,
            (int)v21,
            Src);
        }
        v16 = 0;
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v25);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x34A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
            (const char *)(unsigned int)v11);
        *((_BYTE *)this + 61) = 1;
        v12 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
                (Microsoft::Diagnostics::TraceSlot *)((char *)this + 8),
                (unsigned __int8 **)v24);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
            (const char *)(unsigned int)v12);
        std::wstring::_Tidy_deallocate((__int64)v31);
        v29 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
        std::wstring::_Tidy_deallocate((__int64)v30);
        Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v25);
        if ( v24[1] )
          std::_Ref_count_base::_Decref(v24[1]);
        return 0LL;
      }
    }
  }
  v14 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x339,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)0x139F,
          v15);
  if ( v24[1] )
    std::_Ref_count_base::_Decref(v24[1]);
  return v14;
}
