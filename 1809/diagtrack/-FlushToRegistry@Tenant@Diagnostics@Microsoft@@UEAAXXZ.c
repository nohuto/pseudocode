/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D55C0
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D7880 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007FC0C (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180118010 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180118010.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801D5788 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  int v2; // eax
  _QWORD *SettingsKey; // rax
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v10; // rcx
  int v11; // eax
  int v12; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  _BYTE v16[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v15 = -2LL;
  if ( Microsoft::Diagnostics::Tenant::IsEnabled(this) )
  {
    v2 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    if ( v2 )
      std::_Throw_C_error(v2);
    hKey = 0LL;
    SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(this, v16);
    v4 = SettingsKey;
    if ( SettingsKey[3] >= 8uLL )
      v4 = (_QWORD *)*SettingsKey;
    v5 = SettingsKey[2];
    *(_QWORD *)&v14 = v4;
    *((_QWORD *)&v14 + 1) = v5;
    v6 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v14, &hKey, 0LL, v12, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)v6);
    std::wstring::_Tidy_deallocate((__int64)v16);
    if ( hKey )
    {
      v14 = *(_OWORD *)&off_1802717F0;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v14, *((_DWORD *)this + 22));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          52LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v8);
      v14 = *(_OWORD *)&off_1802717D0;
      v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v14, *((_DWORD *)this + 23));
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v9);
      v10 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 14);
      if ( v10 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v10);
      if ( hKey )
        RegCloseKey(hKey);
      v11 = _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    else
    {
      v7 = _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
}
