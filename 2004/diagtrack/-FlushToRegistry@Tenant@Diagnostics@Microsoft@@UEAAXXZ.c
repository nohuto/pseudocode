/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023B4A0
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023DD40 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800DB390 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF550 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180153D6C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  std::_Mutex_base *v2; // rbx
  _QWORD *SettingsKey; // rax
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v8; // rcx
  int v9; // [rsp+20h] [rbp-60h]
  HKEY v10[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v11; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_BYTE *)this + 88) )
  {
    v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
    std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    v10[0] = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v12);
    v4 = SettingsKey[2];
    if ( SettingsKey[3] >= 8uLL )
      SettingsKey = (_QWORD *)*SettingsKey;
    v11.m128i_i64[0] = (__int64)SettingsKey;
    v11.m128i_i64[1] = v4;
    v5 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v11, v10, 0LL, v9, 0);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)v5);
    std::wstring::_Tidy_deallocate((__int64)v12);
    if ( v10[0] )
    {
      v11 = *(__m128i *)&off_1802DEFC0;
      v6 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             (__int64)v10[0],
             (__int128 *)v11.m128i_i8,
             *((_DWORD *)this + 23));
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v6);
      v11 = *(__m128i *)&off_1802DEFB0;
      v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             (__int64)v10[0],
             (__int128 *)v11.m128i_i8,
             *((_DWORD *)this + 24));
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v7);
      v8 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
      if ( v8 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v8);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v10);
    std::_Mutex_base::unlock(v2);
  }
}
