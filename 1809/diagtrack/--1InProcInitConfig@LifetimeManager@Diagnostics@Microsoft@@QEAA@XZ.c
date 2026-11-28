/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040D4C
 * Callers:
 *     ?ServiceMain@@YAXKPEAPEA_W@Z @ 0x180003860 (-ServiceMain@@YAXKPEAPEA_W@Z.c)
 *     _ServiceMain_::_1_::dtor$5 @ 0x1800378F0 (_ServiceMain_--_1_--dtor$5.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180044174 (-StandaloneAgentMain@@YAXXZ.c)
 *     _StandaloneAgentMain_::_1_::dtor$6 @ 0x180044325 (_StandaloneAgentMain_--_1_--dtor$6.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180044338 (-StandaloneMain@@YAXXZ.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x1800444F8 (_StandaloneMain_--_1_--dtor$6.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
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
