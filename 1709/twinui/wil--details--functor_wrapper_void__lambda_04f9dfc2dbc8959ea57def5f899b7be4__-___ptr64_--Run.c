/*
 * XREFs of wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4__&___ptr64_::Run @ 0x180092880
 * Callers:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800927F0 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsApplicationPeopleExperienceHost @ 0x1800928A8 (IsApplicationPeopleExperienceHost.c)
 *     ?_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1803E4CF4 (-_GetLaunchPositionForPeoplePane@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicat.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_04f9dfc2dbc8959ea57def5f899b7be4______ptr64_::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  HRESULT LaunchPositionForPeoplePane; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 8);
  if ( IsApplicationPeopleExperienceHost(**(const wchar_t ***)v1) )
  {
    LaunchPositionForPeoplePane = CDesktopPositioner::_GetLaunchPositionForPeoplePane(
                                    *(CDesktopPositioner **)(v1 + 8),
                                    **(IApplicationView ***)(v1 + 16),
                                    **(IApplicationViewPosition ****)(v1 + 24));
    if ( LaunchPositionForPeoplePane < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x46Cu,
        "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        LaunchPositionForPeoplePane);
  }
  return 0LL;
}
