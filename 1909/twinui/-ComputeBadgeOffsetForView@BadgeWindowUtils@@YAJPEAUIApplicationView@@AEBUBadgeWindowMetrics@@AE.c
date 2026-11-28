/*
 * XREFs of ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x1802008AC
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x1801FE008 (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1801FF0C0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801FF350 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA?AUCRect@Geometry@@I_NW4BadgeExpansionType@@AEBUBadgeWindowMetrics@@AEBU23@@Z @ 0x180200C4C (-MapExpandedRectToCollapsedRect@BadgeWindowUtils@@YA-AUCRect@Geometry@@I_NW4BadgeExpansionType@@.c)
 */

__int64 __fastcall BadgeWindowUtils::ComputeBadgeOffsetForView(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        unsigned int a5,
        int *a6)
{
  __int64 v10; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // r8
  __int128 *v15; // rax
  int v16; // eax
  int v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-2Ch] BYREF
  __int128 v19; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a6 = 0;
  v10 = *a1;
  v20 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 128))(a1, &v20);
  if ( v11 < 0 )
  {
    v12 = 34LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowutils.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, int *))(*a1 + 392))(a1, &v17);
  if ( v11 < 0 )
  {
    v12 = 37LL;
    goto LABEL_3;
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a1 + 232))(a1, &v18);
  if ( v11 < 0 )
  {
    v12 = 40LL;
    goto LABEL_3;
  }
  if ( a4 )
  {
    LOBYTE(v14) = v17 != 0;
    v15 = (__int128 *)BadgeWindowUtils::MapExpandedRectToCollapsedRect(&v19, v18, v14, a5, a2, a3);
  }
  else
  {
    v15 = &v19;
    v19 = *a3;
  }
  v19 = *v15;
  if ( v17 )
    v16 = v19 - v20;
  else
    v16 = DWORD2(v20) - DWORD2(v19);
  *a6 = v16;
  return 0LL;
}
