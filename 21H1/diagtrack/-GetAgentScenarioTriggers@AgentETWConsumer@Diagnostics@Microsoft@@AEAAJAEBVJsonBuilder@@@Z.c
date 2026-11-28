/*
 * XREFs of ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022C2A4
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x18022CB8C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@U3@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@5AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18000BDFC (--$Write@U-$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@U3@U-$_tlgWrapp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C010 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x180092ED8 (-_Tidy@-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800A7DD8 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800A8070 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??1?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x1800C3BAC (--1-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrigger.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F3850 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800F3930 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180107990 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x1801603B8 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18022A758 (--$_Emplace_reallocate@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VET.c)
 *     ??$_Insert_unverified@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x18022AAD4 (--$_Insert_unverified@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_List_unchecked_const_iterator@V.c)
 *     ??$construct@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18022AE54 (--$construct@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$unique_ptr@VETWTriggerDe.c)
 *     ??$emplace_front@PEAVITriggerDef@Diagnostics@Microsoft@@@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAPEBVITriggerDef@Diagnostics@Microsoft@@$$QEAPEAV234@@Z @ 0x18022AECC (--$emplace_front@PEAVITriggerDef@Diagnostics@Microsoft@@@-$list@PEBVITriggerDef@Diagnostics@Micr.c)
 *     ??0?$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18022B0F4 (--0-$unordered_set@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRa.c)
 *     ?_Move_assign@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x18022DEE4 (-_Move_assign@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@P.c)
 *     ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18022FE7C (-LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct JsonBuilder *a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // r15
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // r8
  char *v9; // rdi
  char *v10; // rsi
  unsigned int Index; // r12d
  __int64 v12; // rdx
  char v13; // bl
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  Microsoft::Diagnostics::ETWTriggerDef *v17; // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  char v27[16]; // [rsp+50h] [rbp-B0h] BYREF
  JsonBuilder *v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  char *v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+88h] [rbp-78h] BYREF
  int v32; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 *v33; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v34; // [rsp+98h] [rbp-68h]
  __int128 v35; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v36; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v37; // [rsp+B8h] [rbp-48h]
  _QWORD *v38; // [rsp+C0h] [rbp-40h] BYREF
  int v39; // [rsp+C8h] [rbp-38h]
  __int64 v40; // [rsp+D0h] [rbp-30h] BYREF
  Microsoft::Diagnostics::ETWTriggerDef *v41; // [rsp+D8h] [rbp-28h] BYREF
  int v42; // [rsp+E0h] [rbp-20h]
  char v43[8]; // [rsp+E8h] [rbp-18h] BYREF
  int v44; // [rsp+F0h] [rbp-10h]
  __m128i v45; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v46; // [rsp+110h] [rbp+10h] BYREF
  __int64 *v47; // [rsp+118h] [rbp+18h] BYREF
  char v48[64]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  Microsoft::Diagnostics::ETWTriggerDef *v51; // [rsp+1B0h] [rbp+B0h] BYREF
  char v52; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = (__int64 *)a2;
  v28[0] = (JsonBuilder *)Microsoft::Diagnostics::ScenarioManager::k_agentScenarioTriggersArrayName;
  v28[1] = (JsonBuilder *)21;
  v41 = a2;
  v42 = 0;
  JsonBuilder::find<>((__int64 *)a2, (__int64)&v33, (__int64)&v41, (__m128i *)v28);
  if ( !v34 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18032DA39);
    return 0LL;
  }
  v4 = v33;
  if ( *(_BYTE *)(*v33 + 4LL * v34 + 7) == 0xFE )
  {
    JsonBuilder::cbegin(v33, (__int64)&v36, (__int64)&v33);
    JsonBuilder::cend(v4, (__int64)&v38, (__int64)&v33);
    if ( v37 == v39 )
    {
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_18032DA6C);
      return 0LL;
    }
    v29 = 0LL;
    v9 = 0LL;
    v30 = 0LL;
    std::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>::unordered_set<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>>(
      (__int64)&v46,
      v6,
      v7);
    JsonBuilder::cbegin(v4, (__int64)v28, (__int64)&v33);
    v10 = (char *)*((_QWORD *)&v29 + 1);
    Index = (unsigned int)v28[1];
    while ( 1 )
    {
      JsonBuilder::cend(v4, (__int64)v43, (__int64)&v33);
      if ( Index == v44 )
        break;
      if ( *(_BYTE *)(*(_QWORD *)v28[0] + 4LL * Index + 7) != 0xFF )
      {
        v5 = -2147024883;
        v26 = 902LL;
        goto LABEL_36;
      }
      v45.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_triggerTypeJsonName;
      v45.m128i_i64[1] = 4LL;
      JsonBuilder::find<>(v2, (__int64)&v36, (__int64)v28, &v45);
      if ( !v37 )
      {
        v5 = -2147024883;
        v26 = 907LL;
        goto LABEL_36;
      }
      LOBYTE(v51) = 0;
      if ( !ConvertToJsonUInt_unsigned_char_(*v36 + 4LL * v37, &v51) )
      {
        v5 = -2147023092;
        v26 = 910LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v26,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
          (const char *)v5);
        goto LABEL_44;
      }
      v13 = (char)v51;
      LOBYTE(v12) = (_BYTE)v51;
      if ( *Microsoft::Diagnostics::TriggerType::_from_integral((__int64)v27, v12) )
      {
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
        {
          LOBYTE(v51) = v13;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
            v14,
            byte_18032D97C,
            v15,
            v16,
            (__int64)&v51);
        }
      }
      else
      {
        v41 = (Microsoft::Diagnostics::ETWTriggerDef *)operator new(0x88uLL);
        v17 = Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(v41);
        v51 = v17;
        v35 = *(_OWORD *)v28;
        v18 = Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(v17, a2, &v35);
        v5 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x39D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
            (const char *)(unsigned int)v18);
          if ( v17 )
            std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v25, (__int64)v17);
          goto LABEL_44;
        }
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x8000LL) )
        {
          v52 = *((_BYTE *)v17 + 88);
          v40 = *((_QWORD *)v17 + 10);
          v31 = *((_DWORD *)v17 + 19);
          v32 = *((_DWORD *)v17 + 18);
          v22 = *((_QWORD *)v17 + 4);
          v23 = (_QWORD *)((char *)v17 + 16);
          if ( *((_QWORD *)v17 + 5) >= 8uLL )
            v23 = (_QWORD *)*v23;
          v38 = v23;
          LOWORD(v22) = 2 * v22;
          LOWORD(v39) = v22;
          *(_QWORD *)&v35 = (char *)v17 + 56;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
            v22,
            byte_18032D9C2,
            v20,
            v21,
            (__int64 *)&v35,
            (__int64 *)&v38,
            (__int64)&v32,
            (__int64)&v31,
            (__int64)&v40,
            (__int64)&v52);
        }
        v9 = v30;
        if ( v30 == v10 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
            (__int64)&v29,
            v10,
            (__int64)&v51);
          v10 = (char *)*((_QWORD *)&v29 + 1);
          v9 = v30;
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>,std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
            v19,
            v10,
            (__int64 *)&v51);
          v10 += 16;
          *((_QWORD *)&v29 + 1) = v10;
        }
        *(_QWORD *)&v35 = *((_QWORD *)v10 - 2);
        std::list<Microsoft::Diagnostics::ITriggerDef const *>::emplace_front<Microsoft::Diagnostics::ITriggerDef *>(
          &v47,
          &v35);
        std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Insert_unverified<Microsoft::Diagnostics::ITriggerDef const *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>(
          &v46,
          (__int64)v48,
          (_QWORD *)(*v47 + 16),
          (char *)*v47);
        if ( v51 )
          std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(v24, (__int64)v51);
      }
      Index = JsonBuilder::NextIndex(v28[0], Index);
      LODWORD(v28[1]) = Index;
      v2 = (__int64 *)a2;
    }
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v43,
      (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 1064));
    if ( (__int128 *)((char *)this + 1200) != &v29 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)this + 1200);
      *((_QWORD *)this + 150) = v29;
      *((_QWORD *)this + 151) = v10;
      *((_QWORD *)this + 152) = v9;
      v29 = 0LL;
      v30 = 0LL;
    }
    if ( (__int64 *)((char *)this + 1224) != &v46 )
      std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::_Move_assign(
        (char *)this + 1224,
        &v46);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v43);
    v5 = 0;
LABEL_44:
    std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::~_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>((__int64)&v46);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Tidy((__int64)&v29);
  }
  else
  {
    v5 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)0x8007000DLL);
  }
  return v5;
}
