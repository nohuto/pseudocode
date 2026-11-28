/*
 * XREFs of ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180304D98
 * Callers:
 *     ?StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E4CC8 (-StartActivity@CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E54E8 (-StartActivity@GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802E5D4C (-StartActivity@HideNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6024 (-StartActivity@IsScreenLocked@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6208 (-StartActivity@MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6308 (-StartActivity@MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802E6714 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6DCC (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E6ECC (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z @ 0x1802E70B0 (-StartActivity@SetNotesThumbnail@NotesManagerTelemetry@@QEAAXIPEAX@Z.c)
 *     ?StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E71CC (-StartActivity@SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z @ 0x1802E7408 (-StartActivity@SetWindowSpatialData@NotesManagerTelemetry@@QEAAXII@Z.c)
 *     ?StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z @ 0x1802E7520 (-StartActivity@SetWindowVisibility@NotesManagerTelemetry@@QEAAXI_N00@Z.c)
 *     ?StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z @ 0x1802E786C (-StartActivity@ShowAsStandalone@NotesManagerTelemetry@@QEAAXII_N0@Z.c)
 *     ?StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z @ 0x1802E7AD8 (-StartActivity@ShowNote@NotesManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z @ 0x1802E8210 (-StartActivity@TrySetSize@NotesManagerTelemetry@@QEAAXIUtagSIZE@@@Z.c)
 *     ?StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802E8450 (-StartActivity@UnRegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E865C (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E875C (-StartActivity@ViewDestroyedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180136C90 (-LockExclusive@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<NotesManagerLogging> *v3; // rcx
  NotesManagerLogging *v4; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<NotesManagerLogging>::get(
         v3,
         lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
