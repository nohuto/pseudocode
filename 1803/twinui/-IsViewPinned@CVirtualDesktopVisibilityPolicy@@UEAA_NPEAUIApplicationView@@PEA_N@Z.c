/*
 * XREFs of ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180023250
 * Callers:
 *     ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180021D60 (-ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsViewPinned(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        bool *a3)
{
  char v4; // bl
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v12[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  if ( a3 )
    *a3 = 0;
  *(_QWORD *)v12 = 0LL;
  v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 200LL))(a2, v12);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x111,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5,
      v12[0]);
    v7 = v13;
    v6 = *(_QWORD *)v12;
  }
  else
  {
    v6 = *(_QWORD *)v12;
    v7 = v13;
    v8 = *(_QWORD *)v12 - 0x4AB24DE3BB64D5B7LL;
    if ( *(_QWORD *)v12 == 0x4AB24DE3BB64D5B7LL )
      v8 = v13 + 0x235851FE89248358LL;
    if ( a3 )
      *a3 = v8 == 0;
  }
  v9 = v6 - 0x4CF966F2C2DDEA68LL;
  if ( v6 == 0x4CF966F2C2DDEA68LL )
    v9 = v7 + 0x534404FF02E49B7ELL;
  if ( !v9 )
    return 1;
  v10 = v6 - 0x4AB24DE3BB64D5B7LL;
  if ( !v10 )
    v10 = v7 + 0x235851FE89248358LL;
  if ( !v10 )
    return 1;
  return v4;
}
