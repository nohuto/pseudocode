/*
 * XREFs of CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x180022B8C
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180022CE0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180093980 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800230D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180023370 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18009389C (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     _lambda_04a6a94a78bd37d9e3ffe9176a102bf7_::operator() @ 0x180097A2C (_lambda_04a6a94a78bd37d9e3ffe9176a102bf7_--operator().c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18038976C (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___(
        struct IVirtualDesktop **this,
        struct IApplicationView *a2,
        _QWORD **a3)
{
  CVirtualDesktopVisibilityPolicy *v6; // rcx
  struct IVirtualDesktopCollection *v7; // r9
  struct IVirtualDesktop *v8; // r8
  struct IApplicationView *v9; // rdx
  int (*v10)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *); // rax
  int v11; // eax
  int v12; // ebx
  struct IVirtualDesktop *v13; // r14
  CVirtualDesktopVisibilityPolicy *v14; // rcx
  bool (*v15)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // rax
  char IsVisible; // al
  char v17; // bp
  int v18; // eax
  int v19; // eax
  struct IUnknown *v20; // rcx
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int updated; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v31; // [rsp+68h] [rbp+10h] BYREF
  struct IUnknown *v32; // [rsp+78h] [rbp+20h] BYREF

  v32 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, struct IUnknown **))(*(_QWORD *)a2 + 360LL))(a2, &v32) >= 0 )
  {
    if ( (unsigned int)SHIsSameObject(v32, (struct IUnknown *)a2) )
    {
      v22 = lambda_04a6a94a78bd37d9e3ffe9176a102bf7_::operator()(a3);
      v12 = v22;
      if ( v22 >= 0 )
      {
        updated = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[17]);
        v12 = updated;
        if ( updated >= 0 )
        {
          v26 = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree((CVirtualDesktopManager *)this, a2);
          v12 = v26;
          if ( v26 >= 0 )
            goto LABEL_14;
          v23 = (unsigned int)v26;
          v24 = 463LL;
        }
        else
        {
          v23 = (unsigned int)updated;
          v24 = 462LL;
        }
      }
      else
      {
        v23 = (unsigned int)v22;
        v24 = 461LL;
      }
    }
    else
    {
      v27 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, struct IApplicationView *, struct IUnknown *))(*(_QWORD *)this[12] + 96LL))(
              this[12],
              a2,
              v32);
      v12 = v27;
      if ( v27 >= 0 )
      {
        v28 = CVirtualDesktopManager::_UpdateViewVisibility((CVirtualDesktopManager *)this, a2, this[17]);
        v12 = v28;
        if ( v28 >= 0 )
          goto LABEL_14;
        v23 = (unsigned int)v28;
        v24 = 469LL;
      }
      else
      {
        v23 = (unsigned int)v27;
        v24 = 468LL;
      }
    }
    goto LABEL_35;
  }
  v6 = (CVirtualDesktopVisibilityPolicy *)(*a3)[12];
  v7 = (struct IVirtualDesktopCollection *)(*a3)[10];
  v8 = (struct IVirtualDesktop *)*a3[2];
  v9 = (struct IApplicationView *)*a3[1];
  v10 = *(int (**)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *))(*(_QWORD *)v6 + 56LL);
  if ( v10 == CVirtualDesktopVisibilityPolicy::OnViewAdded )
    v11 = CVirtualDesktopVisibilityPolicy::OnViewAdded(v6, v9, v8, v7);
  else
    v11 = ((__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *, struct IVirtualDesktopCollection *))v10)(
            v6,
            v9,
            v8,
            v7);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      489LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v11);
    v24 = 474LL;
LABEL_34:
    v23 = (unsigned int)v12;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v23);
    goto LABEL_14;
  }
  v13 = this[17];
  v14 = this[12];
  v15 = *(bool (**)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)v14 + 24LL);
  if ( v15 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(v14, a2, v13);
  else
    IsVisible = ((__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, struct IVirtualDesktop *))v15)(
                  v14,
                  a2,
                  v13);
  v17 = IsVisible;
  v18 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, bool))(*(_QWORD *)a2 + 96LL))(
          a2,
          2LL,
          IsVisible == 0);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      538LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v18);
  }
  else
  {
    if ( v17 )
    {
      v19 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v31);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x223,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v19,
          v29);
      }
      else if ( v31 )
      {
        (*(void (__fastcall **)(struct IVirtualDesktop *, struct IApplicationView *, struct IVirtualDesktop *))(*(_QWORD *)this[12] + 104LL))(
          this[12],
          a2,
          v13);
      }
    }
    v12 = 0;
  }
  if ( v12 < 0 )
  {
    v24 = 475LL;
    goto LABEL_34;
  }
LABEL_14:
  v20 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v20->Release)(v20);
  }
  return (unsigned int)v12;
}
