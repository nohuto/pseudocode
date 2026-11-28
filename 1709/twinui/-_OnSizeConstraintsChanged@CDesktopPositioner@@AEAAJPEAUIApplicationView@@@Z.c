/*
 * XREFs of ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18004167C
 * Callers:
 *     ?OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043020 (-OnApplicationViewChanged@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHAN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCo_ea_180041180.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x180042CA0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDesktopPositioner::_OnSizeConstraintsChanged(CDesktopPositioner *this, IApplicationView *pView)
{
  bool v4; // si
  HRESULT v5; // eax
  HRESULT v6; // ebx
  __int64 (*v7)(void); // rax
  SHELL_POSITIONER_TYPE CurrentPositioner; // eax
  tagSIZE v9; // rcx
  HRESULT v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // edx
  int cx; // eax
  int cy; // r8d
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *ptr; // rcx
  void (*Release)(void); // rax
  IImmersiveMonitor *v18; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IPrivilegedOperationsConsumer> *v20; // rcx
  HRESULT (__fastcall *ResizeView)(IBasicPositioner *, IApplicationView *, tagSIZE, tagSIZE); // rax
  int v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  unsigned int v25; // edx
  tagSIZE newSize; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPos; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-40h] BYREF
  tagSIZE minSize; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h]
  tagSIZE maxSize; // [rsp+58h] [rbp-28h] BYREF
  tagRECT rcPos; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v30 = -2LL;
  v4 = 0;
  newSize = 0LL;
  v5 = pView->GetPositionerPriority(pView, (IShellPositionerPriority **)&newSize);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x627u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newSize);
  }
  else
  {
    v7 = *(__int64 (**)(void))(**(_QWORD **)&newSize + 24LL);
    if ( (char *)v7 == (char *)PositionerPriority::GetCurrentPositioner )
      CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(PositionerPriority **)&newSize);
    else
      CurrentPositioner = (unsigned int)v7();
    v4 = CurrentPositioner == SPT_DESKTOP;
    v9 = newSize;
    if ( newSize )
    {
      newSize = 0LL;
      (*(void (__fastcall **)(tagSIZE))(**(_QWORD **)&v9 + 16LL))(v9);
    }
    v6 = 0;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x62Fu,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v6);
    return (unsigned int)v6;
  }
  if ( v4 )
  {
    spMonitor.ptr_ = 0LL;
    v10 = pView->GetMonitor(pView, (IImmersiveMonitor **)&spMonitor);
    v6 = v10;
    if ( v10 < 0 )
    {
      v25 = 1587;
    }
    else
    {
      v10 = pView->GetSizeConstraints(pView, spMonitor.ptr_, &minSize, &maxSize);
      v6 = v10;
      if ( v10 >= 0 )
      {
        spPos.ptr_ = 0LL;
        v11 = pView->GetPosition(pView, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&spPos);
        v6 = v11;
        if ( v11 < 0 )
        {
          v23 = v11;
          v24 = 1594;
        }
        else
        {
          v12 = spPos.ptr_->GetRect(spPos.ptr_, &rcPos);
          v6 = v12;
          if ( v12 < 0 )
          {
            v23 = v12;
            v24 = 1597;
          }
          else
          {
            v13 = rcPos.bottom - rcPos.top;
            cx = rcPos.right - rcPos.left;
            if ( minSize.cx > rcPos.right - rcPos.left )
              cx = minSize.cx;
            newSize.cx = cx;
            cy = rcPos.bottom - rcPos.top;
            if ( minSize.cy > v13 )
              cy = minSize.cy;
            newSize.cy = cy;
            if ( cy == v13 && cx == rcPos.right - rcPos.left
              || ((v20 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IDesktopPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IDragDropViewCreationHandler,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IApplicationViewChangeListener,ITabletModeChangeListener,IPrivilegedOperationsConsumer>,
                   ResizeView = this->ResizeView,
                   (char *)ResizeView != (char *)CDesktopPositioner::ResizeView)
                ? (v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ResizeView)(
                           v20,
                           pView,
                           newSize,
                           newSize))
                : (v22 = CDesktopPositioner::ResizeView((CDesktopPositioner *)v20, pView, newSize, newSize)),
                  v6 = v22,
                  v22 >= 0) )
            {
              v6 = 0;
              goto LABEL_20;
            }
            v23 = v22;
            v24 = 1605;
          }
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v24,
          "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          v23);
LABEL_20:
        ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase> *)spPos.ptr_;
        if ( spPos.ptr_ )
        {
          spPos.ptr_ = 0LL;
          Release = (void (*)(void))ptr->Release;
          if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>::Release(ptr);
          else
            Release();
        }
        goto LABEL_23;
      }
      v25 = 1591;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v25,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      v10);
LABEL_23:
    v18 = spMonitor.ptr_;
    if ( spMonitor.ptr_ )
    {
      spMonitor.ptr_ = 0LL;
      v18->Release(v18);
    }
    return (unsigned int)v6;
  }
  return 0LL;
}
