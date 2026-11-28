/*
 * XREFs of ?_PositionChangingTimerCallback@NotesManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1802FFE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UINotesManager@@UIApplicationFrameEventHandler@@UIImmersiveWindowMessageNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveLayoutChanges@@UIApplicationStateChangeHandler@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180037CC0.c)
 *     ?_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ @ 0x1802FDC3C (-_HandlePositionChangingTimerReturn@NotesManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall NotesManager::_PositionChangingTimerCallback(
        _TP_CALLBACK_INSTANCE *__formal,
        NotesManager *pContext,
        _TP_TIMER *a3)
{
  if ( pContext )
    _InterlockedIncrement(&pContext->refcount_);
  NotesManager::_HandlePositionChangingTimerReturn(pContext);
  if ( pContext )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>::Release(pContext);
}
