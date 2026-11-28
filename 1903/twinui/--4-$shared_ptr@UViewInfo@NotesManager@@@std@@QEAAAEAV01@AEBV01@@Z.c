/*
 * XREFs of ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8
 * Callers:
 *     ?OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000B050 (-OnIdleStateFlagsChanged@NotesManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1800A0C58 (-_FindViewInfoByFrame@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrame@@AEAV-$shared_ptr.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802CE8C4 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D3418 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D34E4 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D3594 (-_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shel.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802DC878 (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F9AC4 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802FAE24 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 *     ?_FocusOnNextView@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FB74C (-_FocusOnNextView@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_GetViewInfo@NotesManager@@AEAAJHAEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@@Z @ 0x1802FC948 (-_GetViewInfo@NotesManager@@AEAAJHAEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@@Z.c)
 *     ?_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ @ 0x1802FDCD8 (-_HandleResetActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJXZ.c)
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802FE8F0 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     ?_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FFA40 (-_OnViewDestroyed@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180300A80 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803026FC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::shared_ptr<NotesManager::ViewInfo> *__fastcall std::shared_ptr<NotesManager::ViewInfo>::operator=(
        std::shared_ptr<NotesManager::ViewInfo> *this,
        const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *_Right)
{
  __int64 v3; // rax
  std::_Ref_count_base *v4; // r8
  NotesManager::ViewInfo *v5; // r8
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v8; // [rsp+20h] [rbp-18h] BYREF

  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &v8,
    _Right);
  v4 = *(std::_Ref_count_base **)(v3 + 8);
  *(_QWORD *)(v3 + 8) = this->_Rep;
  this->_Rep = v4;
  v5 = *(NotesManager::ViewInfo **)v3;
  *(_QWORD *)v3 = this->_Ptr;
  Rep = v8._Rep;
  this->_Ptr = v5;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  return this;
}
