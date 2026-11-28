/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DD48
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x18016E698 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x18016F47C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x18016F608 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x18016FA80 (-SvcInit@@YAJXZ.c)
 *     _ManagedHostMain_::_1_::dtor$6 @ 0x1802B7BE9 (_ManagedHostMain_--_1_--dtor$6.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x1802B7C70 (_StandaloneMain_--_1_--dtor$6.c)
 *     _SvcInit_::_1_::dtor$5 @ 0x1802B7C94 (_SvcInit_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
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
