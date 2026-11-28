/*
 * XREFs of _lambda_97f5dcf4a2c06153ca0bec45e32a16f2_::__lambda_97f5dcf4a2c06153ca0bec45e32a16f2_ @ 0x18009784C
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba____::_1_::dtor$1 @ 0x180077435 (_CGlobalRudeWindowManager--ForEachWindow__lambda_4259c8943da67a4f419634f58a1493ba___ea_180077435.c)
 *     _MsaWindowManagerImpl::_NotifyAppClosingListeners_::_1_::dtor$1 @ 0x180254A7F (_MsaWindowManagerImpl--_NotifyAppClosingListeners_--_1_--dtor$1.c)
 *     _NotesManager::_NotifyNotesAppClosing_::_1_::dtor$2 @ 0x180276E9E (_NotesManager--_NotifyNotesAppClosing_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b____::_1_::dtor$1 @ 0x1802DFA47 (_CGlobalRudeWindowManager--ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___ea_1802DFA47.c)
 *     _VirtualDesktopAnimationSyncNotificationInstance::RuntimeClassInitialize_::_1_::dtor$2 @ 0x18038B033 (_VirtualDesktopAnimationSyncNotificationInstance--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2____::_1_::dtor$0 @ 0x18038D851 (_DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a1.c)
 *     _VirtualDesktopGestureWindow::Commit_::_1_::dtor$1 @ 0x18038ED30 (_VirtualDesktopGestureWindow--Commit_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall lambda_97f5dcf4a2c06153ca0bec45e32a16f2_::__lambda_97f5dcf4a2c06153ca0bec45e32a16f2_(_QWORD *a1)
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
