/*
 * XREFs of ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800544A4
 * Callers:
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800427D0 (-OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180052190 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800B5BE0 (-OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ @ 0x180129F40 (-_CreateAndFillPopup@CActivationErrorPopup@@AEAAJXZ.c)
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x18012FD80 (-Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_C.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x18013BF64 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18029BED0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ @ 0x18029D164 (-OnFramePositionChanged@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x18029D400 (-OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802A1B20 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802A5154 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ @ 0x1802A6918 (-_UnRegisterForHookService@ModalWindowExperienceManager@@AEAAXXZ.c)
 *     ?OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z @ 0x1802B6700 (-OnPositionChanged@NotesManager@@EEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802C8514 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@@Z @ 0x1802C9BF4 (-_FindFrameWrapper@NotesManager@@AEAAJPEAUIApplicationFrame@@AEAV-$ComPtr@UIApplicationFrameWrap.c)
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CBE18 (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802CE5D4 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802CFFCC (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802D049C (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IPopupWindow>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *a1 != *a2 )
  {
    v5 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = v2;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  }
  return a1;
}
