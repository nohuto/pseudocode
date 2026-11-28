/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000FEE8
 * Callers:
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1800C4D7E (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1800C4E44 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1800C4EEC (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x1800C5574 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$8 @ 0x1800C5C01 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$13 @ 0x1800C5C7E (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$8 @ 0x1800C603B (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$12 @ 0x1800C609F (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$12.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$13 @ 0x1800C60B8 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$17 @ 0x1800C611C (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$17.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$20 @ 0x1800C6167 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$20.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$23 @ 0x1800C61B2 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$23.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$25 @ 0x1800C61E4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$25.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$27 @ 0x1800C6216 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$27.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$30 @ 0x1800C6261 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$30.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x1801E3954 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _GamingAudio::AppList::AppList_::_1_::dtor$4 @ 0x18022F736 (_GamingAudio--AppList--AppList_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
