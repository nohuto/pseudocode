/*
 * XREFs of ??1EventBlockCache@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AEEA8
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer_::_1_::dtor$1 @ 0x18004209E (_Microsoft--Diagnostics--AsimovEventSerializer--AsimovEventSerializer_--_1_--dtor$1.c)
 *     ??1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800422DC (--1AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800AEF70 (--_EEventBlockCache@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unordered_map@_KV?$bitset@$03@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@@std@@QEAA@XZ @ 0x18001689C (--1-$unordered_map@_KV-$bitset@$03@std@@U-$hash@_K@2@U-$equal_to@_K@2@V-$allocator@U-$pair@$$CB_.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800A8408 (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 *     ??1?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800AEE74 (--1-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventBlockCache::~EventBlockCache(void **this)
{
  *this = &Microsoft::Diagnostics::EventBlockCache::`vftable';
  Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(
    xmmword_180381230,
    (struct Microsoft::Diagnostics::ISettingReceiver *)this);
  std::set<unsigned __int64>::~set<unsigned __int64>(this + 29);
  _Mtx_destroy_in_situ((_Mtx_t)(this + 19));
  std::unordered_map<unsigned __int64,std::bitset<4>>::~unordered_map<unsigned __int64,std::bitset<4>>((__int64)(this + 11));
  std::unordered_map<unsigned __int64,std::bitset<4>>::~unordered_map<unsigned __int64,std::bitset<4>>((__int64)(this + 3));
  *this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
}
