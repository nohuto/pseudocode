/*
 * XREFs of Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____ @ 0x180161AC4
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce____::_1_::dtor$1 @ 0x18010FE98 (_CGlobalRudeWindowManager--ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ea_18010FE98.c)
 *     _CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal_::_1_::dtor$5 @ 0x1801101CA (_CImmersiveMonitorManager--_HandleDisplayChangeNotificationInternal_--_1_--dtor$5.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df____::_1_::dtor$2 @ 0x18011219D (_ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5b_ea_18011219D.c)
 *     _FullScreenPositioner::PrivateVisibleFullScreenViewChangedEvent_::_1_::dtor$2 @ 0x180264FE0 (_FullScreenPositioner--PrivateVisibleFullScreenViewChangedEvent_--_1_--dtor$2.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1_____lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$0 @ 0x1802D33F3 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$2 @ 0x180334986 (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$2.c)
 *     _CSplashScreenEvents::NotifySplashScreenDismissed_::_1_::dtor$1 @ 0x18040987C (_CSplashScreenEvents--NotifySplashScreenDismissed_--_1_--dtor$1.c)
 *     _VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize_::_1_::dtor$2 @ 0x18044B428 (_VirtualDesktopAnimationSyncNotificationInstance--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x18044C9FD (_DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a1.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x18044CAC5 (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_-___ptr64__.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$2 @ 0x18044CADD (_DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_cons_ea_18044CADD.c)
 *     _VirtualDesktopGestureWindow::Commit_::_1_::dtor$1 @ 0x18044DD98 (_VirtualDesktopGestureWindow--Commit_--_1_--dtor$1.c)
 *     _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor$0 @ 0x18049A6B3 (_Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c5.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
