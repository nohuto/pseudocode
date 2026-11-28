/*
 * XREFs of ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1801259E0
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180143184 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18010A8D4 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1801247B4 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012513C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::SerializeTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this,
        struct JsonBuilder *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  gsl::details **v7; // rax
  __int64 v8; // r14
  volatile signed __int32 *v9; // rsi
  _QWORD *v10; // r14
  __int64 v11; // rax
  volatile signed __int32 *v12; // rdi
  __int64 v13; // r15
  const char *v14; // r9
  bool v15[4]; // [rsp+40h] [rbp-228h] BYREF
  _WORD v16[6]; // [rsp+44h] [rbp-224h] BYREF
  __int128 v17; // [rsp+50h] [rbp-218h] BYREF
  __int128 v18; // [rsp+60h] [rbp-208h] BYREF
  struct JsonBuilder *v19; // [rsp+70h] [rbp-1F8h] BYREF
  int v20; // [rsp+78h] [rbp-1F0h]
  unsigned __int64 DurationInMillis; // [rsp+80h] [rbp-1E8h] BYREF
  __int128 v22; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v23; // [rsp+98h] [rbp-1D0h]
  _QWORD v24[2]; // [rsp+A0h] [rbp-1C8h] BYREF
  _QWORD v25[2]; // [rsp+B0h] [rbp-1B8h] BYREF
  _QWORD v26[2]; // [rsp+C0h] [rbp-1A8h] BYREF
  _QWORD v27[2]; // [rsp+D0h] [rbp-198h] BYREF
  _QWORD v28[2]; // [rsp+E0h] [rbp-188h] BYREF
  _QWORD v29[2]; // [rsp+F0h] [rbp-178h] BYREF
  _QWORD *v30; // [rsp+100h] [rbp-168h]
  volatile signed __int32 *v31; // [rsp+108h] [rbp-160h]
  _QWORD v32[4]; // [rsp+110h] [rbp-158h] BYREF
  __int128 v33; // [rsp+130h] [rbp-138h] BYREF
  __int128 v34; // [rsp+140h] [rbp-128h] BYREF
  __int128 v35; // [rsp+150h] [rbp-118h] BYREF
  __int128 v36; // [rsp+160h] [rbp-108h] BYREF
  __int64 v37; // [rsp+170h] [rbp-F8h]
  volatile signed __int32 *v38; // [rsp+178h] [rbp-F0h]
  __int128 v39; // [rsp+180h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+190h] [rbp-D8h] BYREF
  __int128 v41; // [rsp+1A0h] [rbp-C8h] BYREF
  __int128 v42; // [rsp+1B0h] [rbp-B8h] BYREF
  char v43; // [rsp+1C0h] [rbp-A8h] BYREF
  char v44; // [rsp+1D0h] [rbp-98h] BYREF
  char v45; // [rsp+1E0h] [rbp-88h] BYREF
  gsl::details *v46; // [rsp+1F0h] [rbp-78h] BYREF
  char v47; // [rsp+200h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+210h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v32[2] = -2LL;
  v24[0] = L"ste";
  v24[1] = 3LL;
  *(_QWORD *)&v17 = a2;
  DWORD2(v17) = 0;
  v33 = v17;
  if ( *((_DWORD *)JsonBuilder::find<>((__int64)a2, &v42, (__int64)&v33, (__int64)v24) + 2) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8044uLL) )
        TlgWrite(v4, &unk_1802B3257, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v15[0] = 0;
    try
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, v15);
      v22 = 0LL;
      v23 = 0LL;
      v16[0] = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, (__int64)&v22);
      v25[0] = L"ste";
      v25[1] = 3LL;
      *(_QWORD *)&v17 = a2;
      DWORD2(v17) = 0;
      v34 = v17;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v17, 0, (unsigned int)&v34, (__int64)v25, 255, 0, 0LL);
      v26[0] = L"dms";
      v26[1] = 3LL;
      JsonBuilder::AddValue(
        (_DWORD)a2,
        (unsigned int)&v43,
        0,
        (unsigned int)&v17,
        (__int64)v26,
        246,
        8,
        (__int64)&DurationInMillis);
      v27[0] = L"diq";
      v27[1] = 3LL;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v44, 0, (unsigned int)&v17, (__int64)v27, 249, 1, (__int64)v15);
      v28[0] = L"tilc";
      v28[1] = 4LL;
      JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v45, 0, (unsigned int)&v17, (__int64)v28, 246, 2, (__int64)v16);
      v29[0] = L"til";
      v29[1] = 3LL;
      v7 = gslp::container_to_bytes<std::vector<enum gsl::byte>>(&v46, (gsl::details **)&v22);
      JsonBuilder::AddValue(
        (_DWORD)a2,
        (unsigned int)&v47,
        0,
        (unsigned int)&v17,
        (__int64)v29,
        1,
        (unsigned int)*v7,
        (__int64)v7[1]);
      v8 = *((_QWORD *)this + 6);
      v9 = *(volatile signed __int32 **)(v8 + 152);
      if ( v9 )
      {
        _InterlockedAdd(v9 + 2, 1u);
        v9 = *(volatile signed __int32 **)(v8 + 152);
      }
      v10 = *(_QWORD **)(v8 + 144);
      v30 = v10;
      v31 = v9;
      if ( v10 && !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD *))(*v10 + 48LL))(v10) + 48) )
      {
        *(_QWORD *)&v18 = L"srctr";
        *((_QWORD *)&v18 + 1) = 5LL;
        v19 = a2;
        v20 = 0;
        JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v35, 0, (unsigned int)&v19, (__int64)&v18, 255, 0, 0LL);
        v36 = v35;
        (*(void (__fastcall **)(_QWORD *, struct JsonBuilder *, __int128 *, _QWORD))(v10[48] + 48LL))(
          v10 + 48,
          a2,
          &v36,
          0LL);
      }
      v11 = *((_QWORD *)this + 6);
      v12 = *(volatile signed __int32 **)(v11 + 168);
      if ( v12 )
      {
        _InterlockedAdd(v12 + 2, 1u);
        v12 = *(volatile signed __int32 **)(v11 + 168);
        v10 = v30;
      }
      v37 = *(_QWORD *)(v11 + 160);
      v13 = v37;
      v38 = v12;
      if ( v37 && !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD *))(*v10 + 48LL))(v10) + 48) )
      {
        v32[0] = L"snktr";
        v32[1] = 5LL;
        *(_QWORD *)&v18 = a2;
        DWORD2(v18) = 0;
        v39 = v18;
        JsonBuilder::AddValue((_DWORD)a2, (unsigned int)&v40, 0, (unsigned int)&v39, (__int64)v32, 255, 0, 0LL);
        v41 = v40;
        (*(void (__fastcall **)(__int64, struct JsonBuilder *, __int128 *, _QWORD))(*(_QWORD *)(v13 + 384) + 48LL))(
          v13 + 384,
          a2,
          &v41,
          0LL);
      }
      if ( v12 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v12);
      if ( v9 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
      std::vector<unsigned char>::_Tidy((__int64)&v22);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x42D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v14);
    }
  }
}
