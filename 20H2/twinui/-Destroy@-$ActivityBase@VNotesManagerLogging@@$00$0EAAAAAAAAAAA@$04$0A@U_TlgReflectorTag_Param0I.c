/*
 * XREFs of ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802B2BEC
 * Callers:
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0C84 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0E30 (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B0FBC (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1040 (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B10B8 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B10E4 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B145C (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1590 (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B15BC (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1614 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1640 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1698 (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B16C4 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1748 (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B17A0 (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B18D4 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B192C (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B1984 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802B19B0 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800C565C (-LockExclusive@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180116BC0 (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802D3178 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Para_ea_1802D3178.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        _QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 38;
  if ( !a1[38] )
    goto LABEL_9;
  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_9:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      LODWORD(SRWLock) = v4[21];
      v5 = -2147024322;
      if ( (int)SRWLock < 0 )
        v5 = (int)SRWLock;
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v4,
        v5,
        (int *)&SRWLock);
      (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    }
  }
}
