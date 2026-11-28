/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x180131360
 * Callers:
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$6 @ 0x1800DC8A6 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$6.c)
 *     __lambda_99576cb762be0b07b7f8daf2f385d329_::operator()_::_1_::dtor$1 @ 0x180136DD8 (__lambda_99576cb762be0b07b7f8daf2f385d329_--operator()_--_1_--dtor$1.c)
 *     _HostedApplicationExperienceManager::ActivateApplicationWithOptions_::_1_::dtor$0 @ 0x180137A0D (_HostedApplicationExperienceManager--ActivateApplicationWithOptions_--_1_--dtor$0.c)
 *     _CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring_::_1_::dtor$0 @ 0x18013C46B (_CCrashDetector--_TakeOwnershipOfHandleAndStartMonitoring_--_1_--dtor$0.c)
 *     _ComponentUIPlugin::_MonitorViewlessHostForCrashes_::_1_::dtor$0 @ 0x180183001 (_ComponentUIPlugin--_MonitorViewlessHostForCrashes_--_1_--dtor$0.c)
 *     _CancelPendingComTaskPoolTasks_::_1_::dtor$0 @ 0x1802A8216 (_CancelPendingComTaskPoolTasks_--_1_--dtor$0.c)
 *     _CAppInstanceFolder::GetUIObjectOf_::_1_::dtor$3 @ 0x1802DD7C4 (_CAppInstanceFolder--GetUIObjectOf_--_1_--dtor$3.c)
 *     _CAppInstanceFolder::_BindToLocalCopy_::_1_::dtor$1 @ 0x1802DEA3E (_CAppInstanceFolder--_BindToLocalCopy_--_1_--dtor$1.c)
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$2 @ 0x1802E540F (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$2.c)
 *     _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$4 @ 0x1802F1B79 (_ComponentUIHostedActivationManager--DuplicateVisualHandles_--_1_--dtor$4.c)
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$0 @ 0x1802F917B (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$0.c)
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$3 @ 0x180300255 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$3.c)
 *     _CPickerController::_PerformPostPickerTasks_::_1_::dtor$8 @ 0x18030BACD (_CPickerController--_PerformPostPickerTasks_--_1_--dtor$8.c)
 *     _CSplashScreenTimer::_MaxLifetimeTimerFired_::_1_::dtor$0 @ 0x1803B091C (_CSplashScreenTimer--_MaxLifetimeTimerFired_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
