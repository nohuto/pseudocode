/*
 * XREFs of _lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator() @ 0x18025964C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___::_ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___ @ 0x180259414 (wil--details--ScopeExitFn__lambda_b0056bb5bcdfec49c588c30e2f33b173___--_ScopeExitFn__lambda_b005.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18025B580 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180263A18 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_b0056bb5bcdfec49c588c30e2f33b173_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  LIGHT_DISMISS_FLAGS v2; // edx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // r9
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(*(_QWORD *)a1 + 272LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
               (SingleViewLightDismissHelper *)(v1 + 280),
               v2,
               (ILightDismissNotification *)((v1 + 8) & -(__int64)(v1 != 0)),
               v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x3D9u,
            "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            v4);
      }
    }
  }
}
