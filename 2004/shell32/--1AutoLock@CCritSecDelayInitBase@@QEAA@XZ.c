/*
 * XREFs of ??1AutoLock@CCritSecDelayInitBase@@QEAA@XZ @ 0x18008D1B8
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18000A890 (CSyncIntegrationManager_CreateInstance.c)
 *     UninitializeSyncStatusCache @ 0x18008D14C (UninitializeSyncStatusCache.c)
 *     _CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18029E311 (_CInitializeAutoPlayForegroundControl--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CInitializeAutoPlayForegroundControl::ShutdownTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x18029FA7E (_CInitializeAutoPlayForegroundControl--ShutdownTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CDeviceEventHandler::s_LaunchDXP_::_1_::dtor$2 @ 0x1802A3EAA (_CDeviceEventHandler--s_LaunchDXP_--_1_--dtor$2.c)
 *     _COperationDataProvider::WriteCurrentItem_::_1_::dtor$0 @ 0x18030A526 (_COperationDataProvider--WriteCurrentItem_--_1_--dtor$0.c)
 *     _COperationDataProvider::WriteLocations_::_1_::dtor$0 @ 0x18030A604 (_COperationDataProvider--WriteLocations_--_1_--dtor$0.c)
 *     _CAutoplayHandler::Invoke_::_1_::dtor$4 @ 0x180349604 (_CAutoplayHandler--Invoke_--_1_--dtor$4.c)
 *     _CAutoplayHandler::InvokeVerb_::_1_::dtor$1 @ 0x18034988A (_CAutoplayHandler--InvokeVerb_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall CCritSecDelayInitBase::AutoLock::~AutoLock(LPCRITICAL_SECTION *this)
{
  LeaveCriticalSection(*this);
}
