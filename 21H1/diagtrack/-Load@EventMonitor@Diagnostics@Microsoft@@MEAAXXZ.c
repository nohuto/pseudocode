/*
 * XREFs of ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800CD750
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800CD570 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180129824 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800CD6A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CD6A4.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CDA00 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800CDAE0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::EventMonitor::Load(void **this)
{
  _QWORD *v2; // rax
  int Key; // eax
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  int v7; // [rsp+20h] [rbp-60h]
  __int128 v8; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::EventMonitor::GetRegKeyName(this, v9);
  v2 = v9;
  if ( v9[3] >= 8uLL )
    v2 = (_QWORD *)v9[0];
  *(_QWORD *)&v8 = v2;
  *((_QWORD *)&v8 + 1) = v9[2];
  Key = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, v7, 0);
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventmonitor.cpp",
      (const char *)(unsigned int)Key);
    __debugbreak();
  }
  v8 = *(_OWORD *)&off_1802CE550;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, this + 8);
  v8 = *(_OWORD *)&off_1802CCFA8;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, (char *)this + 68);
  v8 = *(_OWORD *)&off_1802CE540;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, this + 9);
  v8 = *(_OWORD *)&off_1802CE530;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, this[5]);
  v4 = (char *)this[5] + 4;
  v8 = *(_OWORD *)&off_1802CE560;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v4);
  v5 = (char *)this[5] + 8;
  v8 = *(_OWORD *)&off_1802CE520;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v5);
  v6 = (char *)this[5] + 12;
  v8 = *(_OWORD *)&off_1802CF200;
  Microsoft::Diagnostics::Utils::Registry::GetDword(0LL, &v8, v6);
  std::wstring::_Tidy_deallocate((__int64)v9);
}
