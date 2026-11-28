/*
 * XREFs of _lambda_354eba07a18d83c3689e6c45e194f0d0_::operator() @ 0x1800C0244
 * Callers:
 *     wil::details::ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___::_ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___ @ 0x1800C0134 (wil--details--ScopeExitFn__lambda_354eba07a18d83c3689e6c45e194f0d0___--_ScopeExitFn__lambda_354e.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022A910 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_354eba07a18d83c3689e6c45e194f0d0_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 264LL);
  if ( (v2 & 0x10) != 0 && *(_QWORD *)(v1 + 96) && a1[8] )
  {
    v3 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 272, v2, (v1 + 8) & -(__int64)(v1 != 0));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3DA,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v3);
  }
}
