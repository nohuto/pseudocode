/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801B55EC
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800C3484 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180042AEC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180044944 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800595C0 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005A018 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180111810 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180112218 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1C70 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4EB0 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1801B5BAC (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B7FA8 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  __m128i v4; // xmm1
  bool v5; // r14
  __int16 v6; // di
  char IsScenarioTrigger; // cl
  const struct Microsoft::Diagnostics::ITriggerInst *v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rax
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // rax
  double v14; // xmm7_8
  double v15; // xmm6_8
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rcx
  char v17; // si
  char IsAnalyticsEvent; // r14
  const struct _GUID *v19; // rax
  Microsoft::Diagnostics::ETWConsumer *v20; // rcx
  __int64 v21; // rdi
  __int64 v22; // rax
  LPCGUID v23; // r8
  LPCGUID v24; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v26; // rax
  char v27; // al
  __int64 v28; // r9
  __int64 v29; // rdi
  __int64 v30; // rax
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v33; // rcx
  char v34; // al
  __int16 v35; // [rsp+30h] [rbp-218h]
  _OWORD v36[2]; // [rsp+40h] [rbp-208h] BYREF
  __int64 v37; // [rsp+60h] [rbp-1E8h]
  double v38; // [rsp+68h] [rbp-1E0h] BYREF
  char v39; // [rsp+71h] [rbp-1D7h]
  char v40; // [rsp+73h] [rbp-1D5h]
  __int64 v41; // [rsp+78h] [rbp-1D0h]
  char v42; // [rsp+80h] [rbp-1C8h]
  __int64 v43; // [rsp+88h] [rbp-1C0h]
  __int128 v44; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-1A8h]
  _BYTE v46[16]; // [rsp+B0h] [rbp-198h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-188h] BYREF
  __int128 v48; // [rsp+D0h] [rbp-178h] BYREF
  __int128 v49; // [rsp+E0h] [rbp-168h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-158h] BYREF
  __int128 v51; // [rsp+100h] [rbp-148h] BYREF
  __int128 v52; // [rsp+110h] [rbp-138h] BYREF
  __int128 v53; // [rsp+120h] [rbp-128h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp-118h] BYREF
  _DWORD *v55; // [rsp+150h] [rbp-F8h]
  __int64 v56; // [rsp+158h] [rbp-F0h]
  __int64 v57; // [rsp+160h] [rbp-E8h]
  _DWORD v58[2]; // [rsp+168h] [rbp-E0h] BYREF
  _BYTE v59[32]; // [rsp+170h] [rbp-D8h] BYREF
  _DWORD *v60; // [rsp+190h] [rbp-B8h]
  __int64 v61; // [rsp+198h] [rbp-B0h]
  __int64 v62; // [rsp+1A0h] [rbp-A8h]
  _DWORD v63[2]; // [rsp+1A8h] [rbp-A0h] BYREF
  _BYTE v64[32]; // [rsp+1B0h] [rbp-98h] BYREF
  _DWORD *v65; // [rsp+1D0h] [rbp-78h]
  __int64 v66; // [rsp+1D8h] [rbp-70h]
  __int64 v67; // [rsp+1E0h] [rbp-68h]
  _DWORD v68[2]; // [rsp+1E8h] [rbp-60h] BYREF

  v43 = -2LL;
  v36[0] = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v4 = *(__m128i *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*a2 + 72LL))(
                     *a2,
                     v46);
  v5 = std::_Traits_equal<std::char_traits<wchar_t>>(
         (char *)v4.m128i_i64[0],
         _mm_srli_si128(v4, 8).m128i_i64[0],
         (char *)Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName,
         unk_18029B240);
  v6 = dword_180381388;
  *((_DWORD *)*a2 + 66) = dword_180381388;
  IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(qword_180381248, *a2);
  if ( IsScenarioTrigger )
  {
    v8 = *a2;
    if ( *((char *)*a2 + 573) < 0 || (v6 & 0x10) == 0 && (v6 & 0x80u) == 0 && (v6 & 0x800) == 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
      {
        v9 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v8, &v47) + 1);
        v10 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v48);
        v55 = v58;
        v56 = 2LL;
        v57 = v10;
        v58[0] = 2 * v9;
        v58[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E098A, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      IsScenarioTrigger = 0;
    }
  }
  v13 = *a2;
  *((_BYTE *)v13 + 573) &= ~0x40u;
  *((_BYTE *)v13 + 573) |= IsScenarioTrigger << 6;
  LOBYTE(v8) = 2;
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
    (RTL_SRWLOCK *)qword_180381248,
    (struct Microsoft::Diagnostics::TriggerSettings *)&v38,
    (__int64)*a2,
    (__int64)v8,
    0);
  if ( v5 && BYTE5(qword_18038139E) )
  {
    v14 = DOUBLE_100_0;
    v15 = DOUBLE_100_0;
  }
  else
  {
    v15 = v38;
    v14 = DOUBLE_100_0;
  }
  v16 = *a2;
  *((double *)v16 + 35) = v15;
  LOBYTE(v35) = 1;
  HIBYTE(v35) = v39;
  *((_WORD *)v16 + 135) = v35;
  LOBYTE(v35) = 1;
  HIBYTE(v35) = v40;
  *((_WORD *)*a2 + 134) = v35;
  *((_QWORD *)*a2 + 123) = v41;
  if ( (*((_BYTE *)*a2 + 572) & 0x40) == 0 || (v17 = 1, v42) )
    v17 = 0;
  v36[0] = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v49);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent(a1, v36);
  v19 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 56LL))(*a2);
  if ( !Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v19)
    || (v6 & 8) != 0
    || (v6 & 0x400) != 0 && IsAnalyticsEvent
    || (v6 & 4) != 0 && v17 )
  {
    if ( v15 + *((double *)qword_180381248 + 74) > v14 )
    {
      v25 = *a2;
      *((_BYTE *)v25 + 573) |= 0x10u;
      *((_BYTE *)v25 + 572) &= ~0x40u;
      *((_BYTE *)v25 + 572) |= v17 << 6;
      v26 = *a2;
      *((_BYTE *)v26 + 572) &= ~0x80u;
      *((_BYTE *)v26 + 572) |= IsAnalyticsEvent << 7;
    }
    v27 = *((_BYTE *)*a2 + 573);
    if ( (v27 & 0x40) != 0 || (v27 & 0x10) != 0 )
    {
      if ( Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v20, *a2) )
      {
        v33 = *a2;
        v34 = *((_BYTE *)*a2 + 573);
        if ( (v34 & 0x40) != 0 && (v34 & 0x10) == 0 )
          *((_QWORD *)v33 + 35) = 0x4059000000000000LL;
        v36[1] = 0uLL;
        v37 = 0LL;
        v44 = 0uLL;
        v45 = 0LL;
        Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(v33, 0, &v44);
        Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
        if ( (*((_BYTE *)*a2 + 573) & 0x40) != 0 )
          Microsoft::Diagnostics::ETWConsumer::AddEtwTriggerToBuffer(a1, (__int64 *)a2, 1, 0, 0, 0LL);
        else
          Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(*(&xmmword_1803812B0 + 1), *a2, 0LL);
      }
    }
    else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x201uLL) )
    {
      v29 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v28, &v52) + 1);
      v30 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v53);
      v65 = v68;
      v66 = 2LL;
      v67 = v30;
      v68[0] = 2 * v29;
      v68[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E0923, v31, v32, 4u, (EVENT_DATA_DESCRIPTOR *)v64);
    }
  }
  else if ( hProvider > 2u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4201uLL) )
    {
      v21 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v50) + 1);
      v22 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v51);
      v60 = v63;
      v61 = 2LL;
      v62 = v22;
      v63[0] = 2 * v21;
      v63[1] = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E09CF, v23, v24, 4u, (EVENT_DATA_DESCRIPTOR *)v59);
    }
  }
}
