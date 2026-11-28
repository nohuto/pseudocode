/*
 * XREFs of ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802273B8
 * Callers:
 *     _lambda_3ed22cc49af488b73351aeb9cbd21b79_::operator() @ 0x180226950 (_lambda_3ed22cc49af488b73351aeb9cbd21b79_--operator().c)
 *     _lambda_ad228a1096a287b3d936fe15b6427c8c_::operator() @ 0x180226AE0 (_lambda_ad228a1096a287b3d936fe15b6427c8c_--operator().c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180227EBC (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802281B8 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B201C (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(__int128 *a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // rax
  const char *v4; // r9
  __int16 v5; // [rsp+40h] [rbp-4A8h]
  _DWORD v6[3]; // [rsp+44h] [rbp-4A4h] BYREF
  __int128 v7; // [rsp+50h] [rbp-498h]
  __int64 v8; // [rsp+60h] [rbp-488h]
  __int128 v9; // [rsp+70h] [rbp-478h] BYREF
  __int128 v10; // [rsp+80h] [rbp-468h] BYREF
  __int128 v11; // [rsp+90h] [rbp-458h] BYREF
  _BYTE v12[32]; // [rsp+A0h] [rbp-448h] BYREF
  int v13[68]; // [rsp+C0h] [rbp-428h] BYREF
  __int16 v14; // [rsp+1D1h] [rbp-317h]
  __int128 v15; // [rsp+478h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+4E8h] [rbp+0h]

  v8 = -2LL;
  if ( (dword_180381388 & 4) != 0 )
  {
    *(_QWORD *)&v7 = L"TailoredExperiencesWithDiagnosticDataUpdate";
    *((_QWORD *)&v7 + 1) = 43LL;
    v9 = v7;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v13,
        &v9,
        2048LL,
        0x800000000000LL,
        1,
        2,
        0);
      v15 = s_microsoftPartnerGroupId;
      LOBYTE(v5) = 1;
      HIBYTE(v5) = ((unsigned __int16)(qword_18038139E - 3) <= 1u) + 1;
      v14 = v5;
      v10 = *a1;
      v2 = std::wstring::wstring((__int64)v12, (const void **)&v10);
      Microsoft::Diagnostics::ITriggerInst::SetUserSid((__int64)v13, v2);
      std::wstring::_Tidy_deallocate((__int64)v12);
      v11 = 0LL;
      v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v6,
             (__int64)&v11);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
        *v3);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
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
