/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165188
 * Callers:
 *     ?ManagedHostMain@@YAXXZ @ 0x180165AD8 (-ManagedHostMain@@YAXXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1801668BC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180166A48 (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x180166EC0 (-SvcInit@@YAJXZ.c)
 *     _ManagedHostMain_::_1_::dtor$6 @ 0x1802B894D (_ManagedHostMain_--_1_--dtor$6.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x1802B89D4 (_StandaloneMain_--_1_--dtor$6.c)
 *     _SvcInit_::_1_::dtor$5 @ 0x1802B89F8 (_SvcInit_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig(char **this)
{
  std::wstring::_Tidy_deallocate(this + 18);
  std::wstring::_Tidy_deallocate(this + 14);
  std::wstring::_Tidy_deallocate(this + 10);
  std::wstring::_Tidy_deallocate(this + 4);
  std::wstring::_Tidy_deallocate(this);
}
