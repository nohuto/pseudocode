/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802A72B0
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802A7378 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18014E98C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18014E98C.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18014F528 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802A7454 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802A7544 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802A766C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v1; // rsi
  int v3; // ebx
  enum tagCOWAIT_FLAGS v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CMessageDialogHelper **)((char *)this + 24);
  v8 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 3,
         this,
         &v8);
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
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddDialogDisplayed_Start, v5);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(*v1, v4);
          if ( v3 >= 0 )
            *((_BYTE *)this + 32) = *((_DWORD *)*v1 + 20) == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&LockScreen_AddDialogDisplayed_Stop, v6);
        }
      }
    }
  }
  return (unsigned int)v3;
}
