/*
 * XREFs of ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1801ED540
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18014530C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800AD69C (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800C73D0 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800E70F0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x18013735C (-GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIns.c)
 *     ?GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180137398 (-GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801E3B88 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::SerializeTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this,
        struct JsonBuilder *a2)
{
  __int64 v4; // r8
  __int64 *v5; // rax
  std::_Ref_count_base *v6; // rdi
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rsi
  const char *v9; // r9
  std::_Ref_count_base *v10[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12[2]; // [rsp+60h] [rbp-68h] BYREF
  std::_Ref_count_base *v13[2]; // [rsp+70h] [rbp-58h] BYREF
  int v14[4]; // [rsp+80h] [rbp-48h] BYREF
  __int128 v15; // [rsp+90h] [rbp-38h] BYREF
  __int64 v16; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  bool v18; // [rsp+D8h] [rbp+10h] BYREF
  __int16 v19; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 Src; // [rsp+E8h] [rbp+20h] BYREF

  v11[0] = (__int64)L"ste";
  v11[1] = 3LL;
  v10[0] = a2;
  LODWORD(v10[1]) = 0;
  *(_OWORD *)v13 = *(_OWORD *)v10;
  if ( JsonBuilder::find<>((__int64)a2, (__m128i *)v14, (__int64)v13, (__m128i *)v11)->m128i_i32[2] )
  {
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32836LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803292B8);
  }
  else
  {
    v18 = 0;
    try
    {
      Src = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, &v18);
      v15 = 0LL;
      v16 = 0LL;
      v19 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v15);
      v12[0] = (__int64)L"ste";
      v12[1] = 3LL;
      v11[0] = (__int64)a2;
      LODWORD(v11[1]) = 0;
      *(_OWORD *)v13 = *(_OWORD *)v11;
      JsonBuilder::AddValue((char **)a2, v10, 0, (__int64)v13, (char **)v12, 0xFFu, 0, 0LL);
      v12[0] = (__int64)L"dms";
      v12[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v14, 0, (__int64)v10, (char **)v12, 0xF6u, 8u, (char *)&Src);
      v12[0] = (__int64)L"diq";
      v12[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v14, 0, (__int64)v10, (char **)v12, 0xF9u, 1u, (char *)&v18);
      v12[0] = (__int64)L"tilc";
      v12[1] = 4LL;
      JsonBuilder::AddValue((char **)a2, v14, 0, (__int64)v10, (char **)v12, 0xF6u, 2u, (char *)&v19);
      v5 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((__int64 *)v14, (__int64 *)&v15, v4);
      v12[0] = (__int64)L"til";
      v12[1] = 3LL;
      JsonBuilder::AddValue((char **)a2, v13, 0, (__int64)v10, (char **)v12, 1u, *v5, (char *)v5[1]);
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSourceTrigger(*((_QWORD *)this + 6), v13);
      v6 = v13[0];
      if ( v13[0]
        && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v13[0] + 48LL))(v13[0]) + 48) )
      {
        v11[0] = (__int64)L"srctr";
        v11[1] = 5LL;
        v12[0] = (__int64)a2;
        LODWORD(v12[1]) = 0;
        JsonBuilder::AddValue((char **)a2, v10, 0, (__int64)v12, (char **)v11, 0xFFu, 0, 0LL);
        v7 = *((_QWORD *)v6 + 72);
        *(_OWORD *)v12 = *(_OWORD *)v10;
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, __int64 *, _QWORD))(v7 + 48))(
          (__int64)v6 + 576,
          a2,
          v12,
          0LL);
      }
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSinkTrigger(*((_QWORD *)this + 6), v10);
      v8 = v10[0];
      if ( v10[0] && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v6 + 48LL))(v6) + 48) )
      {
        v11[0] = (__int64)L"snktr";
        v11[1] = 5LL;
        v12[0] = (__int64)a2;
        LODWORD(v12[1]) = 0;
        JsonBuilder::AddValue((char **)a2, v14, 0, (__int64)v12, (char **)v11, 0xFFu, 0, 0LL);
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, int *, _QWORD))(*((_QWORD *)v8 + 72) + 48LL))(
          (__int64)v8 + 576,
          a2,
          v14,
          0LL);
      }
      if ( v10[1] )
        std::_Ref_count_base::_Decref(v10[1]);
      if ( v13[1] )
        std::_Ref_count_base::_Decref(v13[1]);
      std::vector<unsigned char>::_Tidy((__int64 *)&v15);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x47F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v9);
    }
  }
}
