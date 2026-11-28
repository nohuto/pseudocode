/*
 * XREFs of ?s_SoftLandingEnabledChanged@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@CAXPEAX@Z @ 0x1803D1EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C280 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803D09E8 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803E17DC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 */

void __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged(void *a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !IsSoftLandingEnabled(1) )
  {
    v2 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)*((_QWORD *)a1 + 21);
    if ( v2 )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v2);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v3);
        goto LABEL_7;
      }
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)a1 + 21);
    }
  }
  v4 = 0;
LABEL_7:
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x53,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v4);
}
