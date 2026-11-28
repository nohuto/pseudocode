/*
 * XREFs of ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802153F4
 * Callers:
 *     _lambda_086a8f03418a136b0a0690f337c6aecb_::operator() @ 0x180214874 (_lambda_086a8f03418a136b0a0690f337c6aecb_--operator().c)
 *     _lambda_69247f5294c826b456af31945fbf5f85_::operator() @ 0x180214A04 (_lambda_69247f5294c826b456af31945fbf5f85_--operator().c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180215DB4 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180216190 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802160F0 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(__int128 *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // r8
  const char *v4; // r9
  const char *v5; // r9
  _WORD v6[8]; // [rsp+40h] [rbp-398h] BYREF
  __int128 v7; // [rsp+50h] [rbp-388h] BYREF
  __int64 v8; // [rsp+60h] [rbp-378h]
  _BYTE v9[49]; // [rsp+70h] [rbp-368h] BYREF
  __int16 v10; // [rsp+A1h] [rbp-337h]
  char v11; // [rsp+368h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+3D8h] [rbp+0h]

  v8 = -2LL;
  if ( (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v6, 0) & 4) != 0 )
  {
    *(_QWORD *)&v7 = L"TailoredExperiencesWithDiagnosticDataUpdate";
    *((_QWORD *)&v7 + 1) = 43LL;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v9,
        &v7,
        2048LL,
        0x800000000000LL,
        1,
        2,
        0);
      v11 = 1;
      LOBYTE(v6[0]) = 1;
      HIBYTE(v6[0]) = ((unsigned __int16)(dword_18034508A - 3) <= 1u) + 1;
      v10 = v6[0];
      v7 = *a1;
      Microsoft::Diagnostics::ITriggerInst::SetUserSid(v9, &v7);
      v7 = 0LL;
      v2 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                       (unsigned __int64)v6,
                       (unsigned __int8 **)&v7);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v9,
        *v2,
        v3,
        v4);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x175,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v5);
    }
  }
}
