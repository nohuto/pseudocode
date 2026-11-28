/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B513C
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800146C8 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetIsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A2C (-GetIsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetProgramFlagsPopulateResult@EnterpriseData@Diagnostics@Microsoft@@QEBAJXZ @ 0x180026A40 (-GetProgramFlagsPopulateResult@EnterpriseData@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18004ECA4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800629A8 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180063E58 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x1800B9348 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111470 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180111E78 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1880 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B587C (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801B721C (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B7CC8 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  char **v4; // rax
  bool v5; // r15
  __int16 v6; // si
  char IsScenarioTrigger; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v8; // r9
  __int64 v9; // r14
  __int64 v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // rax
  double v14; // xmm7_8
  double v15; // xmm6_8
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rcx
  char v17; // r14
  char IsAnalyticsEvent; // r15
  const struct Microsoft::Diagnostics::ITriggerInst *v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rax
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v24; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rax
  char v26; // al
  __int64 v27; // rsi
  __int64 v28; // rax
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  Microsoft::Diagnostics::ETWConsumer *v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rcx
  LPCGUID v35; // r8
  LPCGUID v36; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v37; // rcx
  char v38; // al
  __int16 v39; // [rsp+30h] [rbp-2C8h]
  int ProgramFlagsPopulateResult; // [rsp+34h] [rbp-2C4h] BYREF
  _OWORD v41[2]; // [rsp+40h] [rbp-2B8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-298h]
  double v43; // [rsp+68h] [rbp-290h] BYREF
  char v44; // [rsp+71h] [rbp-287h]
  char v45; // [rsp+73h] [rbp-285h]
  __int64 v46; // [rsp+78h] [rbp-280h]
  char v47; // [rsp+80h] [rbp-278h]
  __int64 v48; // [rsp+88h] [rbp-270h]
  __int128 v49; // [rsp+90h] [rbp-268h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-258h]
  __int128 v51; // [rsp+C0h] [rbp-238h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-228h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-218h] BYREF
  __int128 v54; // [rsp+F0h] [rbp-208h] BYREF
  __int128 v55; // [rsp+100h] [rbp-1F8h] BYREF
  __int128 v56; // [rsp+110h] [rbp-1E8h] BYREF
  __int128 v57; // [rsp+120h] [rbp-1D8h] BYREF
  __int128 v58; // [rsp+130h] [rbp-1C8h] BYREF
  __int128 v59; // [rsp+140h] [rbp-1B8h] BYREF
  _BYTE v60[16]; // [rsp+150h] [rbp-1A8h] BYREF
  _BYTE v61[16]; // [rsp+160h] [rbp-198h] BYREF
  _BYTE v62[32]; // [rsp+170h] [rbp-188h] BYREF
  _DWORD *v63; // [rsp+190h] [rbp-168h]
  __int64 v64; // [rsp+198h] [rbp-160h]
  __int64 v65; // [rsp+1A0h] [rbp-158h]
  _DWORD v66[2]; // [rsp+1A8h] [rbp-150h] BYREF
  _DWORD *v67; // [rsp+1B0h] [rbp-148h]
  __int64 v68; // [rsp+1B8h] [rbp-140h]
  __int64 v69; // [rsp+1C0h] [rbp-138h]
  _DWORD v70[2]; // [rsp+1C8h] [rbp-130h] BYREF
  int *v71; // [rsp+1D0h] [rbp-128h]
  __int64 v72; // [rsp+1D8h] [rbp-120h]
  _BYTE pData[32]; // [rsp+1E0h] [rbp-118h] BYREF
  _DWORD *v74; // [rsp+200h] [rbp-F8h]
  __int64 v75; // [rsp+208h] [rbp-F0h]
  __int64 v76; // [rsp+210h] [rbp-E8h]
  _DWORD v77[2]; // [rsp+218h] [rbp-E0h] BYREF
  _BYTE v78[32]; // [rsp+220h] [rbp-D8h] BYREF
  _DWORD *v79; // [rsp+240h] [rbp-B8h]
  __int64 v80; // [rsp+248h] [rbp-B0h]
  __int64 v81; // [rsp+250h] [rbp-A8h]
  _DWORD v82[2]; // [rsp+258h] [rbp-A0h] BYREF
  _BYTE v83[32]; // [rsp+260h] [rbp-98h] BYREF
  _DWORD *v84; // [rsp+280h] [rbp-78h]
  __int64 v85; // [rsp+288h] [rbp-70h]
  __int64 v86; // [rsp+290h] [rbp-68h]
  _DWORD v87[2]; // [rsp+298h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v48 = -2LL;
  v41[0] = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  try
  {
    v4 = (char **)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 72LL))();
    v5 = std::_Traits_equal<std::char_traits<wchar_t>>(
           *v4,
           _mm_srli_si128(*(__m128i *)v4, 8).m128i_i64[0],
           *(char **)&v41[0],
           *((__int64 *)&v41[0] + 1));
    v6 = dword_180386498;
    *((_DWORD *)*a2 + 66) = dword_180386498;
    IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(qword_180386358, *a2);
    if ( IsScenarioTrigger )
    {
      v8 = *a2;
      if ( *((char *)*a2 + 573) < 0 || (v6 & 0x10) == 0 && (v6 & 0x80u) == 0 && (v6 & 0x800) == 0 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
        {
          v9 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v8, &v51) + 1);
          v10 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v52);
          v74 = v77;
          v75 = 2LL;
          v76 = v10;
          v77[0] = 2 * v9;
          v77[1] = 0;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E74DD, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        IsScenarioTrigger = 0;
      }
    }
    v13 = *a2;
    *((_BYTE *)v13 + 573) &= ~0x40u;
    *((_BYTE *)v13 + 573) |= IsScenarioTrigger << 6;
    LOBYTE(v8) = 2;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)qword_180386358,
      (struct Microsoft::Diagnostics::TriggerSettings *)&v43,
      (__int64)*a2,
      (__int64)v8,
      0);
    if ( v5 && BYTE5(qword_1803864AE) )
    {
      v14 = DOUBLE_100_0;
      v15 = DOUBLE_100_0;
    }
    else
    {
      v15 = v43;
      v14 = DOUBLE_100_0;
    }
    v16 = *a2;
    *((double *)v16 + 35) = v15;
    LOBYTE(v39) = 1;
    HIBYTE(v39) = v44;
    *((_WORD *)v16 + 135) = v39;
    LOBYTE(v39) = 1;
    HIBYTE(v39) = v45;
    *((_WORD *)*a2 + 134) = v39;
    *((_QWORD *)*a2 + 123) = v46;
    if ( (*((_BYTE *)*a2 + 572) & 0x40) == 0 || (v17 = 1, v47) )
      v17 = 0;
    v41[0] = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v53);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, v41);
    if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(*a2)
      || (v6 & 8) != 0
      || (v6 & 0x400) != 0 && IsAnalyticsEvent
      || (v6 & 4) != 0 && v17 )
    {
      if ( v15 + *((double *)qword_180386358 + 75) > v14 )
      {
        v24 = *a2;
        *((_BYTE *)v24 + 573) |= 0x10u;
        *((_BYTE *)v24 + 572) &= ~0x40u;
        *((_BYTE *)v24 + 572) |= v17 << 6;
        v25 = *a2;
        *((_BYTE *)v25 + 572) &= ~0x80u;
        *((_BYTE *)v25 + 572) |= IsAnalyticsEvent << 7;
      }
      v19 = *a2;
      v26 = *((_BYTE *)*a2 + 573);
      if ( (v26 & 0x40) != 0 || (v26 & 0x10) != 0 )
      {
        if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get(a1 + 88)
          && Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
          && (ProgramFlagsPopulateResult = Microsoft::Diagnostics::EnterpriseData::GetProgramFlagsPopulateResult(*(&xmmword_1803863B0 + 1)),
              Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(*a2))
          && ProgramFlagsPopulateResult < 0
          && Microsoft::Diagnostics::EnterpriseData::GetIsProcessorModeAllowed(*(&xmmword_1803863B0 + 1)) )
        {
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000000uLL) )
          {
            v32 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v58) + 1);
            v33 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v59);
            v63 = v66;
            v64 = 2LL;
            v65 = v33;
            v66[0] = 2 * v32;
            v66[1] = 0;
            Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(*a2, v60);
            v34 = *(_QWORD *)Microsoft::Diagnostics::ETWTriggerInst::GetGroupName(*a2, v61);
            v67 = v70;
            v68 = 2LL;
            v69 = v34;
            v70[0] = 2 * (_DWORD)v35;
            v70[1] = 0;
            v71 = &ProgramFlagsPopulateResult;
            v72 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E73BB, v35, v36, 7u, (EVENT_DATA_DESCRIPTOR *)v62);
          }
        }
        else if ( Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v31, *a2) )
        {
          v37 = *a2;
          v38 = *((_BYTE *)*a2 + 573);
          if ( (v38 & 0x40) != 0 && (v38 & 0x10) == 0 )
            *((_QWORD *)v37 + 35) = 0x4059000000000000LL;
          v41[1] = 0uLL;
          v42 = 0LL;
          v49 = 0uLL;
          v50 = 0LL;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(v37, 0, &v49);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          if ( (*((_BYTE *)*a2 + 573) & 0x40) != 0 )
            Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(a1, (__int64 *)a2, 1, 0, 0, 0LL);
          else
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1803863C0 + 1), *a2, 0LL);
        }
      }
      else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x201uLL) )
      {
        v27 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v19, &v56) + 1);
        v28 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v57);
        v84 = v87;
        v85 = 2LL;
        v86 = v28;
        v87[0] = 2 * v27;
        v87[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E74A3, v29, v30, 4u, (EVENT_DATA_DESCRIPTOR *)v83);
      }
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
    {
      v20 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v54) + 1);
      v21 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v55);
      v79 = v82;
      v80 = 2LL;
      v81 = v21;
      v82[0] = 2 * v20;
      v82[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E745E, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)v78);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8DA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)v19);
  }
}
