/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022CE0
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022E30 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x180022B8C (CVirtualDesktopManager--_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___.c)
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180043E80 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2)
{
  struct IVirtualDesktop *v2; // r8
  CVirtualDesktopCollection *v4; // rcx
  bool (__fastcall *v5)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *); // rax
  bool v6; // al
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v11; // [rsp+28h] [rbp-20h]
  struct IVirtualDesktop **v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v14; // [rsp+50h] [rbp+8h] BYREF
  struct IVirtualDesktop *v15; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct IVirtualDesktop *)*((_QWORD *)this + 16);
  v4 = (CVirtualDesktopCollection *)*((_QWORD *)this + 9);
  v14 = a2;
  v15 = v2;
  v5 = *(bool (__fastcall **)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CVirtualDesktopCollection::ContainsVirtualDesktop )
    v6 = CVirtualDesktopCollection::ContainsVirtualDesktop(v4, v2);
  else
    v6 = v5(v4, v2);
  if ( !v6 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      486LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      481LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v8);
    return v8;
  }
  v11 = &v14;
  *(_QWORD *)v10 = (char *)this - 8;
  v12 = &v15;
  v7 = CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___(
         (struct IVirtualDesktop **)this - 1,
         v14,
         (_QWORD **)v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      492LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v7);
  if ( (v8 & 0x80000000) != 0 )
    goto LABEL_10;
  return v8;
}
