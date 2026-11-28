/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180121F30
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1801291B4 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x18012A5E4 (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18012ADB4 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x1800680B8 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18011F4E8 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121DF0 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B2418 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F09BC (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  Microsoft::Diagnostics::ScenarioStateModelInst *v4; // rcx
  _QWORD *v5; // rax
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
  __int64 v31; // r8
  const char *v32; // r9
  int v33; // eax
  __int64 v34; // [rsp+0h] [rbp-558h] BYREF
  char v35; // [rsp+30h] [rbp-528h] BYREF
  char v36; // [rsp+31h] [rbp-527h] BYREF
  int v37; // [rsp+34h] [rbp-524h] BYREF
  std::_Ref_count_base *v38; // [rsp+38h] [rbp-520h]
  __int128 v39; // [rsp+40h] [rbp-518h]
  _QWORD *v40; // [rsp+50h] [rbp-508h] BYREF
  __m128i v41; // [rsp+60h] [rbp-4F8h]
  __int128 v42; // [rsp+70h] [rbp-4E8h]
  __int64 v43; // [rsp+80h] [rbp-4D8h]
  __int64 v44; // [rsp+88h] [rbp-4D0h]
  wil::ResultException *v45; // [rsp+90h] [rbp-4C8h] BYREF
  std::_Ref_count_base *v46[2]; // [rsp+A0h] [rbp-4B8h] BYREF
  __m128i v47[2]; // [rsp+C0h] [rbp-498h] BYREF
  _QWORD v48[4]; // [rsp+E0h] [rbp-478h] BYREF
  _BYTE v49[784]; // [rsp+100h] [rbp-458h] BYREF
  __m128i v50[4]; // [rsp+410h] [rbp-148h] BYREF
  void **v51; // [rsp+450h] [rbp-108h] BYREF
  void *lpMem; // [rsp+458h] [rbp-100h] BYREF
  __int64 v53; // [rsp+460h] [rbp-F8h]
  char v54; // [rsp+468h] [rbp-F0h]
  __int128 v55; // [rsp+470h] [rbp-E8h]
  __int64 v56; // [rsp+480h] [rbp-D8h]
  __int64 v57; // [rsp+488h] [rbp-D0h]
  _QWORD *v58; // [rsp+490h] [rbp-C8h]
  __int64 v59; // [rsp+498h] [rbp-C0h]
  _BYTE pData[32]; // [rsp+4A0h] [rbp-B8h] BYREF
  __int64 *v61; // [rsp+4C0h] [rbp-98h]
  __int64 v62; // [rsp+4C8h] [rbp-90h]
  _QWORD *v63; // [rsp+4D0h] [rbp-88h]
  __int64 v64; // [rsp+4D8h] [rbp-80h] BYREF
  _QWORD v65[2]; // [rsp+4E0h] [rbp-78h] BYREF
  _QWORD v66[6]; // [rsp+4F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v44 = -2LL;
  try
  {
    v43 = a1;
    v37 = 0;
    v42 = 0LL;
    v4 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
    v35 = *((_BYTE *)v4 + 72);
    v5 = Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v4, v46, a2);
    v40 = (_QWORD *)*v5;
    v6 = v40;
    v38 = (std::_Ref_count_base *)v5[1];
    v7 = v38;
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_QWORD *)&v42 = v6;
    *((_QWORD *)&v42 + 1) = v7;
    if ( v46[1] )
      std::_Ref_count_base::_Decref(v46[1]);
    if ( v6 )
    {
      v36 = *(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
      {
        *(_QWORD *)&v39 = "\r\n";
        *((_QWORD *)&v39 + 1) = 2LL;
        lpMem = 0LL;
        v53 = 0LL;
        v54 = 0;
        v55 = v39;
        LODWORD(v56) = 2;
        LOBYTE(v57) = 0;
        v51 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, 0x800u);
        *(_QWORD *)&v39 = 0LL;
        v41.m128i_i64[0] = 0LL;
        if ( *a2 )
        {
          v39 = *(_OWORD *)JsonRenderer::Render(&v51, v47, *a2 + 8);
          v41.m128i_i64[0] = *((_QWORD *)&v39 + 1);
        }
        if ( hProvider <= 5u )
        {
          v9 = 1;
        }
        else
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            v61 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            v62 = 16LL;
            v63 = (_QWORD *)(a1 + 12);
            v64 = 16LL;
            if ( *a2 )
            {
              v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)*a2 + 64LL))(
                                    *a2,
                                    v46);
              v9 = 1;
              v37 = 1;
              if ( *((_QWORD *)v8 + 3) >= 8uLL )
                v8 = *(const WCHAR **)v8;
            }
            else
            {
              v8 = L"<triggerless transition>";
              v9 = 1;
            }
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, v8);
            v10 = std::string::string((__int64)v48, (const void *)v39, v41.m128i_u64[0]);
            if ( *(_QWORD *)(v10 + 24) >= 0x10uLL )
              v10 = *(_QWORD *)v10;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, (LPCSTR)v10);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B33CE, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            std::string::_Tidy_deallocate((__int64)v48);
            if ( (v37 & 1) != 0 )
              std::wstring::_Tidy_deallocate((__int64)v46);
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
            v61 = &v64;
            v62 = 2LL;
            v63 = v13;
            v64 = (unsigned int)(2 * v14);
            v65[0] = &v35;
            v65[1] = 1LL;
            v66[0] = &v36;
            v66[1] = 1LL;
            v66[2] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            v66[3] = 16LL;
            v66[4] = a1 + 12;
            v66[5] = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3357, v15, v16, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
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
        if ( (*(_BYTE *)(v17 + 380) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v17 + 48) - 1) > 1u )
          v9 = 0;
        v18 = v6[13];
        v19 = v40[14];
        *(_QWORD *)&v39 = v19;
        while ( v18 != v19 )
        {
          if ( v9 )
          {
            v41.m128i_i64[0] = (__int64)L"<PiiBlocked>";
            v41.m128i_i64[1] = 12LL;
            v47[0] = v41;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v18 + 24));
          }
          else
          {
            std::wstring::wstring((char *)v48, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, v18, v48);
            v20 = (std::_Ref_count_base *)v48;
            if ( v48[3] >= 8uLL )
              v20 = (std::_Ref_count_base *)v48[0];
            v46[0] = v20;
            v46[1] = (std::_Ref_count_base *)v48[2];
            v47[0] = *(__m128i *)v46;
            Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v18 + 24));
            std::wstring::_Tidy_deallocate((__int64)v48);
          }
          v18 += 32LL;
          v19 = v39;
        }
        v6 = v40;
      }
      if ( (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 48) + 72LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 36));
        if ( hProvider > 4u )
        {
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
          {
            *(_QWORD *)&v55 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
            *((_QWORD *)&v55 + 1) = 16LL;
            v56 = a1 + 12;
            v57 = 16LL;
            v40 = (_QWORD *)*(unsigned int *)(a1 + 36);
            v58 = &v40;
            v59 = 8LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B32FC, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)&v51);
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
        v46[0] = (std::_Ref_count_base *)"\r\n";
        v46[1] = (std::_Ref_count_base *)2;
        lpMem = 0LL;
        v53 = 0LL;
        v54 = 0;
        v55 = *(_OWORD *)v46;
        LODWORD(v56) = 2;
        LOBYTE(v57) = 0;
        v51 = &UtcJsonRenderer::`vftable';
        JsonInternal::PodVector<char>::GrowTo((__int64)&lpMem, 0x800u);
        JsonRenderer::Render(&v51, v46, *a2 + 8);
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 2uLL) )
        {
          v61 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56));
          v62 = 16LL;
          v63 = (_QWORD *)(a1 + 12);
          v64 = 16LL;
          v23 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)*a2 + 64LL))(*a2, v47);
          if ( *(_QWORD *)(v23 + 24) >= 8uLL )
            v23 = *(_QWORD *)v23;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, (LPCWSTR)v23);
          v24 = std::string::string((__int64)v48, v46[0], (size_t)v46[1]);
          if ( *(_QWORD *)(v24 + 24) >= 0x10uLL )
            v24 = *(_QWORD *)v24;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, (LPCSTR)v24);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B3293, v25, v26, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
          std::string::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v47);
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
    }
    v7 = v38;
  }
  catch ( wil::ResultException *v45 )
  {
    if ( *((_DWORD *)v45 + 7) == -2017128423 )
    {
      v46[0] = (std::_Ref_count_base *)L"FilterInvalid_0";
      v46[1] = (std::_Ref_count_base *)15;
      v47[0] = *(__m128i *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v49,
        (__int128 *)v47[0].m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0);
      v46[0] = (std::_Ref_count_base *)L"ScenarioId";
      v46[1] = (std::_Ref_count_base *)10;
      v28 = v43;
      v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v28 + 56) + 72LL))(*(_QWORD *)(v28 + 56));
      v47[0] = *(__m128i *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, v47, v29);
      v46[0] = (std::_Ref_count_base *)L"ScenarioInstanceId";
      v46[1] = (std::_Ref_count_base *)18;
      v47[0] = *(__m128i *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v49, (__int64)v50, v47, v28 + 12);
      v46[0] = (std::_Ref_count_base *)L"Filter";
      v46[1] = (std::_Ref_count_base *)6;
      v47[0] = *(__m128i *)v46;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v34 + 256,
        v50,
        v47,
        qword_180345D78);
      v47[0] = 0LL;
      v30 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v37,
                        (unsigned __int8 **)v47);
      v33 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v49,
              *v30,
              v31,
              v32);
      if ( v33 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          623LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v33);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v49);
    }
    v7 = (std::_Ref_count_base *)*((_QWORD *)&v42 + 1);
    v6 = (_QWORD *)v42;
  }
LABEL_66:
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return v6 != 0LL;
}
