/*
 * XREFs of ?ShellTargetChanged@JointDivider@@UEAAJPEAUIApplicationView@@@Z @ 0x1804354F0
 * Callers:
 *     ?AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z @ 0x180434ED0 (-AppLayoutChanged@JointDivider@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180028768 (-IsPPIEdition@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointDivider::ShellTargetChanged(
        JointDivider *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *view)
{
  CWRLImpWndProc<JointDivider>_vtbl *v4; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  CWRLImpWndProc<JointDivider>_vtbl *v7; // rbx
  HRESULT v8; // eax
  IAppLayoutItem *ptr; // rbx
  IAppLayoutItem *v11; // rbx
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> itemView; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemRight; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> itemLeft; // [rsp+68h] [rbp+38h] BYREF

  *(_DWORD *)&this->gap20 = 0;
  if ( this->CWRLImpWndProc<JointDivider>::__vftable
    && view
    && !IsPPIEdition()
    && (*((unsigned int (__fastcall **)(CWRLImpWndProc<JointDivider>_vtbl *))this->v_WndProc + 9))(this->CWRLImpWndProc<JointDivider>::__vftable) > 1
    && (*((unsigned int (__fastcall **)(CWRLImpWndProc<JointDivider>_vtbl *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *))this->v_WndProc
        + 23))(
         this->CWRLImpWndProc<JointDivider>::__vftable,
         view) )
  {
    itemLeft.ptr_ = 0LL;
    v4 = this->CWRLImpWndProc<JointDivider>::__vftable;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
    v5 = (*((__int64 (__fastcall **)(CWRLImpWndProc<JointDivider>_vtbl *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))v4->v_WndProc
          + 13))(
           v4,
           0LL,
           5LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemLeft);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x92u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v5);
LABEL_10:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
      return v6;
    }
    itemRight.ptr_ = 0LL;
    v7 = this->CWRLImpWndProc<JointDivider>::__vftable;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    v8 = (*((__int64 (__fastcall **)(CWRLImpWndProc<JointDivider>_vtbl *, __int64, __int64, GUID *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))v7->v_WndProc
          + 13))(
           v7,
           1LL,
           5LL,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           &itemRight);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x95u,
        "shell\\twinui\\tabletmode\\lib\\jointdivider.cpp",
        v8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
      goto LABEL_10;
    }
    itemView.ptr_ = 0LL;
    ptr = itemLeft.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    if ( ptr->GetView(ptr, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&itemView.ptr_) >= 0
      && (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)itemView.ptr_,
                         view) )
    {
      *(_DWORD *)&this->gap20 = 1;
    }
    else
    {
      v11 = itemRight.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
      if ( v11->GetView(v11, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&itemView.ptr_) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject_4(
                             (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)itemView.ptr_,
                             view) )
          *(_DWORD *)&this->gap20 = 2;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemRight);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemLeft);
  }
  InvalidateRect(
    (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>::ITabletModeChrome::IUnknown::__vftable,
    0LL,
    1);
  return 0LL;
}
