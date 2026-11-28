/*
 * XREFs of ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800230D0
 * Callers:
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x180022B8C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 *     ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180023660 (-IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180043C30 (-ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1803812C0 (-IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtua.c)
 * Callees:
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180023710 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CVirtualDesktopVisibilityPolicy::IsVisible(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int v5; // eax
  int v6; // eax
  __int64 (__fastcall *v7)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int ID; // eax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  int v17; // [rsp+24h] [rbp-34h] BYREF
  struct _GUID v18; // [rsp+28h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-20h] BYREF
  __int64 v20; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 216LL))(a2, &v16);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v5,
      v16);
  }
  else if ( !v16 )
  {
    return 1;
  }
  v6 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v17);
  if ( v6 >= 0 )
  {
    if ( !v17 )
      goto LABEL_5;
    return 1;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x33,
    (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
    (const char *)(unsigned int)v6,
    v16);
LABEL_5:
  v7 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v7 == CVirtualDesktop::GetID )
    ID = CVirtualDesktop::GetID(a3, &v18);
  else
    ID = v7(a3, &v18);
  if ( ID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)ID,
      v16);
    return 0;
  }
  else
  {
    v9 = *(_QWORD *)&v18.Data1 - 0x4658059A45DB96FFLL;
    if ( *(_QWORD *)&v18.Data1 == 0x4658059A45DB96FFLL )
      v9 = *(_QWORD *)v18.Data4 - 0x1012647F7CCD4687LL;
    if ( !v9 )
      return 1;
    v10 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v19);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
        (const char *)(unsigned int)v10,
        v16);
    }
    else
    {
      v11 = v19 - 0x4CF966F2C2DDEA68LL;
      if ( v19 == 0x4CF966F2C2DDEA68LL )
        v11 = v20 + 0x534404FF02E49B7ELL;
      if ( !v11 )
        return 1;
      v12 = v19 - 0x4AB24DE3BB64D5B7LL;
      if ( v19 == 0x4AB24DE3BB64D5B7LL )
        v12 = v20 + 0x235851FE89248358LL;
      if ( !v12 )
        return 1;
      v13 = v19 - 0x45D551C0B4620C71LL;
      if ( v19 == 0x45D551C0B4620C71LL )
        v13 = v20 + 0xC8183C556F22755LL;
      if ( !v13 )
        return 1;
      v14 = v19 - *(_QWORD *)&v18.Data1;
      if ( v19 == *(_QWORD *)&v18.Data1 )
        v14 = v20 - *(_QWORD *)v18.Data4;
      if ( !v14 )
        return 1;
    }
    return 0;
  }
}
