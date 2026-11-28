/*
 * XREFs of ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F5DF4
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FB20C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x1800FD7EC (-MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Diag.c)
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800FDE1C (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180046494 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F3690 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAAPEBVTransitionDef@23@AEBV-$share.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F5CC4 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@AEBV-.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801604A4 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180195578 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180195748 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
bool __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(__int64 a1, __int64 *a2)
{
  char v4; // r13
  Microsoft::Diagnostics::ScenarioStateModelInst *v5; // rcx
  LPCWSTR v6; // r15
  __int64 v7; // rcx
  const WCHAR *v8; // rax
  char v9; // r14
  __int64 v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  const WCHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rax
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  __int64 v21; // rax
  __int64 v22; // rax
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  __int64 v26; // rbx
  __int64 v27; // rax
  unsigned __int64 *v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  int v31; // eax
  char v32; // [rsp+40h] [rbp-488h] BYREF
  char v33; // [rsp+41h] [rbp-487h] BYREF
  __int128 v34; // [rsp+48h] [rbp-480h] BYREF
  int v35; // [rsp+58h] [rbp-470h]
  __int128 v36; // [rsp+60h] [rbp-468h] BYREF
  size_t v37; // [rsp+70h] [rbp-458h]
  const WCHAR *v38; // [rsp+78h] [rbp-450h]
  __int64 v39; // [rsp+80h] [rbp-448h]
  wil::ResultException *v40; // [rsp+88h] [rbp-440h] BYREF
  char v41[32]; // [rsp+90h] [rbp-438h] BYREF
  _BYTE v42[32]; // [rsp+B0h] [rbp-418h] BYREF
  _BYTE v43[32]; // [rsp+D0h] [rbp-3F8h] BYREF
  _BYTE v44[381]; // [rsp+F0h] [rbp-3D8h] BYREF
  char v45; // [rsp+26Dh] [rbp-25Bh]
  _BYTE v46[64]; // [rsp+390h] [rbp-138h] BYREF
  void **v47; // [rsp+3D0h] [rbp-F8h] BYREF
  void *lpMem; // [rsp+3D8h] [rbp-F0h] BYREF
  __int64 v49; // [rsp+3E0h] [rbp-E8h]
  char v50; // [rsp+3E8h] [rbp-E0h]
  __int128 v51; // [rsp+3F0h] [rbp-D8h]
  __int64 v52; // [rsp+400h] [rbp-C8h]
  __int64 v53; // [rsp+408h] [rbp-C0h]
  __int128 *v54; // [rsp+410h] [rbp-B8h]
  __int64 v55; // [rsp+418h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+420h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+440h] [rbp-88h] BYREF
  __int64 v58; // [rsp+448h] [rbp-80h]
  char *v59; // [rsp+450h] [rbp-78h]
  __int64 v60; // [rsp+458h] [rbp-70h]
  _QWORD v61[2]; // [rsp+460h] [rbp-68h] BYREF
  _QWORD v62[4]; // [rsp+470h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  v39 = -2LL;
  *(_QWORD *)&v36 = a1;
  v4 = 0;
  v35 = 0;
  v38 = 0LL;
  try
  {
    v5 = *(Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 40);
    v32 = **((_BYTE **)v5 + 8);
    v6 = Microsoft::Diagnostics::ScenarioStateModelInst::ApplyTrigger(v5, a2);
    v38 = v6;
    if ( v6 )
    {
      v33 = **(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
      {
        *(_QWORD *)&v34 = "\r\n";
        *((_QWORD *)&v34 + 1) = 2LL;
        v47 = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v49 = 0LL;
        v50 = 0;
        v51 = v34;
        LODWORD(v52) = 2;
        LOBYTE(v53) = 0;
        JsonInternal::PodVector<char>::GrowTo(&lpMem, 2048LL);
        *(_QWORD *)&v34 = 0LL;
        v37 = 0LL;
        if ( *a2 )
        {
          v34 = *(_OWORD *)JsonRenderer::Render(&v47, v41, *a2 + 8);
          v37 = *((_QWORD *)&v34 + 1);
        }
        if ( (unsigned int)hProvider <= 5 )
        {
          v9 = 1;
        }
        else
        {
          v7 = qword_1802D0108;
          if ( (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
          {
            v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            v58 = 16LL;
            v59 = (char *)(a1 + 4);
            v60 = 16LL;
            if ( *a2 )
            {
              v8 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v43);
              v9 = 1;
              v4 = 1;
              v35 = 1;
              if ( *((_QWORD *)v8 + 3) >= 8uLL )
                v8 = *(const WCHAR **)v8;
            }
            else
            {
              v8 = L"<triggerless transition>";
              v9 = 1;
            }
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v8);
            v10 = std::string::string((__int64)v42, (const void *)v34, v37);
            if ( *(_QWORD *)(v10 + 24) >= 0x10uLL )
              v10 = *(_QWORD *)v10;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, (LPCSTR)v10);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231E70, v11, v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            std::string::_Tidy_deallocate((__int64)v42);
            if ( (v4 & 1) != 0 )
              std::wstring::_Tidy_deallocate((__int64)v43);
            v7 = qword_1802D0108;
          }
          else
          {
            v9 = 1;
          }
          if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (v7 & 2) == v7 )
          {
            v13 = v6;
            if ( *((_QWORD *)v6 + 3) >= 8uLL )
              v13 = *(const WCHAR **)v6;
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v57, v13);
            v59 = &v32;
            v60 = 1LL;
            v61[0] = &v33;
            v61[1] = 1LL;
            v62[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
            v62[1] = 16LL;
            v62[2] = a1 + 4;
            v62[3] = 16LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231DF9, v14, v15, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      else
      {
        v9 = 1;
      }
      v16 = *a2;
      if ( *a2 )
      {
        if ( (*(_BYTE *)(v16 + 380) & 3) == 0 && (unsigned __int8)(*(_BYTE *)(v16 + 48) - 1) > 1u )
          v9 = 0;
        v17 = *((_QWORD *)v6 + 10);
        v18 = *((_QWORD *)v6 + 11);
        *(_QWORD *)&v34 = v18;
        while ( v17 != v18 )
        {
          if ( v9 )
          {
            std::wstring::wstring(v41, L"<PiiBlocked>");
          }
          else
          {
            std::wstring::wstring(v41, L"<NotFound>");
            Microsoft::Diagnostics::ITriggerInst::GetRoutablePropertyFromSelector(*a2, v17, v41);
          }
          Microsoft::Diagnostics::ScenarioInst::AddSelectedTriggerValue(a1, *(_WORD *)(v17 + 24));
          std::wstring::_Tidy_deallocate((__int64)v41);
          v17 += 32LL;
          v18 = v34;
        }
      }
      if ( (unsigned __int8)(**(_BYTE **)(*(_QWORD *)(a1 + 40) + 64LL) + 5) <= 2u )
      {
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 28));
        if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
        {
          *(_QWORD *)&v51 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
          *((_QWORD *)&v51 + 1) = 16LL;
          v52 = a1 + 4;
          v53 = 16LL;
          *(_QWORD *)&v34 = *(unsigned int *)(a1 + 28) | (HIDWORD(*(_QWORD *)(a1 + 28)) << 32);
          v54 = &v34;
          v55 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231D9E, v19, v20, 5u, (EVENT_DATA_DESCRIPTOR *)&v47);
        }
      }
    }
    else if ( *a2 && TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 2uLL) )
    {
      *(_QWORD *)&v34 = "\r\n";
      *((_QWORD *)&v34 + 1) = 2LL;
      v47 = &JsonRenderer::`vftable';
      lpMem = 0LL;
      v49 = 0LL;
      v50 = 0;
      v51 = v34;
      LODWORD(v52) = 2;
      LOBYTE(v53) = 0;
      JsonInternal::PodVector<char>::GrowTo(&lpMem, 2048LL);
      JsonRenderer::Render(&v47, &v34, *a2 + 8);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 2) != 0 && (qword_1802D0108 & 2) == qword_1802D0108 )
      {
        v57 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 16LL))(*(_QWORD *)(a1 + 48));
        v58 = 16LL;
        v59 = (char *)(a1 + 4);
        v60 = 16LL;
        v21 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 64LL))(*a2, v42);
        if ( *(_QWORD *)(v21 + 24) >= 8uLL )
          v21 = *(_QWORD *)v21;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, (LPCWSTR)v21);
        v22 = std::string::string((__int64)v43, (const void *)v34, *((size_t *)&v34 + 1));
        if ( *(_QWORD *)(v22 + 24) >= 0x10uLL )
          v22 = *(_QWORD *)v22;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, (LPCSTR)v22);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180231D35, v23, v24, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        std::string::_Tidy_deallocate((__int64)v43);
        std::wstring::_Tidy_deallocate((__int64)v42);
      }
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
  }
  catch ( wil::ResultException *v40 )
  {
    if ( *((_DWORD *)v40 + 7) == -2017128423 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v44,
        L"FilterInvalid_0",
        0x400000000000LL,
        0LL,
        0,
        0,
        1);
      v45 |= 0x10u;
      *(_QWORD *)&v34 = L"ScenarioId";
      *((_QWORD *)&v34 + 1) = 10LL;
      v26 = v36;
      v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v26 + 48) + 16LL))(*(_QWORD *)(v26 + 48));
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v44, (__int64)v46, &v34, v27);
      *(_QWORD *)&v36 = L"ScenarioInstanceId";
      *((_QWORD *)&v36 + 1) = 18LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v44, (__int64)v46, &v36, v26 + 4);
      v28 = qword_1802D5FF0;
      if ( (unsigned __int64)qword_1802D6008 >= 8 )
        v28 = (unsigned __int64 *)qword_1802D5FF0[0];
      *(_QWORD *)&v36 = v28;
      *(_QWORD *)&v34 = L"Filter";
      *((_QWORD *)&v34 + 1) = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
        (__int64)v44,
        (__int64)v46,
        &v34,
        (__int64 *)&v36);
      v31 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v44,
              1,
              v29,
              v30);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          445LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)(unsigned int)v31);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
    }
    v6 = v38;
  }
  return v6 != 0LL;
}
