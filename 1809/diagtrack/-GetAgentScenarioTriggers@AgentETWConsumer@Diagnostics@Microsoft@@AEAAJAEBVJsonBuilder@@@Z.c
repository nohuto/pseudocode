/*
 * XREFs of ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801B7484
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801B7FB0 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18006BBC0 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18013DF98 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801B0FA4 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801B5B94 (--$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagn.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801B5C34 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801B5D68 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??4?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801B66C4 (--4-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801B97DC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C317C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C37E4 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801EF648 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801EF6DC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801EFBB4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct JsonBuilder *a2)
{
  const struct JsonBuilder *v2; // r14
  __int64 v3; // rbx
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r13
  JsonBuilder *v7; // rdi
  unsigned int v8; // ebx
  JsonBuilder *v9; // rcx
  __int64 v10; // r9
  unsigned int Index; // r10d
  bool CanIterateOver; // r11
  unsigned int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v17; // r12d
  JsonBuilder *v18; // rcx
  int v19; // r9d
  unsigned int v20; // r10d
  int v21; // r11d
  __int64 v22; // rdx
  const GUID *v23; // r8
  const GUID *v24; // r9
  __int64 v25; // r14
  int v26; // eax
  const GUID *v27; // r8
  const GUID *v28; // r9
  __int64 v29; // rcx
  _QWORD *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  Microsoft::Diagnostics::AgentETWConsumer *v34; // r14
  int v35; // eax
  char v36; // [rsp+38h] [rbp-D0h] BYREF
  char v37; // [rsp+39h] [rbp-CFh] BYREF
  _BYTE v38[6]; // [rsp+3Ah] [rbp-CEh] BYREF
  __int64 v39; // [rsp+40h] [rbp-C8h] BYREF
  const struct JsonBuilder *v40; // [rsp+48h] [rbp-C0h]
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h] BYREF
  JsonBuilder *v43; // [rsp+70h] [rbp-98h] BYREF
  __int64 v44; // [rsp+78h] [rbp-90h]
  _Mtx_t v45; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+88h] [rbp-80h]
  unsigned __int64 v47; // [rsp+90h] [rbp-78h] BYREF
  __int64 v48; // [rsp+98h] [rbp-70h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::AgentETWConsumer *v50; // [rsp+B8h] [rbp-50h]
  Microsoft::Diagnostics::ETWTriggerDef *v51; // [rsp+C0h] [rbp-48h] BYREF
  int v52; // [rsp+C8h] [rbp-40h]
  _QWORD v53[3]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-20h] BYREF
  void *v55; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v56[40]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v57[16]; // [rsp+128h] [rbp+20h] BYREF
  __int128 pData; // [rsp+138h] [rbp+30h] BYREF
  __int64 v59; // [rsp+148h] [rbp+40h]
  _BYTE v60[32]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  _DWORD *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  _QWORD *v65; // [rsp+198h] [rbp+90h]
  _DWORD v66[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE *v67; // [rsp+1A8h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+A8h]
  __int64 *v69; // [rsp+1B8h] [rbp+B0h]
  __int64 v70; // [rsp+1C0h] [rbp+B8h]
  __int64 *v71; // [rsp+1C8h] [rbp+C0h]
  __int64 v72; // [rsp+1D0h] [rbp+C8h]
  char *v73; // [rsp+1D8h] [rbp+D0h]
  __int64 v74; // [rsp+1E0h] [rbp+D8h]
  _BYTE v75[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v76; // [rsp+208h] [rbp+100h]
  __int64 v77; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v53[2] = -2LL;
  v2 = a2;
  v40 = a2;
  v50 = this;
  *(_QWORD *)&v41 = Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
  *((_QWORD *)&v41 + 1) = 21LL;
  v51 = a2;
  v52 = 0;
  JsonBuilder::find<>((__int64)a2, (__int64)&v43, (__int64)&v51, (__int64)&v41);
  v3 = (unsigned int)v44;
  if ( !(_DWORD)v44 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8D2C, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 0LL;
  }
  v6 = (unsigned int)v44;
  v7 = v43;
  if ( *(_BYTE *)(*(_QWORD *)v43 + 4LL * (unsigned int)v44 + 7) == 0xFE )
  {
    CanIterateOver = JsonBuilder::CanIterateOver(v43, (const struct JsonConstIterator *)&v43);
    if ( CanIterateOver )
      Index = JsonBuilder::NextIndex(v9, *(_DWORD *)(v10 + 4 * v3 + 8));
    v13 = 0;
    if ( CanIterateOver )
      v13 = JsonBuilder::NextIndex(v7, v3 + ((2 * (*(_DWORD *)(v10 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2));
    if ( v13 == Index )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8CF6, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      return 0LL;
    }
    pData = 0LL;
    v59 = 0LL;
    std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(&v54);
    v17 = 0;
    if ( JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v43) )
      v17 = JsonBuilder::NextIndex(v7, v3 + ((2 * (*(_DWORD *)(*(_QWORD *)v7 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v41 = v7;
    for ( DWORD2(v41) = v17; ; DWORD2(v41) = v17 )
    {
      if ( JsonBuilder::CanIterateOver(v7, (const struct JsonConstIterator *)&v43) )
      {
        v20 = JsonBuilder::NextIndex(v18, *(_DWORD *)(*(_QWORD *)v7 + 4 * v6 + 8));
        v19 = v21;
      }
      if ( v19 == v20 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * v17 + 7) != 0xFF )
      {
        v33 = 893LL;
        goto LABEL_45;
      }
      v53[0] = Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      v53[1] = 4LL;
      JsonBuilder::find<>((__int64)v2, (__int64)&v45, (__int64)&v41, (__int64)v53);
      if ( !v46 )
      {
        v33 = 898LL;
LABEL_45:
        v8 = -2147024883;
        goto LABEL_46;
      }
      v36 = 0;
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v45 + 4LL * v46, &v47)
        || v47 >= 0x100 )
      {
        v36 = 0;
        v8 = -2147023092;
        v33 = 901LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v33,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v8);
        goto LABEL_53;
      }
      v36 = v47;
      LOBYTE(v22) = v47;
      if ( *Microsoft::Diagnostics::TriggerType::_from_integral((__int64)v38, v22) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        {
          v76 = &v36;
          v77 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8CB0, v23, v24, 3u, (EVENT_DATA_DESCRIPTOR *)v75);
        }
      }
      else
      {
        v51 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x88uLL);
        v25 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v51);
        v42 = v25;
        v49 = v41;
        v26 = Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(v25, v40, &v49);
        v8 = v26;
        if ( v26 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x394,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v26);
          if ( v25 )
            std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v32, v25);
          goto LABEL_53;
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        {
          v61 = v25 + 56;
          v62 = 16LL;
          v29 = *(_QWORD *)(v25 + 32);
          v30 = (_QWORD *)(v25 + 16);
          if ( *(_QWORD *)(v25 + 40) >= 8uLL )
            v30 = (_QWORD *)*v30;
          v63 = v66;
          v64 = 2LL;
          v65 = v30;
          v66[0] = 2 * v29;
          v66[1] = 0;
          *(_DWORD *)&v38[2] = *(_DWORD *)(v25 + 72);
          v67 = &v38[2];
          v68 = 4LL;
          LODWORD(v39) = *(_DWORD *)(v25 + 76);
          v69 = &v39;
          v70 = 4LL;
          v48 = *(_QWORD *)(v25 + 80);
          v71 = &v48;
          v72 = 8LL;
          v37 = *(_BYTE *)(v25 + 88);
          v73 = &v37;
          v74 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8C39, v27, v28, 9u, (EVENT_DATA_DESCRIPTOR *)v60);
        }
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
          (__int64)&pData,
          &v42);
        *(_QWORD *)&v49 = *(_QWORD *)(*((_QWORD *)&pData + 1) - 16LL);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::emplace<Microsoft::Diagnostics::ITriggerDef *>(
          (__int64)&v54,
          (__int64)v57,
          &v49);
        if ( v42 )
          std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v31, v42);
        v2 = v40;
      }
      v17 = JsonBuilder::NextIndex(v7, v17);
    }
    v34 = v50;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v45,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)v50 + 1112));
    if ( (__int128 *)((char *)v34 + 1248) != &pData )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)v34 + 1248);
      *((_OWORD *)v34 + 78) = pData;
      *((_QWORD *)v34 + 158) = v59;
      pData = 0LL;
      v59 = 0LL;
    }
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::operator=(
      (_QWORD *)v34 + 159,
      &v54);
    if ( (_BYTE)v46 )
    {
      v35 = _Mtx_unlock(v45);
      if ( v35 )
        std::_Throw_C_error(v35);
    }
    v8 = 0;
LABEL_53:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v56);
    std::list<Microsoft::Diagnostics::ITriggerInst *>::clear(&v55);
    std::_Deallocate<16,0>(v55, (const struct std::nothrow_t *)0x18);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&pData);
  }
  else
  {
    v8 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
  }
  return v8;
}
