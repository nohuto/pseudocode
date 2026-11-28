/*
 * XREFs of ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802666FC
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FB84C (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _lambda_2b697c43f14a21c8795815d87f4bf2ce_::operator() @ 0x180266280 (_lambda_2b697c43f14a21c8795815d87f4bf2ce_--operator().c)
 *     _lambda_4a6365868432df7bc162e979e69f9df4_::operator() @ 0x1802663F4 (_lambda_4a6365868432df7bc162e979e69f9df4_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180266DD0 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800D8018 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800D8488 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013AA34 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B7EC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180224830 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(__m128i *a1)
{
  _QWORD *v2; // rdx
  int *v3; // rax
  const char *v4; // r9
  __int16 v5; // [rsp+40h] [rbp-498h]
  _DWORD v6[3]; // [rsp+44h] [rbp-494h] BYREF
  __int128 v7; // [rsp+50h] [rbp-488h]
  __int128 v8; // [rsp+60h] [rbp-478h] BYREF
  __m128i v9; // [rsp+70h] [rbp-468h] BYREF
  __int128 v10; // [rsp+80h] [rbp-458h] BYREF
  _QWORD v11[4]; // [rsp+90h] [rbp-448h] BYREF
  _BYTE v12[273]; // [rsp+B0h] [rbp-428h] BYREF
  __int16 v13; // [rsp+1C1h] [rbp-317h]
  __int128 v14; // [rsp+468h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  if ( (dword_180382AC0 & 4) != 0 )
  {
    *(_QWORD *)&v7 = L"TailoredExperiencesWithDiagnosticDataUpdate";
    *((_QWORD *)&v7 + 1) = 43LL;
    v8 = v7;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v12,
        (__int64)&v8,
        2048LL,
        0x800000000000LL,
        1,
        2,
        0);
      v14 = s_microsoftPartnerGroupId;
      LOBYTE(v5) = 1;
      HIBYTE(v5) = ((unsigned __int16)(dword_180382AD6 - 3) <= 1u) + 1;
      v13 = v5;
      v9 = *a1;
      v2 = std::wstring::wstring(v11, &v9);
      Microsoft::Diagnostics::ITriggerInst::SetUserSid((__int64)v12, (__int64)v2);
      std::wstring::_Tidy_deallocate((__int64)v11);
      v10 = 0LL;
      v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v6,
             (__int64)&v10);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v12,
        *v3);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v12);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x175,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v4);
    }
  }
}
