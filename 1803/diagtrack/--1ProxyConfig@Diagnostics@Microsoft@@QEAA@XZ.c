/*
 * XREFs of ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180085074
 * Callers:
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$7 @ 0x180084E38 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A5FE0 (--1-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyConfig::~ProxyConfig(Microsoft::Diagnostics::ProxyConfig *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 768);
  std::wstring::_Tidy_deallocate((__int64)this + 736);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 424));
  std::wstring::_Tidy_deallocate((__int64)this + 392);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::ProxyConfig *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
