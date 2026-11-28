/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803CCD50
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B520 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803DC64C (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(
        Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *pvContext)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  HRESULT v3; // eax
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsSoftLandingEnabled(1) )
  {
    ptr = pvContext[21].ptr_;
    if ( ptr )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(ptr);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 0x62u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v3);
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(pvContext + 21);
    }
  }
  v4 = 0;
LABEL_7:
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x53u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v4);
}
