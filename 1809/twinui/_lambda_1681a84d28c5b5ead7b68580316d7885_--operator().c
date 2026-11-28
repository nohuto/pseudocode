/*
 * XREFs of _lambda_1681a84d28c5b5ead7b68580316d7885_::operator() @ 0x1802071DC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___::_ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___ @ 0x180207084 (wil--details--ScopeExitFn__lambda_1681a84d28c5b5ead7b68580316d7885___--_ScopeExitFn__lambda_1681.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1802092D0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802122E4 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_1681a84d28c5b5ead7b68580316d7885_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 264LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 272, v2, (v1 + 8) & -(__int64)(v1 != 0), v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3E8,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            (const char *)(unsigned int)v4);
      }
    }
  }
}
