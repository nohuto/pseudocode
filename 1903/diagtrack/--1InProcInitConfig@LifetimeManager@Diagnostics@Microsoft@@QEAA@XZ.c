/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180037C30
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003BA0 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     _ServiceMain_::_1_::dtor$5 @ 0x18002E440 (_ServiceMain_--_1_--dtor$5.c)
 *     ?ManagedHostMain@@YAXXZ @ 0x180039560 (-ManagedHostMain@@YAXXZ.c)
 *     _ManagedHostMain_::_1_::dtor$6 @ 0x1800397E5 (_ManagedHostMain_--_1_--dtor$6.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18003A63C (-StandaloneAgentMain@@YAXXZ.c)
 *     _StandaloneAgentMain_::_1_::dtor$6 @ 0x18003A7DF (_StandaloneAgentMain_--_1_--dtor$6.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18003A7F4 (-StandaloneMain@@YAXXZ.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x18003A9A6 (_StandaloneMain_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
