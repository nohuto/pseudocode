/*
 * XREFs of ?ForegroundViewChanged@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIApplicationView@@@Z @ 0x180043C30
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180022DF0 (-GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800230D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180053CF0 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopForegroundPolicy::ForegroundViewChanged(
        CVirtualDesktopForegroundPolicy *this,
        struct IVirtualDesktopManagerPrivate *a2,
        struct IVirtualDesktopSwitchAnimator *a3,
        struct IApplicationView *a4)
{
  __int64 (__fastcall *v8)(CVirtualDesktopManager *, struct IVirtualDesktop **); // rax
  int CurrentDesktopInternal; // eax
  unsigned int v10; // ebx
  CVirtualDesktopVisibilityPolicy *v11; // rcx
  char (__fastcall *v12)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *); // rax
  char IsVisible; // al
  struct IVirtualDesktop *v14; // rcx
  struct IUnknown *v15; // rcx
  int DesktopForView; // eax
  __int64 v18; // rdx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-30h]
  struct IVirtualDesktop *v21; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v22; // [rsp+38h] [rbp-18h] BYREF
  struct IVirtualDesktop *v23[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v25; // [rsp+70h] [rbp+20h] BYREF

  v23[1] = (struct IVirtualDesktop *)-2LL;
  if ( !*((_QWORD *)this + 5) )
  {
    v10 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)0x80010108LL);
    return v10;
  }
  v22 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, struct IUnknown **))(**((_QWORD **)this + 5) + 72LL))(*((_QWORD *)this + 5), &v22) < 0
    || (unsigned int)SHIsSameObject((struct IUnknown *)a4, v22) )
  {
    v21 = 0LL;
    v8 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IVirtualDesktop **))(*(_QWORD *)a2 + 216LL);
    if ( v8 == CVirtualDesktopManager::GetCurrentDesktopInternal )
      CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(a2, &v21);
    else
      CurrentDesktopInternal = v8(a2, &v21);
    v10 = CurrentDesktopInternal;
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        161LL,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
LABEL_11:
      v14 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_13;
    }
    v11 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 3);
    v12 = *(char (__fastcall **)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v11 + 24LL);
    if ( v12 == CVirtualDesktopVisibilityPolicy::IsVisible )
      IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v11, a4, v21);
    else
      IsVisible = v12(v11, a4, v21);
    if ( IsVisible )
    {
      v10 = 0;
      goto LABEL_11;
    }
    v23[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v23);
    DesktopForView = CVirtualDesktopForegroundPolicy::_FindDesktopForView(this, a4, v23);
    v10 = DesktopForView;
    if ( DesktopForView >= 0 )
    {
      v25 = 3;
      v19 = (*(__int64 (__fastcall **)(struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktop *, struct IVirtualDesktop *, int *))(*(_QWORD *)a2 + 264LL))(
              a2,
              v21,
              v23[0],
              &v25);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xA7,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)v19,
          v20);
      DesktopForView = (*(__int64 (__fastcall **)(struct IVirtualDesktopSwitchAnimator *, struct IVirtualDesktop *, bool))(*(_QWORD *)a3 + 24LL))(
                         a3,
                         v23[0],
                         v25 != 3);
      v10 = DesktopForView;
      if ( DesktopForView >= 0 )
        goto LABEL_19;
      v18 = 168LL;
    }
    else
    {
      v18 = 165LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)DesktopForView);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v23);
    goto LABEL_11;
  }
  v10 = 0;
LABEL_13:
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
  }
  return v10;
}
