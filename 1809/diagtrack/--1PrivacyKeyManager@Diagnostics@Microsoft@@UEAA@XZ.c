/*
 * XREFs of ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180089220
 * Callers:
 *     ??_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008A050 (--_EPrivacyKeyManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::~PrivacyKeyManager(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  char *v2; // rax
  int v3; // eax
  _QWORD v4[2]; // [rsp+40h] [rbp-38h] BYREF
  __m128i v5; // [rsp+50h] [rbp-28h] BYREF
  __int128 v6; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::PrivacyKeyManager::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(xmmword_180344F40, this);
  v2 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v2 = (char *)*((_QWORD *)this + 2);
  v4[0] = v2;
  v4[1] = *((_QWORD *)this + 4);
  v5 = *(__m128i *)&off_18026EF40;
  v6 = *(_OWORD *)&off_18026EF30;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)&v6, &v5, (__int64)v4);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      28LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)v3);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
