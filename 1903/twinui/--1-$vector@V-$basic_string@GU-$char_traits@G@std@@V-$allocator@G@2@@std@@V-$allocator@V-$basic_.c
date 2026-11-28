/*
 * XREFs of ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18024CD50
 * Callers:
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$32 @ 0x1800DA201 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$32.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$5 @ 0x1800DA8C1 (_QuietHoursService--QuietHoursService_--_1_--dtor$5.c)
 *     _GamingOverlayExperienceManager::GetSortedUniqueProcessList_::_1_::dtor$0 @ 0x1802517FD (_GamingOverlayExperienceManager--GetSortedUniqueProcessList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::wstring>::~vector<std::wstring>(std::vector<std::wstring> *this)
{
  std::vector<std::wstring>::_Tidy(this);
}
