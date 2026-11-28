/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801DE630
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801E18D0 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180071A8C (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F67B4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F67B4.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE7F4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  _QWORD *SettingsKey; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v11; // rcx
  int v12; // eax
  int v13; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  _BYTE v17[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16 = -2LL;
  if ( *((_BYTE *)this + 88) )
  {
    v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
    v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    if ( v3 )
      std::_Throw_C_error(v3);
    hKey = 0LL;
    SettingsKey = (_QWORD *)Microsoft::Diagnostics::Tenant::GetSettingsKey(this, v17);
    v5 = SettingsKey;
    if ( SettingsKey[3] >= 8uLL )
      v5 = (_QWORD *)*SettingsKey;
    v6 = SettingsKey[2];
    *(_QWORD *)&v15 = v5;
    *((_QWORD *)&v15 + 1) = v6;
    v7 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v15, &hKey, 0LL, v13, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        45LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)v7);
    std::wstring::_Tidy_deallocate((__int64)v17);
    if ( hKey )
    {
      v15 = *(_OWORD *)&off_1802A3110;
      v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v15, *((_DWORD *)this + 23));
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          52LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v9);
      v15 = *(_OWORD *)&off_1802A30F0;
      v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v15, *((_DWORD *)this + 24));
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v10);
      v11 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
      if ( v11 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v11);
      if ( hKey )
        RegCloseKey(hKey);
      v12 = _Mtx_unlock(v2);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
    else
    {
      v8 = _Mtx_unlock(v2);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
}
