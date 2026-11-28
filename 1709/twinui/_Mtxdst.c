/*
 * XREFs of _Mtxdst @ 0x180070398
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x1800EF584 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$1 @ 0x180110304 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$8 @ 0x180112A3A (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$8.c)
 *     _ModalWindowExperienceManager::ModalWindowExperienceManager_::_1_::dtor$13 @ 0x180112AD9 (_ModalWindowExperienceManager--ModalWindowExperienceManager_--_1_--dtor$13.c)
 *     _ComponentUIPlugin::ComponentUIPlugin_::_1_::dtor$1 @ 0x180112FCE (_ComponentUIPlugin--ComponentUIPlugin_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x180113AC3 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeServiceProvider::_EnterpriseChromeServiceProvider_::_1_::dtor$1 @ 0x180238147 (_EnterpriseChromeServiceProvider--_EnterpriseChromeServiceProvider_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::EnterpriseChromeManager_::_1_::dtor$1 @ 0x180238FD8 (_EnterpriseChromeManager--EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _EnterpriseChromeManager::_EnterpriseChromeManager_::_1_::dtor$1 @ 0x180239119 (_EnterpriseChromeManager--_EnterpriseChromeManager_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$1 @ 0x1802E2780 (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$1.c)
 *     _DesktopOperation::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803E54FF (_DesktopOperation--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CImmersiveWindowMessageService::_CImmersiveWindowMessageService_::_1_::dtor$1 @ 0x180460818 (_CImmersiveWindowMessageService--_CImmersiveWindowMessageService_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
