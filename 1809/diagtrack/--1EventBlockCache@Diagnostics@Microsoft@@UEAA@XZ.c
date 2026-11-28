/*
 * XREFs of ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B140
 * Callers:
 *     ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001B3B0 (--_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$1 @ 0x1800524FE (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$1.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005264C (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x18001C868 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?clear@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18001C9F4 (-clear@-$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Di.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800C2FF4 (--1-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(void **this)
{
  *this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180344F40,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  std::set<unsigned __int64>::~set<unsigned __int64>(this + 29);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 19));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(this + 14);
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear(this + 12);
  std::_Deallocate<16,0>(this[12], (const struct std::nothrow_t *)0x20);
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(this + 6);
  std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::clear(this + 4);
  std::_Deallocate<16,0>(this[4], (const struct std::nothrow_t *)0x20);
  *this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
