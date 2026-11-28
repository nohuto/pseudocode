/*
 * XREFs of ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x18022E900
 * Callers:
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x1802282FC (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj@VSentinelMonitor@Diagn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18012F6B0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18012F6B0.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022F2BC (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x18022F420 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SentinelMonitor::Load(Microsoft::Diagnostics::SentinelMonitor *this)
{
  _QWORD *v2; // rax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-60h]
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+40h] [rbp-40h] BYREF
  __int64 v7; // [rsp+50h] [rbp-30h]
  _QWORD v8[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v7 = -2LL;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v8);
  hKey = 0LL;
  v2 = v8;
  if ( v8[3] >= 8uLL )
    v2 = (_QWORD *)v8[0];
  *(_QWORD *)&v6 = v2;
  *((_QWORD *)&v6 + 1) = v8[2];
  v3 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v6, &hKey, 0LL, v4, 0);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      187LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sentinelmonitor.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  v6 = *(_OWORD *)&off_1802A3870;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 84);
  v6 = *(_OWORD *)&off_1802A3860;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 88);
  v6 = *(_OWORD *)&off_1802A3880;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v6, (char *)this + 96);
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v8);
}
