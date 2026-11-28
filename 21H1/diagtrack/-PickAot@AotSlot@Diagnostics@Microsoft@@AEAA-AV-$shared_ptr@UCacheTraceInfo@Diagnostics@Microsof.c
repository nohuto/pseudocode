/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802203CC
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180140740 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180141210 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800038D4 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800ABBD4 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AC5D4 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800CB150 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800CB190 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1801490FC (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801506A4 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180156FE0 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$_Insert_nohint@AEA_KPEAU?$_Tree_node@_KPEAX@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@std@@_N@1@_NAEA_KPEAU?$_Tree_node@_KPEAX@1@@Z @ 0x1802157CC (--$_Insert_nohint@AEA_KPEAU-$_Tree_node@_KPEAX@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x18021F760 (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ??$_Buynode@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@AEA_K@Z @ 0x18021F97C (--$_Buynode@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180224C04 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // r8
  ULONGLONG TickCount64; // rbx
  __int16 v7; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  int *v9; // rax
  int v10; // eax
  char *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  const char *v14; // r9
  int Src[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v20; // [rsp+80h] [rbp-80h] BYREF
  __int128 v21; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-50h] BYREF
  int v24; // [rsp+C0h] [rbp-40h] BYREF
  int v25[244]; // [rsp+C8h] [rbp-38h] BYREF
  int v26[4]; // [rsp+498h] [rbp+398h] BYREF
  int v27; // [rsp+4B0h] [rbp+3B0h]
  _BYTE v28[32]; // [rsp+4D0h] [rbp+3D0h] BYREF
  int *v29; // [rsp+4F0h] [rbp+3F0h]
  __int64 v30; // [rsp+4F8h] [rbp+3F8h]
  __int16 *v31; // [rsp+500h] [rbp+400h]
  __int64 v32; // [rsp+508h] [rbp+408h]
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+458h]

  *(_QWORD *)&v20 = a3;
  *(_OWORD *)v18 = *(_OWORD *)&off_1802DA860;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v18) )
  {
    *(_WORD *)(a1 + 1008) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*(_QWORD *)(a1 + 1016)
      || TickCount64 - *(_QWORD *)(a1 + 1016) > 1000
                                              * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 1024) )
    {
      *(_QWORD *)(a1 + 1016) = TickCount64;
      v7 = *(_WORD *)(a1 + 1008);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99);
      *(_WORD *)(a1 + 1008) = UniformDistributionRandomIntIn < (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((unsigned __int16 *)(a1 + 1248));
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
      {
        v17 = *(_WORD *)(a1 + 1008);
        LOWORD(Src[0]) = v7;
        v31 = &v17;
        v32 = 2LL;
        v29 = Src;
        v30 = 2LL;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&CallbackContext,
          (unsigned __int8 *)dword_18032C1CE,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v28);
      }
      if ( v7 != *(_WORD *)(a1 + 1008) )
      {
        *(_QWORD *)Src = L"AotSlot_ModeSwitch_0";
        *(_QWORD *)&Src[2] = 20LL;
        *(_OWORD *)v18 = *(_OWORD *)Src;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)&v24,
          (__int64)v18,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        LOWORD(Src[0]) = v7;
        *(_QWORD *)v18 = L"OldMode";
        *(_QWORD *)&v18[2] = 7LL;
        v19[0] = (__int64)L"OldMode";
        v19[1] = 7LL;
        *(_OWORD *)v22 = *(_OWORD *)v26;
        JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v22, (char **)v19, 0xF6u, 2u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( *(_QWORD *)Src && v27 )
        {
          *(_OWORD *)v22 = *(_OWORD *)v18;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)&v24,
            &v21,
            (__int64)v26,
            (__m128i *)v22,
            (char *)Src);
        }
        LOWORD(Src[0]) = *(_WORD *)(a1 + 1008);
        v19[0] = (__int64)L"NewMode";
        v19[1] = 7LL;
        *(_QWORD *)v18 = L"NewMode";
        *(_QWORD *)&v18[2] = 7LL;
        *(_OWORD *)v22 = *(_OWORD *)v18;
        *(_OWORD *)v18 = *(_OWORD *)v26;
        JsonBuilder::AddValue((char **)v25, &v21, 0, (__int64)v18, (char **)v22, 0xF6u, 2u, (char *)Src);
        *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
        if ( *(_QWORD *)Src && v27 )
        {
          *(_OWORD *)v22 = *(_OWORD *)v19;
          Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
            (__int64)&v24,
            &v21,
            (__int64)v26,
            (__m128i *)v22,
            (char *)Src);
        }
        *(_OWORD *)v22 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               Src,
               (__int64)v22);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)&v24,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x328,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v24);
      }
    }
  }
  if ( *(_WORD *)(a1 + 1008) != 1 )
    goto LABEL_26;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    Src,
    (_QWORD *)(a1 + 320),
    v5);
  v11 = (char *)std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Buynode<unsigned __int64 &>(
                  Src,
                  &v20);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Insert_nohint<unsigned __int64 &,std::_Tree_node<unsigned __int64,void *> *>(
    (__int64 *)Src,
    (__int64)&v21,
    v12,
    (_QWORD *)v11 + 4,
    v11);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace(a1 + 856, v22, Src);
  v13 = v22[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v22[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v13 = v22[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v13 )
  {
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      (char **)Src,
      (__int64)Src);
LABEL_26:
    Microsoft::Diagnostics::AotSlot::GetRandomAot((Microsoft::Diagnostics::TraceSlot *)a1, a2);
    return a2;
  }
  v20 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(a1, (__int64)v22, &v23, (__int64)&v20, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x339,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v14);
    __debugbreak();
  }
  *(_OWORD *)a2 = v20;
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)Src,
    (__int64)Src);
  return a2;
}
