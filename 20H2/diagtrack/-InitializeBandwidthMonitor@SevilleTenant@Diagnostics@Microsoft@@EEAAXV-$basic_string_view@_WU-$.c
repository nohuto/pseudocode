/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x180069694 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180177288 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *SettingsKey; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  unsigned __int64 *appended; // rax
  unsigned __int64 *v15; // rax
  char **v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, __int64); // rdx
  __m128i v20; // [rsp+30h] [rbp-49h] BYREF
  __int128 v21; // [rsp+40h] [rbp-39h] BYREF
  char *Src[6]; // [rsp+50h] [rbp-29h] BYREF
  _OWORD v23[2]; // [rsp+80h] [rbp+7h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v23, v8, v9);
  v13 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v20.m128i_i64[0] = (__int64)SettingsKey;
  v20.m128i_i64[1] = v13;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v20, v11, v12);
  v15 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((char **)v23);
  v21 = *a2;
  v16 = Src;
  if ( Src[3] >= (char *)8 )
    v16 = (char **)Src[0];
  v20.m128i_i64[0] = (__int64)v16;
  v20.m128i_i64[1] = (__int64)Src[2];
  v23[0] = v20;
  v17 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)&v20,
                     v23,
                     (int)&v21,
                     a3,
                     a4);
  v18 = *v17;
  *v17 = 0LL;
  v19 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 120);
  *(_QWORD *)(a1 + 120) = v18;
  if ( v19 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v18, v19);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v20);
  std::wstring::_Tidy_deallocate(Src);
}
