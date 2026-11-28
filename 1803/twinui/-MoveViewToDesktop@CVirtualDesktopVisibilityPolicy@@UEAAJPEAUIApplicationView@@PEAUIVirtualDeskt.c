/*
 * XREFs of ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800957F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z @ 0x180023330 (-CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopVisibilityPolicy::MoveViewToDesktop(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !CVirtualDesktopVisibilityPolicy::CanViewMoveDesktops(this, a2) )
  {
    v6 = -2147024809;
    v7 = 106LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  *(GUID *)v10 = GUID_NULL;
  if ( a3 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, int *))(*(_QWORD *)a3 + 32LL))(a3, v10);
    if ( v6 < 0 )
    {
      v7 = 112LL;
      goto LABEL_14;
    }
    v8 = *(_QWORD *)v10 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)v10 == 0x4658059A45DB96FFLL )
      v8 = *(_QWORD *)&v10[2] - 0x1012647F7CCD4687LL;
    if ( !v8 )
    {
      v6 = -2147024809;
      v7 = 116LL;
      goto LABEL_14;
    }
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 208LL))(a2, v10);
  if ( v6 < 0 )
  {
    v7 = 120LL;
    goto LABEL_14;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 2) + 56LL))(
         *((_QWORD *)this + 2),
         a2);
  if ( v6 < 0 )
  {
    v7 = 121LL;
    goto LABEL_14;
  }
  return (unsigned int)v6;
}
