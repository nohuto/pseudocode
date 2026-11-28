/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x6997B73E
 * Callers:
 *     _dynamic_initializer_for__c_retailDemoHotspot__ @ 0x698A42C0 (_dynamic_initializer_for__c_retailDemoHotspot__.c)
 *     GetPidlsFromTaskbarLayout @ 0x699072A6 (GetPidlsFromTaskbarLayout.c)
 *     ?IsRemovableDevicePathHelper@@YGJPBG@Z @ 0x69987DAF (-IsRemovableDevicePathHelper@@YGJPBG@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ @ 0x6999ECE0 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UAGJXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBE?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x699A264E (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBE-AV-$basic_string@GU-$ch.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall std::wstring::~wstring(void *this)
{
  return std::wstring::_Tidy_deallocate(this);
}
