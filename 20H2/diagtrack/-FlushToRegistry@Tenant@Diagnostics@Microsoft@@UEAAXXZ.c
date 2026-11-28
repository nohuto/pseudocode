/*
 * XREFs of ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023C770
 * Callers:
 *     ?FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x18023F030 (-FlushToRegistry@AriaTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800D7310 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF370 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014B78C (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tenant::FlushToRegistry(Microsoft::Diagnostics::Tenant *this)
{
  std::_Mutex_base *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  _QWORD *SettingsKey; // rax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v10; // rcx
  int v11; // [rsp+20h] [rbp-60h]
  HKEY v12[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v13; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( *((_BYTE *)this + 88) )
  {
    v2 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
    std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
    v12[0] = 0LL;
    SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v14, v3, v4);
    v6 = SettingsKey[2];
    if ( SettingsKey[3] >= 8uLL )
      SettingsKey = (_QWORD *)*SettingsKey;
    v13.m128i_i64[0] = (__int64)SettingsKey;
    v13.m128i_i64[1] = v6;
    v7 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v13, v12, 0LL, v11, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
        (const char *)(unsigned int)v7);
    std::wstring::_Tidy_deallocate((char **)v14);
    if ( v12[0] )
    {
      v13 = *(__m128i *)&off_1802E1260;
      v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             (__int64)v12[0],
             (__int128 *)v13.m128i_i8,
             *((_DWORD *)this + 23));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v8);
      v13 = *(__m128i *)&off_1802E1270;
      v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
             (__int64)v12[0],
             (__int128 *)v13.m128i_i8,
             *((_DWORD *)this + 24));
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x35,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenant.cpp",
          (const char *)(unsigned int)v9);
      v10 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 15);
      if ( v10 )
        Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(v10);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v12);
    std::_Mutex_base::unlock(v2);
  }
}
