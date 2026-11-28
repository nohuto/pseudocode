/*
 * XREFs of ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180449E20
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180448040 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180449DA0 (-SwitchDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x1800211C8 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180446F30 (--1VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ?StartActivity@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x180448610 (-StartActivity@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180448D88 (-Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDe.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::SwitchDesktopInternal(
        CVirtualDesktopManager *this,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pDesktop)
{
  IAppLayoutItem **p_spCurrentDesktop; // r14
  bool v5; // r8
  unsigned int v7; // ebx
  unsigned int v8; // edx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // esi
  IObjectArray *v13; // rbx
  HRESULT updated; // eax
  unsigned int v15; // edx
  IAppLayoutItem *v16; // rbx
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  IAppLayoutItem *cViews; // [rsp+38h] [rbp-D0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v22; // [rsp+48h] [rbp-C0h] BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  activity.__vftable = (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity_vtbl *)-2LL;
  p_spCurrentDesktop = (IAppLayoutItem **)&this->_spCurrentDesktop;
  if ( (unsigned int)SHIsSameObject_4(
                       pDesktop,
                       (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spCurrentDesktop.ptr_) )
    return 0LL;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "VirtualDesktopSwitchedActivity",
    v5);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder);
  if ( !this->_cSuspensions )
  {
    if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(
            this->_spDesktopCollection.ptr_,
            (IVirtualDesktop *)pDesktop) )
    {
      v7 = -2147024809;
      v8 = 230;
      goto LABEL_9;
    }
    if ( !this->_spViewCollection.ptr_ )
    {
      v7 = -2147417848;
      v8 = 231;
      goto LABEL_9;
    }
    v22.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    v10 = ptr->GetViews(ptr, &v22.ptr_);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = v22.ptr_->GetCount(v22.ptr_, (unsigned int *)&spViewArray);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v12 = 0;
        if ( LODWORD(spViewArray.ptr_) )
        {
          while ( 1 )
          {
            cViews = 0LL;
            v13 = v22.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
            updated = v13->GetAt(v13, v12, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&cViews);
            v7 = updated;
            if ( updated < 0 )
              break;
            updated = CVirtualDesktopManager::_UpdateViewVisibility(
                        this,
                        (IApplicationView *)cViews,
                        (IVirtualDesktop *)pDesktop);
            v7 = updated;
            if ( updated < 0 )
            {
              v15 = 242;
              goto LABEL_22;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
            if ( ++v12 >= LODWORD(spViewArray.ptr_) )
              goto LABEL_23;
          }
          v15 = 241;
LABEL_22:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v15,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            updated);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
        }
        else
        {
LABEL_23:
          v16 = *p_spCurrentDesktop;
          cViews = *p_spCurrentDesktop;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&cViews);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(
            (Microsoft::WRL::ComPtr<IVirtualDesktop> *)p_spCurrentDesktop,
            (IAppLayoutItem *)pDesktop);
          v17 = this->_spForegroundPolicy.ptr_->DesktopChanged(
                  this->_spForegroundPolicy.ptr_,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xF9u,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v17);
          v18 = this->_spPersistence.ptr_->CurrentVirtualDesktopChanged(
                  this->_spPersistence.ptr_,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xFAu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v18);
          v19 = this->_spNotifications.ptr_->CurrentVirtualDesktopChanged(
                  this->_spNotifications.ptr_,
                  (IVirtualDesktop *)v16,
                  (IVirtualDesktop *)*p_spCurrentDesktop);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0xFBu,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              v19);
          VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
            (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder,
            (IVirtualDesktop *)v16,
            (IVirtualDesktop *)*p_spCurrentDesktop);
          v7 = 0;
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&cViews);
        }
        goto LABEL_30;
      }
      v11 = 237;
    }
    else
    {
      v11 = 234;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v10);
LABEL_30:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v22);
    goto LABEL_31;
  }
  v7 = -2147019873;
  v8 = 229;
LABEL_9:
  wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v7);
LABEL_31:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::~VirtualDesktopSwitchedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *)&activity.m_callbackHolder);
  return v7;
}
