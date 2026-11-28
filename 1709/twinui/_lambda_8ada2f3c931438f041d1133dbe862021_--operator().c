/*
 * XREFs of _lambda_8ada2f3c931438f041d1133dbe862021_::operator() @ 0x18040120C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021___::Run @ 0x180402930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8ada2f3c931438f041d1133dbe862021___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?PostImmersiveShellMessage@@YAJIPEAX@Z @ 0x1803FFB50 (-PostImmersiveShellMessage@@YAJIPEAX@Z.c)
 *     CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___ @ 0x180400654 (CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156___.c)
 *     ?DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING_NOTIFICATION@2345@@Z @ 0x180402188 (-DeleteNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEAUSOFTLANDING.c)
 */

__int64 __fastcall lambda_8ada2f3c931438f041d1133dbe862021_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        tagRECT *a4)
{
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v8; // eax
  UINT v9; // eax
  const char *v10; // r9
  HRESULT v11; // eax
  void *retaddr; // [rsp+78h] [rbp+0h]

  v5 = CreateAndShowNotification__lambda_df41069a2f2ae16733351fd79071c156_(
         (const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)((*(_QWORD *)(a1 + 8) + 8LL) & -(__int64)(*(_QWORD *)(a1 + 8) != 0LL)),
         *(HSTRING__ **)(*(_QWORD *)a1 + 8LL),
         (HWND__ *)-*(_QWORD *)(a1 + 8),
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x474u,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v5);
    return v6;
  }
}
