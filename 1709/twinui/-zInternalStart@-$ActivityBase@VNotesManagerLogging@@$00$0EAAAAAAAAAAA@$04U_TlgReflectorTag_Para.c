/*
 * XREFs of ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18033A488
 * Callers:
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x18031D048 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031D6D4 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18031DDD0 (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x18031E030 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031E1B4 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x18031E280 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x18031E5F0 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ @ 0x18031EBA0 (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ @ 0x18031EC6C (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x18031EDF0 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x18031EEE8 (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x18031F0D0 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x18031F1C4 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x18031F4A0 (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x18031F6C4 (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x18031FD04 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x18031FEF8 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1803200C8 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x180320194 (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x18007E360 (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180247734 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<NotesManagerLogging> *v3; // rcx
  NotesManagerLogging *v4; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<NotesManagerLogging>::get(
         v3,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0x400000000000uLL) )
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  else
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
