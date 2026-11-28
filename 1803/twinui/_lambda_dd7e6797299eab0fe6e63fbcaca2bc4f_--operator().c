/*
 * XREFs of _lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator() @ 0x1803538E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___::Run @ 0x180354FF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e6797299eab0fe6e63fbcaca2bc4f___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1803521C0 (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803527EC (CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x180354828 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall lambda_dd7e6797299eab0fe6e63fbcaca2bc4f_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  UINT v6; // eax
  const char *v7; // r9
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2_(
         (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)((*(_QWORD *)(a1 + 8) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 8) != 0LL)),
         *(HSTRING *)(*(_QWORD *)a1 + 8LL));
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::DeleteNotification((struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)(*(_QWORD *)(a1 + 8) + 8LL));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1140LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
    v6 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage;
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage
      || (v6 = RegisterWindowMessageW(L"SoftLandingManager.CleanupPresenterMessage"),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::s_uiCleanupPresenterMessage = v6) != 0) )
    {
      v8 = PostImmersiveShellMessage(v6, (void *)*(unsigned int *)(a1 + 16));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1140LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v8);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x474,
               (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
               v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1140LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
