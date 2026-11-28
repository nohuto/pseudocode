/*
 * XREFs of ??1?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802DC7FC
 * Callers:
 *     ??1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCAB0 (--1CloseNotesApplicationActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCC5C (--1GetNotesThumbnailForPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1HideNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCDE8 (--1HideNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCE6C (--1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCEE4 (--1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DCF10 (--1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD280 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD3B4 (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD3E0 (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD438 (--1SetNotesThumbnail@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD464 (--1SetThumbnailImageForTaskSwitcher@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD4BC (--1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD4E8 (--1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD56C (--1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ShowNote@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD5C4 (--1ShowNote@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1TrySetSize@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD6F8 (--1TrySetSize@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD750 (--1UnRegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD7A8 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ??1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD7D4 (--1ViewDestroyedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802DC838 (--1-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1802DC838.c)
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180303804 (-reset@-$shared_object@V-$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Para_ea_180303804.c)
 */

void __fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 304);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
