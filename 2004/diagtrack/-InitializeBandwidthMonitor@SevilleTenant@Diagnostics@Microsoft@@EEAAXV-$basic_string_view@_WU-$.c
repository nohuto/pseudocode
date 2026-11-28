/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023D500
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1800270A4 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014AA00 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180153D6C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18017F298 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _QWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v13; // rax
  unsigned __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, __int64); // rdx
  __m128i v19; // [rsp+30h] [rbp-49h] BYREF
  __int128 v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 Src[6]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+80h] [rbp+7h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v22);
  v11 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v19.m128i_i64[0] = (__int64)SettingsKey;
  v19.m128i_i64[1] = v11;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v19, v9, v10);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((__int64)v22);
  v20 = *a2;
  v14 = Src;
  if ( Src[3] >= 8 )
    v14 = (unsigned __int64 *)Src[0];
  v19.m128i_i64[0] = (__int64)v14;
  v19.m128i_i64[1] = Src[2];
  v22[0] = v19;
  v15 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)&v19,
                     v22,
                     (int)&v20,
                     a3,
                     a4);
  v16 = *v15;
  *v15 = 0LL;
  v17 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 120);
  *(_QWORD *)(a1 + 120) = v16;
  if ( v17 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v16, v17);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v19);
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
