/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180291F70
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x180292494 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x180291B98 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_180291B98.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18029256C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x18029264C (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x180292910 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x180292A38 (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v1; // rsi
  int v3; // ebx
  enum tagCOWAIT_FLAGS v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  unsigned int v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = (CMessageDialogHelper **)((char *)this + 24);
  v8 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 3,
         (__int64 *)this,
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
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Start,
              v5,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v9);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(*v1, v4);
          if ( v3 >= 0 )
            *((_BYTE *)this + 32) = *((_DWORD *)*v1 + 20) == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Stop,
              v6,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v9);
        }
      }
    }
  }
  return (unsigned int)v3;
}
