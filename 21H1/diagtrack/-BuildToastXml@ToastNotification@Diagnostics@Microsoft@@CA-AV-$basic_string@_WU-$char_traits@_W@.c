/*
 * XREFs of ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D2F80
 * Callers:
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1801D3048 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1801D443C (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1801D443C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::BuildToastXml(__int64 a1, __m128i *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r8
  char **v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  char *v9[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+50h] [rbp-30h] BYREF

  v8[0] = a1;
  std::wstring::wstring(
    v9,
    L"<toast launch=\"page=SettingsPagePrivacySIUFSettings\"><visual><binding template=\"ToastText01\"><text id=\"1\">%s</"
     "text></binding></visual></toast>");
  v4 = std::wstring::wstring(v10, a2);
  v5 = v4;
  if ( v4[3] >= 8uLL )
    v5 = (_QWORD *)*v4;
  v6 = v9;
  if ( v9[3] >= (char *)8 )
    v6 = (char **)v9[0];
  v8[0] = v6;
  v8[1] = v9[2];
  Microsoft::Diagnostics::Utils::String::VPrintf(a1, v8, v5);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return a1;
}
