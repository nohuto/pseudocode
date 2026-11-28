/*
 * XREFs of ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18022790C
 * Callers:
 *     _lambda_03aef430e95446dff872d83c1b4ad852_::operator() @ 0x1801B8088 (_lambda_03aef430e95446dff872d83c1b4ad852_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001D44 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180090660 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800CBA4C (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F2AE0 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180110290 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801143A0 (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180118B74 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180225C10 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::AgentEventCallback(
        Microsoft::Diagnostics::HeartBeat **a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2)
{
  __m128i *v4; // rax
  char v5; // r14
  __int16 v6; // di
  __int64 v7; // r8
  char IsScenarioTrigger; // cl
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v13; // rax
  double v14; // xmm7_8
  double v15; // xmm6_8
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rcx
  char v17; // si
  char IsAnalyticsEvent; // r14
  Microsoft::Diagnostics::ETWConsumer *v19; // rcx
  const char *v20; // r9
  __int64 v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v24; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v25; // rax
  char v26; // al
  __int64 v27; // r8
  __int64 v28; // rdi
  __int64 v29; // r8
  __int64 v30; // r9
  const struct Microsoft::Diagnostics::ITriggerInst *v31; // rcx
  char v32; // al
  int v33; // edx
  __int128 v34; // [rsp+30h] [rbp-158h] BYREF
  __int64 v35; // [rsp+40h] [rbp-148h] BYREF
  __int16 v36; // [rsp+48h] [rbp-140h]
  __int64 v37; // [rsp+50h] [rbp-138h] BYREF
  __int16 v38; // [rsp+58h] [rbp-130h]
  double v39; // [rsp+60h] [rbp-128h] BYREF
  char v40; // [rsp+69h] [rbp-11Fh]
  char v41; // [rsp+6Bh] [rbp-11Dh]
  __int64 v42; // [rsp+70h] [rbp-118h]
  char v43; // [rsp+78h] [rbp-110h]
  __m128i v44; // [rsp+80h] [rbp-108h] BYREF
  __int128 v45; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-E8h]
  __int64 v47; // [rsp+C0h] [rbp-C8h]
  __int64 v48; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v49; // [rsp+E8h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v51; // [rsp+108h] [rbp-80h] BYREF
  __int64 v52; // [rsp+118h] [rbp-70h] BYREF
  __int64 v53; // [rsp+128h] [rbp-60h] BYREF
  _QWORD v54[7]; // [rsp+138h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]
  __int16 v56; // [rsp+198h] [rbp+10h]

  v34 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  try
  {
    v4 = (__m128i *)(*(__int64 (**)(void))(*(_QWORD *)*a2 + 72LL))();
    v5 = std::_Traits_equal<std::char_traits<wchar_t>>(
           v4->m128i_i64[0],
           _mm_srli_si128(*v4, 8).m128i_i64[0],
           (unsigned __int16 *)v34,
           *((__int64 *)&v34 + 1));
    v6 = dword_180380930;
    *((_DWORD *)*a2 + 66) = dword_180380930;
    IsScenarioTrigger = Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(xmmword_1803807F0, *a2, v7);
    if ( IsScenarioTrigger && (*((char *)*a2 + 573) < 0 || (v6 & 0x10) == 0 && (v6 & 0x80u) == 0 && (v6 & 0x800) == 0) )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 16897LL) )
      {
        v10 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v9, &v48)[1];
        *(_QWORD *)&v34 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v49);
        WORD4(v34) = 2 * v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032D428,
          v11,
          v12,
          (__int64 *)&v34);
      }
      IsScenarioTrigger = 0;
    }
    v13 = *a2;
    *((_BYTE *)v13 + 573) &= ~0x40u;
    *((_BYTE *)v13 + 573) |= IsScenarioTrigger << 6;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)xmmword_1803807F0,
      (__int64)&v39,
      (__int64)*a2,
      2u,
      0);
    if ( v5 && HIBYTE(word_18038094A) )
    {
      v14 = DOUBLE_100_0;
      v15 = DOUBLE_100_0;
    }
    else
    {
      v15 = v39;
      v14 = DOUBLE_100_0;
    }
    v16 = *a2;
    *((double *)v16 + 35) = v15;
    LOBYTE(v56) = 1;
    HIBYTE(v56) = v40;
    *((_WORD *)v16 + 135) = v56;
    LOBYTE(v56) = 1;
    HIBYTE(v56) = v41;
    *((_WORD *)*a2 + 134) = v56;
    *((_QWORD *)*a2 + 123) = v42;
    v17 = (*((_BYTE *)*a2 + 572) & 0x40) != 0 && !v43;
    v44 = *(__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v50);
    IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)a1, &v44);
    if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(*a2)
      || (v6 & 8) != 0
      || (v6 & 0x400) != 0 && IsAnalyticsEvent
      || (v6 & 4) != 0 && v17 )
    {
      if ( v15 + *((double *)xmmword_1803807F0 + 75) > v14 )
      {
        v24 = *a2;
        *((_BYTE *)v24 + 573) |= 0x10u;
        *((_BYTE *)v24 + 572) &= ~0x40u;
        *((_BYTE *)v24 + 572) |= v17 << 6;
        v25 = *a2;
        *((_BYTE *)v25 + 572) &= ~0x80u;
        *((_BYTE *)v25 + 572) |= IsAnalyticsEvent << 7;
      }
      v26 = *((_BYTE *)*a2 + 573);
      if ( (v26 & 0x40) != 0 || (v26 & 0x10) != 0 )
      {
        if ( Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(v19, *a2, (__int64)*a2) )
        {
          v31 = *a2;
          v32 = *((_BYTE *)*a2 + 573);
          if ( (v32 & 0x40) != 0 && (v32 & 0x10) == 0 )
            *((_QWORD *)v31 + 35) = 0x4059000000000000LL;
          v47 = 0LL;
          v33 = *((_DWORD *)v31 + 242);
          v45 = 0LL;
          v46 = 0LL;
          Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers(v31, (v33 & 0x100000) != 0, &v45);
          Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(*a2);
          if ( (*((_BYTE *)*a2 + 573) & 0x40) != 0 )
            Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
              a1,
              (const struct Microsoft::Diagnostics::ITriggerInst *)a2,
              1,
              0,
              0,
              0LL);
          else
            Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(xmmword_180380860, *a2, 0LL);
        }
      }
      else if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 513LL) )
      {
        v28 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v27, &v53)[1];
        v37 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, v54);
        v38 = 2 * v28;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
          (int)&CallbackContext,
          (int)&unk_18032D3EE,
          v29,
          v30,
          &v37);
      }
    }
    else if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 16897LL) )
    {
      v21 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v51)[1];
      v35 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a2, &v52);
      v36 = 2 * v21;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        (int)&CallbackContext,
        (int)&unk_18032D3A9,
        v22,
        v23,
        &v35);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8B7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v20);
  }
}
