/*
 * XREFs of ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764
 * Callers:
 *     ?GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z @ 0x1802C2E20 (-GetNotesThumbnailForPenWorkspace@NotesManager@@EEAAJPEAIPEAPEAE@Z.c)
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x1802C35D0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802C3C10 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x1802C3F30 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802C44E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802C58C0 (-RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z.c)
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802C5F90 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802C6060 (-SetFocusToPreviousView@NotesManager@@EEAAJXZ.c)
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802C6130 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 *     ?SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z @ 0x1802C65C0 (-SetThumbnailImageForTaskSwitcher@NotesManager@@EEAAJPEAUIWICBitmapSource@@@Z.c)
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802C66A0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     ?ShowNote@NotesManager@@EEAAJI@Z @ 0x1802C68E0 (-ShowNote@NotesManager@@EEAAJI@Z.c)
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802D8D60 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?UnRegisterCallback@NotesManager@@EEAAJK@Z @ 0x1802D8ED0 (-UnRegisterCallback@NotesManager@@EEAAJK@Z.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802D97D8 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DDA90 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DF5D8 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802E12C8 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802E1960 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180049BC0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 33) = 0;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}
