/*
 * XREFs of _lambda_354eba07a18d83c3689e6c45e194f0d0_::operator() @ 0x1800BBB84
 * Callers:
 *     wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___ @ 0x1800BBA74 (wil--details--ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___--_ScopeExitFn__lambda_354e.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022BF0C (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_354eba07a18d83c3689e6c45e194f0d0_::operator()(_BYTE *a1)
{
  SingleViewLightDismissHelper *v1; // r10
  LIGHT_DISMISS_FLAGS v2; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // r9
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(SingleViewLightDismissHelper **)a1;
  v2 = *(_DWORD *)(*(_QWORD *)a1 + 264LL);
  if ( (v2 & 0x10) != 0 )
  {
    ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v1[6]._lightDismissProvider.ptr_;
    if ( ptr )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
               v1 + 17,
               v2,
               (ILightDismissNotification *)((unsigned __int64)&v1->_dwLightDismissCookie & -(__int64)(v1 != 0LL)),
               ptr);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x3DAu,
            "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            v4);
      }
    }
  }
}
