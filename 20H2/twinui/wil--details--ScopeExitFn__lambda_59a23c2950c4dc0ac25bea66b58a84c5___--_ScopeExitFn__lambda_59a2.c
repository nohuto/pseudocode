/*
 * XREFs of wil::details::ScopeExitFn__lambda_59a23c2950c4dc0ac25bea66b58a84c5___::_ScopeExitFn__lambda_59a23c2950c4dc0ac25bea66b58a84c5___ @ 0x1801E27AC
 * Callers:
 *     _BadgeWindowController::UpdateBadgePositionAndShowCollapsed_::_1_::dtor$0 @ 0x1801E4F63 (_BadgeWindowController--UpdateBadgePositionAndShowCollapsed_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_59a23c2950c4dc0ac25bea66b58a84c5___::_ScopeExitFn__lambda_59a23c2950c4dc0ac25bea66b58a84c5___(
        __int64 *a1)
{
  __int64 v1; // rax
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 32LL))(*(_QWORD *)(v1 + 24));
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F2,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v2);
  }
}
