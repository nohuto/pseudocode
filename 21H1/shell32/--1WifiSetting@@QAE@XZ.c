/*
 * XREFs of ??1WifiSetting@@QAE@XZ @ 0x6997B93E
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x699D03F0 (_dynamic_atexit_destructor_for__c_retailDemoHotspot__.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEXXZ @ 0x69988172 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AAEXXZ.c)
 */

void __thiscall WifiSetting::~WifiSetting(WifiSetting *this)
{
  std::wstring::_Tidy_deallocate(&unk_69D455B0);
  std::wstring::_Tidy_deallocate(&unk_69D45598);
}
