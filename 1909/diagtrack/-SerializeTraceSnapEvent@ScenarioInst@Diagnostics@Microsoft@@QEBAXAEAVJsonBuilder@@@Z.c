/*
 * XREFs of ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180125D48
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180142788 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005F60C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180108F10 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x180124734 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125478 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::SerializeTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this,
        struct JsonBuilder *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 *v7; // rax
  __int64 v8; // r14
  volatile signed __int32 *v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  volatile signed __int32 *v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rax
  const char *v16; // r9
  bool v17[4]; // [rsp+40h] [rbp-228h] BYREF
  _WORD v18[6]; // [rsp+44h] [rbp-224h] BYREF
  __int128 v19; // [rsp+50h] [rbp-218h] BYREF
  __int128 v20; // [rsp+60h] [rbp-208h] BYREF
  struct JsonBuilder *v21; // [rsp+70h] [rbp-1F8h] BYREF
  int v22; // [rsp+78h] [rbp-1F0h]
  unsigned __int64 DurationInMillis; // [rsp+80h] [rbp-1E8h] BYREF
  __int128 v24; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v25; // [rsp+98h] [rbp-1D0h]
  _QWORD v26[2]; // [rsp+A0h] [rbp-1C8h] BYREF
  _QWORD v27[2]; // [rsp+B0h] [rbp-1B8h] BYREF
  _QWORD v28[2]; // [rsp+C0h] [rbp-1A8h] BYREF
  _QWORD v29[2]; // [rsp+D0h] [rbp-198h] BYREF
  _QWORD v30[2]; // [rsp+E0h] [rbp-188h] BYREF
  _QWORD v31[2]; // [rsp+F0h] [rbp-178h] BYREF
  _QWORD *v32; // [rsp+100h] [rbp-168h]
  volatile signed __int32 *v33; // [rsp+108h] [rbp-160h]
  _QWORD v34[4]; // [rsp+110h] [rbp-158h] BYREF
  __int128 v35; // [rsp+130h] [rbp-138h] BYREF
  __int128 v36; // [rsp+140h] [rbp-128h] BYREF
  __int128 v37; // [rsp+150h] [rbp-118h] BYREF
  __int128 v38; // [rsp+160h] [rbp-108h] BYREF
  __int64 v39; // [rsp+170h] [rbp-F8h]
  volatile signed __int32 *v40; // [rsp+178h] [rbp-F0h]
  __int128 v41; // [rsp+180h] [rbp-E8h] BYREF
  __int128 v42; // [rsp+190h] [rbp-D8h] BYREF
  __int128 v43; // [rsp+1A0h] [rbp-C8h] BYREF
  __int128 v44; // [rsp+1B0h] [rbp-B8h] BYREF
  char v45; // [rsp+1C0h] [rbp-A8h] BYREF
  char v46; // [rsp+1D0h] [rbp-98h] BYREF
  char v47; // [rsp+1E0h] [rbp-88h] BYREF
  __int64 v48; // [rsp+1F0h] [rbp-78h] BYREF
  char v49; // [rsp+200h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+210h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v34[2] = -2LL;
  v26[0] = L"ste";
  v26[1] = 3LL;
  *(_QWORD *)&v19 = a2;
  DWORD2(v19) = 0;
  v35 = v19;
  if ( *((_DWORD *)JsonBuilder::find<>((__int64)a2, &v44, (__int64)&v35, (__int64)v26) + 2) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8044uLL) )
        TlgWrite(v4, &unk_1802E1C8F, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17[0] = 0;
    try
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, v17);
      v24 = 0LL;
      v25 = 0LL;
      v18[0] = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, (__int64)&v24);
      v27[0] = L"ste";
      v27[1] = 3LL;
      *(_QWORD *)&v19 = a2;
      DWORD2(v19) = 0;
      v36 = v19;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v19, 0, (unsigned int)&v36, (__int64)v27, 255, 0, 0LL);
      v28[0] = L"dms";
      v28[1] = 3LL;
      JsonBuilder::AddValue(
        (_DWORD)a2,
        (unsigned int)&v45,
        0,
        (unsigned int)&v19,
        (__int64)v28,
        246,
        8,
        (__int64)&DurationInMillis);
      v29[0] = L"diq";
      v29[1] = 3LL;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v46, 0, (unsigned int)&v19, (__int64)v29, 249, 1, (__int64)v17);
      v30[0] = L"tilc";
      v30[1] = 4LL;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v47, 0, (unsigned int)&v19, (__int64)v30, 246, 2, (__int64)v18);
      v31[0] = L"til";
      v31[1] = 3LL;
      v7 = gslp::container_to_bytes<std::vector<enum gsl::byte>>(&v48, (__int64 *)&v24);
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v49, 0, (unsigned int)&v19, (__int64)v31, 1, *v7, v7[1]);
      v8 = *((_QWORD *)this + 6);
      v9 = *(volatile signed __int32 **)(v8 + 152);
      if ( v9 )
      {
        _InterlockedAdd(v9 + 2, 1u);
        v9 = *(volatile signed __int32 **)(v8 + 152);
      }
      v10 = *(_QWORD **)(v8 + 144);
      v32 = v10;
      v33 = v9;
      if ( v10 && !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD *))(*v10 + 48LL))(v10) + 48) )
      {
        *(_QWORD *)&v20 = L"srctr";
        *((_QWORD *)&v20 + 1) = 5LL;
        v21 = a2;
        v22 = 0;
        JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v37, 0, (unsigned int)&v21, (__int64)&v20, 255, 0, 0LL);
        v11 = v10[72];
        v38 = v37;
        (*(void (__fastcall **)(_QWORD *, struct JsonBuilder *, __int128 *, _QWORD))(v11 + 48))(v10 + 72, a2, &v38, 0LL);
      }
      v12 = *((_QWORD *)this + 6);
      v13 = *(volatile signed __int32 **)(v12 + 168);
      if ( v13 )
      {
        _InterlockedAdd(v13 + 2, 1u);
        v13 = *(volatile signed __int32 **)(v12 + 168);
        v10 = v32;
      }
      v39 = *(_QWORD *)(v12 + 160);
      v14 = v39;
      v40 = v13;
      if ( v39 && !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD *))(*v10 + 48LL))(v10) + 48) )
      {
        v34[0] = L"snktr";
        v34[1] = 5LL;
        *(_QWORD *)&v20 = a2;
        DWORD2(v20) = 0;
        v41 = v20;
        JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v42, 0, (unsigned int)&v41, (__int64)v34, 255, 0, 0LL);
        v15 = *(_QWORD *)(v14 + 576);
        v43 = v42;
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, __int128 *, _QWORD))(v15 + 48))(v14 + 576, a2, &v43, 0LL);
      }
      if ( v13 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v13);
      if ( v9 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
      std::vector<unsigned char>::_Tidy((__int64)&v24);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x42D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v16);
    }
  }
}
