/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18001887C
 * Callers:
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x1800D91A8 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1800D92A4 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1800D934C (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$9 @ 0x1800DB5F7 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$9.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$14 @ 0x1800DB674 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$14.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$8 @ 0x1800DBA27 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$12 @ 0x1800DBA8B (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$12.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$13 @ 0x1800DBAA4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$17 @ 0x1800DBB08 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$17.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$20 @ 0x1800DBB53 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$20.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$23 @ 0x1800DBB9E (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$23.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$25 @ 0x1800DBBD0 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$25.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$27 @ 0x1800DBC02 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$27.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$30 @ 0x1800DBC4D (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$30.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x18017D70C (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x1801DD1D7 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _GamingAudio::AppList::AppList_::_1_::dtor$4 @ 0x180225677 (_GamingAudio--AppList--AppList_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
