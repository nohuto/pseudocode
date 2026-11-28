/*
 * XREFs of ?TransitionToDesktopMode@VirtualDesktopTabletModePolicy@@AEAAJPEAUIAppLayout@@@Z @ 0x18044A8EC
 * Callers:
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x180071700 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 *     ?TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z @ 0x18044A860 (-TabletModePositionerControlLost@VirtualDesktopTabletModePolicy@@UEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180021210 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopTabletModePolicy::TransitionToDesktopMode(
        VirtualDesktopTabletModePolicy *this,
        IAppLayout *tabletModeLayout)
{
  IVirtualDesktop *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned __int64 v8; // rdi
  IVirtualDesktopVisibilityPolicy *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktop> assignedDesktop; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> desktopToSwitchTo; // [rsp+40h] [rbp-31h] BYREF
  unsigned __int64 activationTimestamp; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-21h] BYREF
  APP_LAYOUT_ENUM_ITEM layoutItem; // [rsp+60h] [rbp-11h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17[1] = -2LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_suspendedModifications);
  ptr = this->m_desktopModeVirtualDesktop.ptr_;
  activationTimestamp = (unsigned __int64)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&activationTimestamp);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->m_desktopModeVirtualDesktop);
  if ( tabletModeLayout )
  {
    assignedDesktop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assignedDesktop);
    v5 = ((__int64 (__fastcall *)(IAppLayout *, _QWORD, __int64))tabletModeLayout->GetItemEnumEx)(
           tabletModeLayout,
           0LL,
           1LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 89;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assignedDesktop);
      goto LABEL_23;
    }
    v8 = 0LL;
    while ( assignedDesktop.ptr_->IsViewVisible(assignedDesktop.ptr_, (IApplicationView *)1, (int *)&layoutItem.pImmApp) >= 0 )
    {
      desktopToSwitchTo.ptr_ = 0LL;
      v9 = this->m_virtualDesktopVisibilityPolicy.ptr_;
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&desktopToSwitchTo);
      if ( v9->GetAssignedDesktop(
             v9,
             *(IApplicationView **)&layoutItem.rcLayout.left,
             this->m_virtualDesktops.ptr_,
             &desktopToSwitchTo.ptr_) >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&layoutItem.rcLayout.left + 160LL))(
                *(_QWORD *)&layoutItem.rcLayout.left,
                v17);
        if ( v10 >= 0 )
        {
          if ( v17[0] > v8 )
          {
            v8 = v17[0];
            Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(
              (Microsoft::WRL::ComPtr<IVirtualDesktop> *)&activationTimestamp,
              &desktopToSwitchTo);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x64u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
            v10);
        }
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&desktopToSwitchTo);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assignedDesktop);
    v5 = ((__int64 (__fastcall *)(IAppLayout *, _QWORD, __int64))tabletModeLayout->GetItemEnumEx)(
           tabletModeLayout,
           0LL,
           1LL);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 111;
      goto LABEL_14;
    }
    ptr = (IVirtualDesktop *)activationTimestamp;
    while ( assignedDesktop.ptr_->IsViewVisible(assignedDesktop.ptr_, (IApplicationView *)1, (int *)&layoutItem.pImmApp) >= 0 )
      this->m_virtualDesktopManager.ptr_->MoveViewToDesktopInternal(
        this->m_virtualDesktopManager.ptr_,
        *(IApplicationView **)&layoutItem.rcLayout.left,
        ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assignedDesktop);
  }
  v11 = this->m_virtualDesktopManager.ptr_->PlaceOrphanedViewsInternal(this->m_virtualDesktopManager.ptr_, ptr);
  v6 = v11;
  if ( v11 >= 0 )
  {
    v12 = this->m_virtualDesktopManager.ptr_->SwitchDesktopInternal(this->m_virtualDesktopManager.ptr_, ptr);
    v6 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7Au,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x78u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      v11);
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&activationTimestamp);
  return v6;
}
