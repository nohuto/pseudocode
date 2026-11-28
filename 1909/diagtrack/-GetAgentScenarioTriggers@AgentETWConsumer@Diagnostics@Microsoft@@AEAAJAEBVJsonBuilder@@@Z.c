/*
 * XREFs of ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801BF4A4
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BFFDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C314 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801AF3F4 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801BDCE8 (--$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagn.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801BDD88 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801BDEA8 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??4?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801BE804 (--4-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ??R?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801BEA20 (--R-$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnosti.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801C17EC (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801C9B50 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801CA0E4 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801F7470 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1801F79F4 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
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
  __int64 v7; // r13
  JsonBuilder *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // r9
  bool CanIterateOver; // r10
  unsigned int Index; // r11d
  unsigned int v13; // eax
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // r12d
  JsonBuilder *v17; // rcx
  int v18; // r9d
  unsigned int v19; // r10d
  int v20; // r11d
  __int64 v21; // rdx
  const GUID *v22; // r8
  const GUID *v23; // r9
  __int64 v24; // r14
  int v25; // eax
  const GUID *v26; // r8
  const GUID *v27; // r9
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  Microsoft::Diagnostics::AgentETWConsumer *v33; // r14
  int v34; // eax
  char v35; // [rsp+38h] [rbp-D0h] BYREF
  char v36; // [rsp+39h] [rbp-CFh] BYREF
  _BYTE v37[6]; // [rsp+3Ah] [rbp-CEh] BYREF
  __int64 v38; // [rsp+40h] [rbp-C8h] BYREF
  const struct JsonBuilder *v39; // [rsp+48h] [rbp-C0h]
  __int128 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+68h] [rbp-A0h] BYREF
  JsonBuilder *v42; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h]
  _Mtx_t v44; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v45; // [rsp+88h] [rbp-80h]
  unsigned __int64 v46; // [rsp+90h] [rbp-78h] BYREF
  __int64 v47; // [rsp+98h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::AgentETWConsumer *v49; // [rsp+B8h] [rbp-50h]
  Microsoft::Diagnostics::ETWTriggerDef *v50; // [rsp+C0h] [rbp-48h] BYREF
  int v51; // [rsp+C8h] [rbp-40h]
  _QWORD v52[3]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-20h] BYREF
  void *v54; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE v55[40]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v56[16]; // [rsp+128h] [rbp+20h] BYREF
  __int128 pData; // [rsp+138h] [rbp+30h] BYREF
  __int64 v58; // [rsp+148h] [rbp+40h]
  _BYTE v59[32]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  _DWORD *v62; // [rsp+188h] [rbp+80h]
  __int64 v63; // [rsp+190h] [rbp+88h]
  _QWORD *v64; // [rsp+198h] [rbp+90h]
  _DWORD v65[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _BYTE *v66; // [rsp+1A8h] [rbp+A0h]
  __int64 v67; // [rsp+1B0h] [rbp+A8h]
  __int64 *v68; // [rsp+1B8h] [rbp+B0h]
  __int64 v69; // [rsp+1C0h] [rbp+B8h]
  __int64 *v70; // [rsp+1C8h] [rbp+C0h]
  __int64 v71; // [rsp+1D0h] [rbp+C8h]
  char *v72; // [rsp+1D8h] [rbp+D0h]
  __int64 v73; // [rsp+1E0h] [rbp+D8h]
  _BYTE v74[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  char *v75; // [rsp+208h] [rbp+100h]
  __int64 v76; // [rsp+210h] [rbp+108h]
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v52[2] = -2LL;
  v2 = a2;
  v39 = a2;
  v49 = this;
  *(_QWORD *)&v40 = Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
  *((_QWORD *)&v40 + 1) = 21LL;
  v50 = a2;
  v51 = 0;
  JsonBuilder::find<>((__int64)a2, (__int64)&v42, (__int64)&v50, (__int64)&v40);
  v3 = (unsigned int)v43;
  if ( !(_DWORD)v43 )
  {
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7BA0, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 0LL;
  }
  v7 = (unsigned int)v43;
  v8 = v42;
  if ( *(_BYTE *)(*(_QWORD *)v42 + 4LL * (unsigned int)v43 + 7) == 0xFE )
  {
    CanIterateOver = JsonBuilder::CanIterateOver(v42, (const struct JsonConstIterator *)&v42);
    if ( CanIterateOver )
      Index = JsonBuilder::NextIndex(v8, v3 + ((2 * (*(_DWORD *)(v10 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2));
    v13 = 0;
    if ( CanIterateOver )
      v13 = JsonBuilder::NextIndex(v8, *(_DWORD *)(v10 + 4 * v3 + 8));
    if ( Index == v13 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7B6A, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      return 0LL;
    }
    pData = 0LL;
    v58 = 0LL;
    std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(&v53);
    v16 = 0;
    if ( JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v42) )
      v16 = JsonBuilder::NextIndex(v8, v3 + ((2 * (*(_DWORD *)(*(_QWORD *)v8 + 4 * v3 + 4) & 0xFFFFFFu) + 15) >> 2));
    *(_QWORD *)&v40 = v8;
    for ( DWORD2(v40) = v16; ; DWORD2(v40) = v16 )
    {
      if ( JsonBuilder::CanIterateOver(v8, (const struct JsonConstIterator *)&v42) )
      {
        v19 = JsonBuilder::NextIndex(v17, *(_DWORD *)(*(_QWORD *)v8 + 4 * v7 + 8));
        v18 = v20;
      }
      if ( v18 == v19 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * v16 + 7) != 0xFF )
      {
        v32 = 885LL;
        goto LABEL_45;
      }
      v52[0] = Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      v52[1] = 4LL;
      JsonBuilder::find<>((__int64)v2, (__int64)&v44, (__int64)&v40, (__int64)v52);
      if ( !v45 )
      {
        v32 = 890LL;
LABEL_45:
        v9 = -2147024883;
        goto LABEL_46;
      }
      v35 = 0;
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v44 + 4LL * v45, &v46)
        || v46 >= 0x100 )
      {
        v35 = 0;
        v9 = -2147023092;
        v32 = 893LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v9);
        goto LABEL_53;
      }
      v35 = v46;
      LOBYTE(v21) = v46;
      if ( *Microsoft::Diagnostics::TriggerType::_from_integral((__int64)v37, v21) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        {
          v75 = &v35;
          v76 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7B24, v22, v23, 3u, (EVENT_DATA_DESCRIPTOR *)v74);
        }
      }
      else
      {
        v50 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x88uLL);
        v24 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v50);
        v41 = v24;
        v48 = v40;
        v25 = Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(v24, v39, &v48);
        v9 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x38C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v25);
          if ( v24 )
            std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()(v31, v24);
          goto LABEL_53;
        }
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
        {
          v60 = v24 + 56;
          v61 = 16LL;
          v28 = *(_QWORD *)(v24 + 32);
          v29 = (_QWORD *)(v24 + 16);
          if ( *(_QWORD *)(v24 + 40) >= 8uLL )
            v29 = (_QWORD *)*v29;
          v62 = v65;
          v63 = 2LL;
          v64 = v29;
          v65[0] = 2 * v28;
          v65[1] = 0;
          *(_DWORD *)&v37[2] = *(_DWORD *)(v24 + 72);
          v66 = &v37[2];
          v67 = 4LL;
          LODWORD(v38) = *(_DWORD *)(v24 + 76);
          v68 = &v38;
          v69 = 4LL;
          v47 = *(_QWORD *)(v24 + 80);
          v70 = &v47;
          v71 = 8LL;
          v36 = *(_BYTE *)(v24 + 88);
          v72 = &v36;
          v73 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E7AAD, v26, v27, 9u, (EVENT_DATA_DESCRIPTOR *)v59);
        }
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
          (__int64)&pData,
          &v41);
        *(_QWORD *)&v48 = *(_QWORD *)(*((_QWORD *)&pData + 1) - 16LL);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::emplace<Microsoft::Diagnostics::ITriggerDef *>(
          (__int64)&v53,
          (__int64)v56,
          &v48);
        if ( v41 )
          std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()(v30, v41);
        v2 = v39;
      }
      v16 = JsonBuilder::NextIndex(v8, v16);
    }
    v33 = v49;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v44,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)v49 + 1064));
    if ( (__int128 *)((char *)v33 + 1200) != &pData )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)v33 + 1200);
      *((_OWORD *)v33 + 75) = pData;
      *((_QWORD *)v33 + 152) = v58;
      pData = 0LL;
      v58 = 0LL;
    }
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::operator=(
      (_QWORD *)v33 + 153,
      &v53);
    if ( (_BYTE)v45 )
    {
      v34 = _Mtx_unlock(v44);
      if ( v34 )
        std::_Throw_C_error(v34);
    }
    v9 = 0;
LABEL_53:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v55);
    std::list<Microsoft::Diagnostics::ITriggerInst *>::clear(&v54);
    std::_Deallocate<16,0>(v54, 0x18uLL);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&pData);
  }
  else
  {
    v9 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x362,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
  }
  return v9;
}
