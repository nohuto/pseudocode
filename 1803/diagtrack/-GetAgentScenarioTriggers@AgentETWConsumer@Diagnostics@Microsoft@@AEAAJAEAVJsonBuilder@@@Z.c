/*
 * XREFs of ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEAVJsonBuilder@@@Z @ 0x180164580
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180164FDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800D1938 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800E1958 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ??4?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E36D0 (--4-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ??4?$vector@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E379C (--4-$vector@V-$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U-$default_delete@VITriggerDef@Dia.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x18010F7AC (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 *     ??$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEAVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x18011839C (--$emplace@PEAVITriggerDef@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagn.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180162FD4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VETWTriggerD.c)
 *     ?_from_integral@TriggerDataType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x180166540 (-_from_integral@TriggerDataType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18016F624 (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?clear@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801769B8 (-clear@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801944F4 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180194984 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180194C30 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180194CFC (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        struct JsonBuilder *a2)
{
  unsigned int v4; // edi
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v8; // rbx
  const GUID *v9; // r8
  const GUID *v10; // r9
  JsonBuilder *v11; // r12
  unsigned int i; // r14d
  __int64 v13; // rdx
  const GUID *v14; // r8
  const GUID *v15; // r9
  char v16; // al
  __int64 v17; // rbx
  int v18; // eax
  char v19; // al
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  char v25; // [rsp+38h] [rbp-D0h] BYREF
  char v26; // [rsp+39h] [rbp-CFh] BYREF
  _BYTE v27[6]; // [rsp+3Ah] [rbp-CEh] BYREF
  JsonBuilder *v28[2]; // [rsp+48h] [rbp-C0h] BYREF
  _Mtx_t v29[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+68h] [rbp-A0h] BYREF
  int v31; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v32[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v33; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v34; // [rsp+98h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v36[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v37[8]; // [rsp+C8h] [rbp-40h] BYREF
  void *v38; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v39[40]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v40[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v41[16]; // [rsp+118h] [rbp+10h] BYREF
  __int128 pData; // [rsp+128h] [rbp+20h] BYREF
  __int64 v43; // [rsp+138h] [rbp+30h]
  _BYTE v44[32]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v45; // [rsp+168h] [rbp+60h]
  __int64 v46; // [rsp+170h] [rbp+68h]
  _BYTE v47[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v48; // [rsp+188h] [rbp+80h]
  __int64 v49; // [rsp+190h] [rbp+88h]
  int *v50; // [rsp+198h] [rbp+90h]
  __int64 v51; // [rsp+1A0h] [rbp+98h]
  __int64 *v52; // [rsp+1A8h] [rbp+A0h]
  __int64 v53; // [rsp+1B0h] [rbp+A8h]
  char *v54; // [rsp+1B8h] [rbp+B0h]
  __int64 v55; // [rsp+1C0h] [rbp+B8h]
  _BYTE v56[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  char *v57; // [rsp+1E8h] [rbp+E0h]
  __int64 v58; // [rsp+1F0h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v36[2] = -2LL;
  v32[1] = (__int64)L"agentScenarioTriggers";
  v32[2] = 21LL;
  v28[0] = a2;
  v4 = 0;
  LODWORD(v28[1]) = 0;
  *(_OWORD *)v29 = *(_OWORD *)v28;
  JsonBuilder::find<>((__int64)a2, &v33, (__int64)v29, (__int64)&v32[1]);
  if ( !DWORD2(v33) )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236B50, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    return 0LL;
  }
  if ( *(_BYTE *)(*(_QWORD *)v33 + 4LL * DWORD2(v33) + 7) == 0xFE )
  {
    v8 = JsonIterator::end(&v33, v29);
    if ( *(_DWORD *)(JsonIterator::begin(&v33, v36) + 8) == *(_DWORD *)(v8 + 8) )
    {
      if ( (unsigned int)hProvider > 5
        && (qword_1802D0100 & 0x8000) != 0
        && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236B1A, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
      }
      return 0LL;
    }
    pData = 0LL;
    v43 = 0LL;
    std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>((__int64)v37);
    JsonIterator::begin(&v33, v28);
    v11 = v28[0];
    for ( i = (unsigned int)v28[1]; i != *(_DWORD *)(JsonIterator::end(&v33, v40) + 8); LODWORD(v28[1]) = i )
    {
      if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * i + 7) != 0xFF )
      {
        v23 = 880LL;
        goto LABEL_46;
      }
      v36[0] = L"type";
      v36[1] = 4LL;
      JsonBuilder::find<>((__int64)a2, v29, (__int64)v28, (__int64)v36);
      if ( !LODWORD(v29[1]) )
      {
        v23 = 885LL;
LABEL_46:
        v4 = -2147024883;
        goto LABEL_47;
      }
      v25 = 0;
      if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                               *(_QWORD *)v29[0] + 4LL * LODWORD(v29[1]),
                               &v34)
        || v34 >= 0x100 )
      {
        v25 = 0;
        v4 = -2147023092;
        v23 = 888LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v4);
        goto LABEL_51;
      }
      v25 = v34;
      LOBYTE(v13) = v34;
      if ( *(_BYTE *)Microsoft::Diagnostics::TriggerDataType::_from_integral(v27, v13) )
      {
        if ( (unsigned int)hProvider > 5 )
        {
          if ( (qword_1802D0100 & 0x8000) == 0 || (v16 = 1, (qword_1802D0108 & 0x8000) != qword_1802D0108) )
            v16 = 0;
          if ( v16 )
          {
            v57 = &v25;
            v58 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236AD4, v14, v15, 3u, (EVENT_DATA_DESCRIPTOR *)v56);
          }
        }
      }
      else
      {
        std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,,0>(v32);
        *(_OWORD *)&v32[1] = *(_OWORD *)v28;
        v17 = v32[0];
        v18 = Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(v32[0], a2, &v32[1]);
        v4 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x387,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v18);
          if ( v17 )
            (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1LL);
          goto LABEL_51;
        }
        if ( (unsigned int)hProvider <= 5 )
        {
          v4 = 0;
        }
        else
        {
          if ( (qword_1802D0100 & 0x8000) != 0 && (qword_1802D0108 & 0x8000) == qword_1802D0108 )
          {
            v19 = 1;
            v4 = 0;
          }
          else
          {
            v4 = 0;
            v19 = 0;
          }
          if ( v19 )
          {
            v45 = v17 + 40;
            v46 = 16LL;
            v20 = (const WCHAR *)(v17 + 8);
            if ( *(_QWORD *)(v17 + 32) >= 8uLL )
              v20 = *(const WCHAR **)v20;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v20);
            v30 = *(_DWORD *)(v17 + 56);
            v48 = &v30;
            v49 = 4LL;
            v31 = *(_DWORD *)(v17 + 60);
            v50 = &v31;
            v51 = 4LL;
            v35 = *(_QWORD *)(v17 + 64);
            v52 = &v35;
            v53 = 8LL;
            v26 = *(_BYTE *)(v17 + 72);
            v54 = &v26;
            v55 = 1LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236A5D, v21, v22, 8u, (EVENT_DATA_DESCRIPTOR *)v44);
          }
        }
        std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
          (__int64 **)&pData,
          v32);
        v32[1] = *(_QWORD *)(*((_QWORD *)&pData + 1) - 8LL);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::emplace<Microsoft::Diagnostics::ITriggerDef *>(
          (__int64)v37,
          (__int64)v41,
          &v32[1]);
        if ( v32[0] )
          (**(void (__fastcall ***)(__int64, __int64))v32[0])(v32[0], 1LL);
      }
      i = JsonBuilder::NextIndex(v11, i);
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v29,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1088));
    std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerDef>>::operator=((_QWORD *)this + 153, &pData);
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::operator=(
      (__int64)this + 1248,
      (__int64)v37);
    if ( LOBYTE(v29[1]) )
    {
      v24 = _Mtx_unlock(v29[0]);
      if ( v24 )
        std::_Throw_C_error(v24);
    }
LABEL_51:
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)v39);
    std::list<Microsoft::Diagnostics::ITriggerInst *>::clear(&v38);
    std::_Deallocate((char *)v38, 1uLL, 0x18uLL);
    std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)&pData);
  }
  else
  {
    v4 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
  }
  return v4;
}
