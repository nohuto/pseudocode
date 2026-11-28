/*
 * XREFs of ??_GKillSwitchManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B2E4
 * Callers:
 *     ??1?$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U?$default_delete@VKillSwitchManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A4FC (--1-$unique_ptr@VKillSwitchManager@Diagnostics@Microsoft@@U-$default_delete@VKillSwitchManager@D.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017C9B8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@U?$less@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18008C5E8 (--1-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::KillSwitchManager::`scalar deleting destructor'(char **this)
{
  std::_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>::~_Tree<std::_Tmap_traits<std::wstring const,_GUID,std::less<std::wstring const>,std::allocator<std::pair<std::wstring const,_GUID>>,0>>(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
