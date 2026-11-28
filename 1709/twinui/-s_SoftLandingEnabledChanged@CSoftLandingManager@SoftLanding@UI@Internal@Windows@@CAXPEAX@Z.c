/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1800E7950
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800E7990 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1803F6AE4 (-InternalRelease@-$ComPtr@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@@WRL@Microsoft@@.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804047EC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(
        Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter> *pvContext)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *ptr; // rcx
  HRESULT v3; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsSoftLandingEnabled(1) )
    goto LABEL_3;
  ptr = pvContext[21].ptr_;
  if ( !ptr )
    goto LABEL_3;
  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(ptr);
  v3 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter>::InternalRelease(pvContext + 21);
LABEL_3:
    v3 = 0;
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x62u,
    "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
    v4);
LABEL_4:
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x53u, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v3);
}
