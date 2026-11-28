/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041FAC
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003D50 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     _ServiceMain_::_1_::dtor$5 @ 0x180038A80 (_ServiceMain_--_1_--dtor$5.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x1800438F8 (-ManagedHostMain@@YAXXZ.c)
 *     _ManagedHostMain_::_1_::dtor$6 @ 0x180043B7D (_ManagedHostMain_--_1_--dtor$6.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800449DC (-StandaloneAgentMain@@YAXXZ.c)
 *     _StandaloneAgentMain_::_1_::dtor$6 @ 0x180044B7F (_StandaloneAgentMain_--_1_--dtor$6.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044B94 (-StandaloneMain@@YAXXZ.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x180044D46 (_StandaloneMain_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig(
        Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 144);
  std::wstring::_Tidy_deallocate((__int64)this + 112);
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
