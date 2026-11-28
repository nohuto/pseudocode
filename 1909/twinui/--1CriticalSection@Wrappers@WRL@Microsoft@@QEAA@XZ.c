/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000DB14
 * Callers:
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1800DF9A6 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1800DFAE4 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1800DFBB7 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9 @ 0x1800E0246 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$14 @ 0x1800E02C3 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$8 @ 0x1800E0B2E (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$12 @ 0x1800E0B92 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$12.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$13 @ 0x1800E0BAB (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$17 @ 0x1800E0C0F (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$17.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$20 @ 0x1800E0C5A (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$20.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$23 @ 0x1800E0CA5 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$23.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$25 @ 0x1800E0CD7 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$25.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$27 @ 0x1800E0D09 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$27.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$30 @ 0x1800E0D54 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$30.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x18019EE07 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x1801FAC42 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _GamingAudio::AppList::AppList_::_1_::dtor$4 @ 0x18024B4DE (_GamingAudio--AppList--AppList_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
