/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802C3960
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802C3A28 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18016A4D8 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18016A4D8.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18016B058 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3B00 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3BF0 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3D18 (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  Microsoft::WRL::ComPtr<CMessageDialogHelper> *p_spDialog; // rsi
  int v3; // ebx
  tagCOWAIT_FLAGS v4; // edx
  const _GUID *v5; // r8
  const _GUID *v6; // r8
  int v8; // [rsp+30h] [rbp+8h] BYREF

  p_spDialog = &this->_spDialog;
  v8 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> >)&this->_spDialog,
         &this->_hwndOwner,
         (CMessageDialogHelper::ActivationType *)&v8);
  if ( v3 >= 0 )
  {
    v3 = CLockScreenConsentDialog::_SetDialogTitle(this);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v3 >= 0 )
      {
        v3 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddDialogDisplayed_Start, v5);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(p_spDialog->ptr_, v4);
          if ( v3 >= 0 )
            this->_fBlocked = p_spDialog->ptr_->_uiButtonIndexClicked == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &LockScreen_AddDialogDisplayed_Stop, v6);
        }
      }
    }
  }
  return (unsigned int)v3;
}
