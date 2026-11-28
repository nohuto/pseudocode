/*
 * XREFs of ?BuildToastXml@ToastNotification@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800C2DF0
 * Callers:
 *     ?DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z @ 0x1800C2EC8 (-DisplayToast@ToastNotification@Diagnostics@Microsoft@@CAJW4TelemetryLevel@@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGZZ @ 0x1800C39E8 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@_ea_1800C39E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ToastNotification::BuildToastXml(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdx
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(
    (char *)v6,
    L"<toast launch=\"page=SettingsPagePrivacySIUFSettings\"><visual><binding template=\"ToastText01\"><text id=\"1\">%s</"
     "text></binding></visual></toast>");
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = v6;
  if ( v6[3] >= 8uLL )
    v4 = (_QWORD *)v6[0];
  Microsoft::Diagnostics::Utils::String::VPrintf(a1, v4, a2);
  std::wstring::_Tidy_deallocate((__int64)v6);
  return a1;
}
