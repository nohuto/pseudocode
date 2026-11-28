/*
 * XREFs of _lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator() @ 0x1803D8FFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___::Run @ 0x1803DA6E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1803D7888 (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803D7E88 (CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x1803D9FA4 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator()(
        __int64 a1,
        __int64 a2,
        HWND__ *a3,
        tagRECT *a4)
{
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v8; // eax
  UINT v9; // eax
  const char *v10; // r9
  HRESULT v11; // eax
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2_(
         (const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL),
         *(HSTRING__ **)(*(_QWORD *)a1 + 8LL),
         a3,
         a4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x474u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v8);
    v9 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v9 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v9) != 0) )
    {
      v11 = PostImmersiveShellMessage(v9, *(unsigned int *)(a1 + 16));
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x474u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v11);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x474u,
               "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x474u, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v5);
    return v6;
  }
}
