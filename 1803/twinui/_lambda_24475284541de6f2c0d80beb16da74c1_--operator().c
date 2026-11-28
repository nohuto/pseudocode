/*
 * XREFs of _lambda_24475284541de6f2c0d80beb16da74c1_::operator() @ 0x1801AF830
 * Callers:
 *     wil::details::ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___::_ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___ @ 0x1801AF708 (wil--details--ScopeExitFn__lambda_24475284541de6f2c0d80beb16da74c1___--_ScopeExitFn__lambda_2447.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x1801B16F0 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BD9F0 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_24475284541de6f2c0d80beb16da74c1_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 272LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 280, v2, (v1 + 8) & -(__int64)(v1 != 0), v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            995LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            (const char *)(unsigned int)v4);
      }
    }
  }
}
