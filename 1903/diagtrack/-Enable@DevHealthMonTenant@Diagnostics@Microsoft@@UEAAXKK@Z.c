/*
 * XREFs of ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1801DF8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800033F0 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001E190 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ??0?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEAA@QEB_W@Z @ 0x1800378DC (--0-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180039FB4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VSettingsType@23@VSettingsPriority@23@VSettingsRegistrationType@23@VSettingsPayloadType@23@VSettingsParseType@23@VSettingsCreationType@23@_N7@Z @ 0x1800A63BC (-RegisterSettingsEndpoint@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_stri_ea_1800A63BC.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800CDBD0 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DE9D4 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::Enable(Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _QWORD *v2; // r8
  __int16 v3; // [rsp+28h] [rbp-49h]
  __int16 v4; // [rsp+30h] [rbp-41h]
  __int16 v5; // [rsp+38h] [rbp-39h]
  __int16 v6; // [rsp+40h] [rbp-31h]
  char v7; // [rsp+48h] [rbp-29h]
  int v8[4]; // [rsp+58h] [rbp-19h] BYREF
  int v9[4]; // [rsp+68h] [rbp-9h] BYREF
  __int64 v10; // [rsp+78h] [rbp+7h]
  __int64 v11; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+90h] [rbp+1Fh] BYREF
  _OWORD v13[2]; // [rsp+A0h] [rbp+2Fh] BYREF

  v10 = -2LL;
  *(_OWORD *)v8 = *(_OWORD *)&Microsoft::Diagnostics::DevHealthMonTenant::k_devHealthMonSettingsEndpoint;
  v7 = 0;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 2;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint(
    (__int64)xmmword_180381230,
    (__int64)v8,
    1u,
    2,
    v3,
    v4,
    v5,
    v6,
    v7);
  *(_OWORD *)v8 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                               v9,
                               (__int64)L"DHM");
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
    (__int64)xmmword_180381230,
    (const void **)v8,
    (_QWORD *)this + 16);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(xmmword_180381230, 0, 0);
  Microsoft::Diagnostics::Tenant::SetEnabled(this, 1);
  Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v13);
  *(_OWORD *)v8 = *(_OWORD *)std::wstring_view::basic_string_view<wchar_t,std::char_traits<wchar_t>>(
                               &v11,
                               (__int64)L"Enabled");
  *(_OWORD *)v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v2, &v12);
  Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v9, (const void **)v8, 1, 0);
  std::wstring::~wstring((__int64)v13);
}
