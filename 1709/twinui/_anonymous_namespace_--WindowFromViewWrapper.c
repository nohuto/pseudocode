/*
 * XREFs of _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000EE30 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1803191C0 (_anonymous_namespace_--GetMinimumSizeInEffectivePixels.c)
 *     _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180319264 (_anonymous_namespace_--GetMinimumSizeInRawPixels.c)
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x180319378 (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 *     ?HideNote@NotesManager@@EEAAJI@Z @ 0x180319BC0 (-HideNote@NotesManager@@EEAAJI@Z.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x18031A430 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     _anonymous_namespace_::MatchesWindow @ 0x18031A488 (_anonymous_namespace_--MatchesWindow.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x18031AAE0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z @ 0x180331CC0 (-_GetHWNDsFromViewInfo@NotesManager@@CAJAEBUViewInfo@1@PEAPEAUHWND__@@1@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1803322C8 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180333AF4 (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x180334C7C (-_NotifyWindowSizePositionChange@NotesManager@@AEAAJAEBV-$ComPtr@UIApplicationFrameWrapper@@@WRL.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1803371E8 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HWND__ *__fastcall anonymous_namespace_::WindowFromViewWrapper(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *viewWrapper)
{
  __int64 v2; // rdi
  unsigned int windowId; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  windowId = 0;
  clientWindowState.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  if ( viewWrapper->QueryInterface(viewWrapper, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState) >= 0
    && clientWindowState.ptr_->get_ClientWindow(clientWindowState.ptr_, &windowId) >= 0 )
  {
    v2 = (int)windowId;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
  return (HWND__ *)v2;
}
