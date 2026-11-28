/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801220A0
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801298F4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18012AD18 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012B504 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800557DC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180059444 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F5C8 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121F80 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B0C1C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F8B1C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  __int64 *v5; // rax
  _QWORD *v6; // r13
  std::_Ref_count_base *v7; // rsi
  const WCHAR *v8; // rax
  char v9; // r14
  __int64 v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  __int64 v17; // rax
  __int64 v18; // r13
  __int64 v19; // rax
  std::_Ref_count_base *v20; // rax
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  __int64 v23; // rax
  __int64 v24; // rax
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  __int64 v28; // rbx
  __int64 v29; // rax
  _DWORD *v30; // rax
  int v31; // eax
  _BYTE v32[32]; // [rsp+0h] [rbp-618h] BYREF
  char v33; // [rsp+30h] [rbp-5E8h] BYREF
  char v34; // [rsp+31h] [rbp-5E7h] BYREF
  int v35; // [rsp+34h] [rbp-5E4h] BYREF
  std::_Ref_count_base *v36; // [rsp+38h] [rbp-5E0h]
  __int128 v37; // [rsp+40h] [rbp-5D8h]
  _QWORD *v38; // [rsp+50h] [rbp-5C8h] BYREF
  __m128i v39; // [rsp+60h] [rbp-5B8h]
  __int128 v40; // [rsp+70h] [rbp-5A8h]
  __int64 v41; // [rsp+80h] [rbp-598h]
  __int64 v42; // [rsp+88h] [rbp-590h]
  wil::ResultException *v43; // [rsp+90h] [rbp-588h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+A0h] [rbp-578h] BYREF
  __m128i v45[2]; // [rsp+C0h] [rbp-558h] BYREF
  _QWORD v46[4]; // [rsp+E0h] [rbp-538h] BYREF
  _BYTE v47[984]; // [rsp+100h] [rbp-518h] BYREF
  __m128i v48[3]; // [rsp+4D8h] [rbp-140h] BYREF
  void **v49; // [rsp+510h] [rbp-108h] BYREF
  void *lpMem; // [rsp+518h] [rbp-100h] BYREF
  __int64 v51; // [rsp+520h] [rbp-F8h]
  char v52; // [rsp+528h] [rbp-F0h]
  __int128 v53; // [rsp+530h] [rbp-E8h]
  __int64 v54; // [rsp+540h] [rbp-D8h]
  __int64 v55; // [rsp+548h] [rbp-D0h]
  _QWORD *v56; // [rsp+550h] [rbp-C8h]
  __int64 v57; // [rsp+558h] [rbp-C0h]
  _BYTE pData[32]; // [rsp+560h] [rbp-B8h] BYREF
  __int64 *v59; // [rsp+580h] [rbp-98h]
  __int64 v60; // [rsp+588h] [rbp-90h]
  _QWORD *v61; // [rsp+590h] [rbp-88h]
  __int64 v62; // [rsp+598h] [rbp-80h] BYREF
  _QWORD v63[2]; // [rsp+5A0h] [rbp-78h] BYREF
  _QWORD v64[6]; // [rsp+5B0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  v42 = -2LL;
  try
  {
    v41 = a1;
    v35 = 0;
    v40 = 0LL;
    v4 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
    v33 = *((_BYTE *)v4 + 72);
    v5 = Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v4, (__int64 *)v44, a2);
    v38 = (_QWORD *)*v5;
    v6 = v38;
    v36 = (std::_Ref_count_base *)v5[1];
    v7 = v36;
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)&v40 = v6;
    *((_QWORD *)&v40 + 1) = v7;
    if ( v44[1] )
      std::_Ref_count_base::_Decref(v44[1]);
    if ( v6 )
    {
      v34 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
      {
        *(_QWORD *)&v37 = "\r\n";
        *((_QWORD *)&v37 + 1) = 2LL;
        lpMem = 0LL;
        v51 = 0LL;
        v52 = 0;
        v53 = v37;
        LODWORD(v54) = 2;
        LOBYTE(v55) = 0;
        v49 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, 0x800u);
        *(_QWORD *)&v37 = 0LL;
        v39.m128i_i64[0] = 0LL;
        if ( *a2 )
        {
          v37 = *(_OWORD *)JsonRenderer::Render(&v49, v45, *a2 + 8);
          v39.m128i_i64[0] = *((_QWORD *)&v37 + 1);
        }
        if ( hProvider <= 5u )
        {
          v9 = 1;
        }
        else
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            v59 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            v60 = 16LL;
            v61 = (_QWORD *)(a1 + 12);
            v62 = 16LL;
            if ( *a2 )
            {
              v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)*a2 + 64LL))(
                                    *a2,
                                    v44);
              v9 = 1;
              v35 = 1;
              if ( *((_QWORD *)v8 + 3) >= 8uLL )
                v8 = *(const WCHAR **)v8;
            }
            else
            {
              v8 = L"<triggerless transition>";
              v9 = 1;
            }
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, v8);
            v10 = std::string::string((__int64)v46, (const void *)v37, v39.m128i_u64[0]);
            if ( *(_QWORD *)(v10 + 24) >= 0x10uLL )
              v10 = *(_QWORD *)v10;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, (LPCSTR)v10);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB36E, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            std::string::_Tidy_deallocate((__int64)v46);
            if ( (v35 & 1) != 0 )
              std::wstring::_Tidy_deallocate((__int64)v44);
          }
          else
          {
            v9 = 1;
          }
          if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            v13 = v6 + 2;
            v14 = v6[4];
            if ( v6[5] >= 8uLL )
              v13 = (_QWORD *)*v13;
            v59 = &v62;
            v60 = 2LL;
            v61 = v13;
            v62 = (unsigned int)(2 * v14);
            v63[0] = &v33;
            v63[1] = 1LL;
            v64[0] = &v34;
            v64[1] = 1LL;
            v64[2] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            v64[3] = 16LL;
            v64[4] = a1 + 12;
            v64[5] = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB2F7, v15, v16, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v9 = 1;
      }
      v17 = *a2;
      if ( *a2 )
      {
        if ( (*(_BYTE *)(v17 + 572) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v17 + 272) - 1) > 1u )
          v9 = 0;
        v18 = v6[13];
        v19 = v38[14];
        *(_QWORD *)&v37 = v19;
        while ( v18 != v19 )
        {
          if ( v9 )
          {
            v39.m128i_i64[0] = (__int64)L"<PiiBlocked>";
            v39.m128i_i64[1] = 12LL;
            v45[0] = v39;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v18 + 24));
          }
          else
          {
            std::wstring::wstring((char *)v46, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, v18, v46);
            v20 = (std::_Ref_count_base *)v46;
            if ( v46[3] >= 8uLL )
              v20 = (std::_Ref_count_base *)v46[0];
            v44[0] = v20;
            v44[1] = (std::_Ref_count_base *)v46[2];
            v45[0] = *(__m128i *)v44;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v18 + 24));
            std::wstring::_Tidy_deallocate((__int64)v46);
          }
          v18 += 32LL;
          v19 = v37;
        }
        v6 = v38;
      }
      if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 36));
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            *(_QWORD *)&v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            *((_QWORD *)&v53 + 1) = 16LL;
            v54 = a1 + 12;
            v55 = 16LL;
            v38 = (_QWORD *)(*(unsigned int *)(a1 + 36) | (HIDWORD(*(_QWORD *)(a1 + 36)) << 32));
            v56 = &v38;
            v57 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB29C, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)&v49);
          }
        }
      }
    }
    else
    {
      if ( !*a2 )
        goto LABEL_66;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
      {
        v44[0] = (std::_Ref_count_base *)"\r\n";
        v44[1] = (std::_Ref_count_base *)2;
        lpMem = 0LL;
        v51 = 0LL;
        v52 = 0;
        v53 = *(_OWORD *)v44;
        LODWORD(v54) = 2;
        LOBYTE(v55) = 0;
        v49 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, 0x800u);
        JsonRenderer::Render(&v49, v44, *a2 + 8);
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        {
          v59 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          v60 = 16LL;
          v61 = (_QWORD *)(a1 + 12);
          v62 = 16LL;
          v23 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)*a2 + 64LL))(*a2, v45);
          if ( *(_QWORD *)(v23 + 24) >= 8uLL )
            v23 = *(_QWORD *)v23;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, (LPCWSTR)v23);
          v24 = std::string::string((__int64)v46, v44[0], (size_t)v44[1]);
          if ( *(_QWORD *)(v24 + 24) >= 0x10uLL )
            v24 = *(_QWORD *)v24;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, (LPCSTR)v24);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB233, v25, v26, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          std::string::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)v45);
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
    }
    v7 = v36;
  }
  catch ( wil::ResultException *v43 )
  {
    if ( *((_DWORD *)v43 + 7) == -2017128423 )
    {
      v44[0] = (std::_Ref_count_base *)L"FilterInvalid_0";
      v44[1] = (std::_Ref_count_base *)15;
      v45[0] = *(__m128i *)v44;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (unsigned int)v32 + 256,
        (unsigned int)v32 + 192,
        0x1000000,
        0,
        0,
        0);
      v44[0] = (std::_Ref_count_base *)L"ScenarioId";
      v44[1] = (std::_Ref_count_base *)10;
      v28 = v41;
      v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v28 + 56) + 72LL))(*(_QWORD *)(v28 + 56));
      v45[0] = *(__m128i *)v44;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v47, (__int64)v48, v45, v29);
      v44[0] = (std::_Ref_count_base *)L"ScenarioInstanceId";
      v44[1] = (std::_Ref_count_base *)18;
      v45[0] = *(__m128i *)v44;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v47, (__int64)v48, v45, v28 + 12);
      v44[0] = (std::_Ref_count_base *)L"Filter";
      v44[1] = (std::_Ref_count_base *)6;
      v45[0] = *(__m128i *)v44;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)v32 + 256,
        v48,
        v45,
        qword_180382238);
      v45[0] = 0LL;
      v30 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v35,
              (__int64)v45);
      v31 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v47,
              *v30);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          623LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v31);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v47);
    }
    v7 = (std::_Ref_count_base *)*((_QWORD *)&v40 + 1);
    v6 = (_QWORD *)v40;
  }
LABEL_66:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return v6 != 0LL;
}
