/*
 * XREFs of ?InitializeBandwidthMonitor@Tenant@Diagnostics@Microsoft@@MEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x18023B710
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013E9D8 (--1-$unique_ptr@VIInspector@Diagnostics@Microsoft@@U-$default_delete@VIInspector@Diagnostics@Mic.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180153D6C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180173978 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180174D6C (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Tenant::InitializeBandwidthMonitor(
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
  __m128i v17; // [rsp+30h] [rbp-69h] BYREF
  __int128 v18; // [rsp+40h] [rbp-59h] BYREF
  __int128 v19; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 Src[6]; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v21[2]; // [rsp+90h] [rbp-9h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v21);
  v11 = SettingsKey[2];
  if ( SettingsKey[3] >= 8uLL )
    SettingsKey = (_QWORD *)*SettingsKey;
  v17.m128i_i64[0] = (__int64)SettingsKey;
  v17.m128i_i64[1] = v11;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v17, v9, v10);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, L"BandwidthMonitor");
  std::wstring::_Tidy_deallocate((__int64)v21);
  v17.m128i_i64[0] = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v19 = *a2;
  v14 = Src;
  if ( Src[3] >= 8 )
    v14 = (unsigned __int64 *)Src[0];
  *(_QWORD *)&v18 = v14;
  *((_QWORD *)&v18 + 1) = Src[2];
  v21[0] = v18;
  v15 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
                     (__int64)&v18,
                     v21,
                     (int)&v19,
                     a3,
                     a4);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=((__int64 *)(a1 + 120), v15);
  std::unique_ptr<Microsoft::Diagnostics::IInspector>::~unique_ptr<Microsoft::Diagnostics::IInspector>((__int64 (__fastcall ****)(_QWORD, __int64))&v18);
  std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 8));
  return std::wstring::_Tidy_deallocate((__int64)Src);
}
