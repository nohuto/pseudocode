/*
 * XREFs of ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0
 * Callers:
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180016AE0 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800171B0 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180018210 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1800186A0 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800F7410 (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ?PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800F7724 (-PopulateTriggerInfo@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAV-$vector@UTriggerInfo@@V-$allo.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1800F7A40 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@EV-$allocator@E@st.c)
 *     ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x1801093C8 (-LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z.c)
 *     McTemplateU0jxqNR2j @ 0x18010974C (McTemplateU0jxqNR2j.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(
        const struct Microsoft::Diagnostics::ScenarioInst *a1)
{
  __int64 v2; // r14
  int v3; // edx
  char *v4; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  const char *v11; // r9
  bool v13[4]; // [rsp+40h] [rbp-118h] BYREF
  int v14; // [rsp+44h] [rbp-114h] BYREF
  unsigned __int64 DurationInMillis; // [rsp+48h] [rbp-110h] BYREF
  void *v16[2]; // [rsp+50h] [rbp-108h] BYREF
  __int64 v17; // [rsp+60h] [rbp-F8h]
  __int128 v18; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-E0h]
  __int64 v20; // [rsp+80h] [rbp-D8h]
  const struct Microsoft::Diagnostics::ITriggerInst *v21; // [rsp+88h] [rbp-D0h]
  volatile signed __int32 *v22; // [rsp+90h] [rbp-C8h]
  const struct Microsoft::Diagnostics::ITriggerInst *v23; // [rsp+98h] [rbp-C0h]
  volatile signed __int32 *v24; // [rsp+A0h] [rbp-B8h]
  _BYTE pData[32]; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-88h]
  __int64 v27; // [rsp+D8h] [rbp-80h]
  unsigned __int64 *p_DurationInMillis; // [rsp+E0h] [rbp-78h]
  __int64 v29; // [rsp+E8h] [rbp-70h]
  bool *v30; // [rsp+F0h] [rbp-68h]
  __int64 v31; // [rsp+F8h] [rbp-60h]
  int *v32; // [rsp+100h] [rbp-58h]
  __int64 v33; // [rsp+108h] [rbp-50h]
  __int64 v34; // [rsp+110h] [rbp-48h]
  int v35; // [rsp+118h] [rbp-40h]
  int v36; // [rsp+11Ch] [rbp-3Ch]
  char *v37; // [rsp+120h] [rbp-38h]
  __int64 v38; // [rsp+128h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v20 = -2LL;
  try
  {
    v13[0] = 0;
    DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(a1, v13);
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 6) + 16LL))(*((_QWORD *)a1 + 6));
    if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
    {
      *(_OWORD *)v16 = 0LL;
      v17 = 0LL;
      Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfo((__int64)a1, (__int64)v16);
      v4 = (char *)v16[0];
      if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
        McTemplateU0jxqNR2j(
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 96LL),
          v3,
          v2,
          DurationInMillis,
          *(_QWORD *)(*((_QWORD *)a1 + 5) + 96LL));
      if ( v4 )
        std::_Deallocate(v4, (v17 - (__int64)v4) / 552, 0x228uLL);
    }
    if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x44uLL) )
    {
      v18 = 0LL;
      v19 = 0LL;
      LOWORD(v14) = 0;
      LOWORD(v14) = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)a1, (__int64)&v18);
      if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
      {
        v26 = v2;
        v27 = 16LL;
        p_DurationInMillis = &DurationInMillis;
        v29 = 8LL;
        v30 = v13;
        v31 = 1LL;
        v32 = &v14;
        v33 = 2LL;
        v34 = v18;
        v35 = (unsigned __int16)(WORD4(v18) - v18);
        v36 = 0;
        v37 = (char *)a1 + 4;
        v38 = 16LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232865, v5, v6, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::vector<unsigned char>::_Tidy((__int64)&v18);
    }
    v7 = *((_QWORD *)a1 + 5);
    v8 = *(volatile signed __int32 **)(v7 + 144);
    if ( v8 )
    {
      _InterlockedIncrement(v8 + 2);
      v8 = *(volatile signed __int32 **)(v7 + 144);
    }
    v21 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v7 + 136);
    v22 = v8;
    Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(v21);
    if ( v8 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
    v9 = *((_QWORD *)a1 + 5);
    v10 = *(volatile signed __int32 **)(v9 + 160);
    if ( v10 )
    {
      _InterlockedIncrement(v10 + 2);
      v10 = *(volatile signed __int32 **)(v9 + 160);
    }
    v23 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v9 + 152);
    v24 = v10;
    Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(v23);
    if ( v10 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v10);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
                           v11);
  }
  return 0LL;
}
