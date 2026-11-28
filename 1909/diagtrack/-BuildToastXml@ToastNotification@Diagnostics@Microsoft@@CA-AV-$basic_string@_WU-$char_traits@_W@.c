/*
 * XREFs of ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800E5668
 * Callers:
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800E5750 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@ZZ @ 0x1800E66E8 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@__ea_1800E66E8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::BuildToastXml(__int64 a1, const void **a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v8[4]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+58h] [rbp-28h] BYREF

  v7[2] = -2LL;
  v7[0] = a1;
  std::wstring::wstring(
    (char *)v8,
    L"<toast launch=\"page=SettingsPagePrivacySIUFSettings\"><visual><binding template=\"ToastText01\"><text id=\"1\">%s</"
     "text></binding></visual></toast>");
  v4 = (_QWORD *)std::wstring::wstring((__int64)v9, a2);
  v5 = v8;
  if ( v8[3] >= 8uLL )
    v5 = (_QWORD *)v8[0];
  v7[0] = v5;
  v7[1] = v8[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  Microsoft::Diagnostics::Utils::String::VPrintf(a1, v7, v4);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return a1;
}
