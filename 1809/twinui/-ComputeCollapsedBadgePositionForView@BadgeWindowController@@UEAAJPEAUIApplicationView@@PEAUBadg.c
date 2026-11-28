/*
 * XREFs of ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E7100
 * Callers:
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1801E72F0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x1801E92E4 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z @ 0x1801E4E80 (-ConvertToPhysicalMetrics@BadgeWindowMetrics@@QEAAXI@Z.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801E7788 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x1801E9810 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 */

__int64 __fastcall BadgeWindowController::ComputeCollapsedBadgePositionForView(
        BadgeWindowController *this,
        struct IApplicationView *a2,
        struct BadgePosition *a3)
{
  __int128 v6; // xmm0
  struct BadgeWindowUtils::WindowPosition *v7; // r8
  int TargetViewPosition; // ebx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 *v11; // rcx
  int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // ecx
  __int128 v19; // xmm0
  int v20; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v21[3]; // [rsp+34h] [rbp-55h] BYREF
  __int128 v22; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v23[6]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v24; // [rsp+80h] [rbp-9h] BYREF
  __int128 v25; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v26[4]; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  memset_0(&v25, 0, 0x20uLL);
  v26[0] = 0;
  v26[1] = 0;
  LOBYTE(v26[2]) = 0;
  v26[3] = 100;
  *(_OWORD *)a3 = 0LL;
  v6 = *(_OWORD *)v26;
  v26[0] = 100;
  v25 = 0LL;
  *((_OWORD *)a3 + 1) = v6;
  TargetViewPosition = BadgeWindowUtils::GetTargetViewPosition(a2, (struct IApplicationView *)&v25, v7);
  if ( TargetViewPosition < 0 )
  {
    v9 = 190LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)TargetViewPosition);
    return (unsigned int)TargetViewPosition;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)this + 3) + 56LL))(*((_QWORD *)this + 3), v23);
  BadgeWindowMetrics::ConvertToPhysicalMetrics((BadgeWindowMetrics *)v23, v26[0]);
  v11 = (__int64 *)*((_QWORD *)this + 7);
  v20 = 0;
  v12 = v23[0];
  v13 = *v11;
  *(_QWORD *)&v22 = v23[0];
  v24 = v25;
  v14 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, __int128 *, int *))(v13 + 32))(
          v11,
          a2,
          &v25,
          &v20);
  if ( v14 >= 0 )
  {
    v15 = v20;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x342,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v14);
    v15 = (signed int)(136 * v26[0]) / 100;
    v20 = v15;
  }
  v16 = (unsigned int)(DWORD1(v22) + DWORD1(v24));
  DWORD2(v24) = DWORD2(v25) - v15;
  HIDWORD(v24) = DWORD1(v22) + DWORD1(v24);
  LODWORD(v24) = DWORD2(v25) - v15 - v12;
  v22 = v24;
  TargetViewPosition = BadgeWindowController::EnsureValidBadgeRect(v16, a2, &v22, &v24);
  if ( TargetViewPosition < 0 )
  {
    v9 = 210LL;
    goto LABEL_3;
  }
  TargetViewPosition = (*(__int64 (__fastcall **)(struct IApplicationView *, _DWORD *))(*(_QWORD *)a2 + 392LL))(a2, v21);
  if ( TargetViewPosition < 0 )
  {
    v9 = 214LL;
    goto LABEL_3;
  }
  v17 = v21[0];
  if ( v21[0] )
  {
    v18 = DWORD2(v25) + v25 - v24;
    LODWORD(v24) = DWORD2(v25) + v25 - DWORD2(v24);
    DWORD2(v24) = v18;
  }
  v19 = v24;
  *((_DWORD *)a3 + 7) = v26[0];
  *((_DWORD *)a3 + 4) = 0;
  *((_BYTE *)a3 + 24) = v17 != 0;
  result = 0LL;
  *(_OWORD *)a3 = v19;
  return result;
}
