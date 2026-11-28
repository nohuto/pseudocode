/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18018EF88
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x18018C69C (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18018DBD0 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18018EEC4 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18018CBB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x18018CD90 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 */

__int64 __fastcall BadgeWindowController::UpdateBadgeState(__int64 a1, int a2)
{
  bool v2; // zf
  struct IApplicationView *v3; // rdx
  int v5; // ebx
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+34h] [rbp-24h]
  char v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = 0;
  v10 = 0;
  v2 = a2 == 1;
  v11 = 0;
  v3 = *(struct IApplicationView **)(a1 + 32);
  *(_OWORD *)v8 = 0LL;
  v12 = 100;
  if ( v2 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v8);
    if ( v5 < 0 )
    {
      v6 = 769LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(
           (BadgeWindowController *)a1,
           v3,
           (struct BadgePosition *)v8);
    if ( v5 < 0 )
    {
      v6 = 773LL;
      goto LABEL_4;
    }
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 24) + 96LL))(*(_QWORD *)(a1 + 24), v8);
  if ( v5 < 0 )
  {
    v6 = 775LL;
    goto LABEL_4;
  }
  return 0LL;
}
