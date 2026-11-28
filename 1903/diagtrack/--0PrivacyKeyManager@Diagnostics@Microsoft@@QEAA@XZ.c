/*
 * XREFs of ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071908
 * Callers:
 *     ??$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VPrivacyKeyManager@Diagnostics@Microsoft@@U?$default_delete@VPrivacyKeyManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F4E4 (--$make_unique@VPrivacyKeyManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VPrivacy.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18007C6D0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800A6698 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::PrivacyKeyManager *__fastcall Microsoft::Diagnostics::PrivacyKeyManager::PrivacyKeyManager(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  int String; // eax
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::PrivacyKeyManager::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *(_QWORD *)&v4 = L"PrivacyKey";
  *((_QWORD *)&v4 + 1) = 10LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(xmmword_180381230, &v4, this);
  v4 = *(_OWORD *)&off_18029AB20;
  v5 = *(_OWORD *)&off_18029AB10;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             &v5,
             (const void **)&v4,
             (_OWORD *)this + 1);
  if ( String < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      19LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)String);
  Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(this);
  return this;
}
