/*
 * XREFs of _Mtxdst @ 0x180034B48
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x180058894 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x18012E999 (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x1801882B0 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x1801898A0 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$8 @ 0x1801C7C38 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$8.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$12 @ 0x1801C7CC4 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$12.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$13 @ 0x1801C7CD7 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$13.c)
 *     _GamingOverlayExperienceManager::GamingOverlayExperienceManager_::_1_::dtor$16 @ 0x1801C7D10 (_GamingOverlayExperienceManager--GamingOverlayExperienceManager_--_1_--dtor$16.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$8 @ 0x18023CF59 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$13 @ 0x18023CFF8 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$13.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x18024D695 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
