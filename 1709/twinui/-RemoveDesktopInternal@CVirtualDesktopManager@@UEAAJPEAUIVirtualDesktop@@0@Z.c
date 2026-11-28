/*
 * XREFs of ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180448040
 * Callers:
 *     ?RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180447EF0 (-RemoveDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180446F08 (--1VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     _lambda_2cbb0607c731eca820921de978d7176e_::operator() @ 0x180446F80 (_lambda_2cbb0607c731eca820921de978d7176e_--operator().c)
 *     ?StartActivity@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x180448544 (-StartActivity@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 *     ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180448AA4 (-Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualD.c)
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180449E20 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x18044A258 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::RemoveDesktopInternal(
        CVirtualDesktopManager *this,
        IApplicationView *pRemove,
        IVirtualDesktop *pFallbackDesktop)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  bool v6; // r15
  IApplicationViewCollection *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  char v10; // r14
  HRESULT v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // esi
  IObjectArray *v14; // rbx
  HRESULT updated; // eax
  IVirtualDesktop *v16; // r8
  unsigned int v17; // edx
  IVirtualDesktop *pDesktop; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+40h] [rbp-C8h] BYREF
  IApplicationView *cViews; // [rsp+48h] [rbp-C0h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v23; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v24[2]; // [rsp+60h] [rbp-A8h]
  wil::details::ScopeExitFn<<lambda_2cbb0607c731eca820921de978d7176e> > destroyFailure; // [rsp+70h] [rbp-98h] BYREF
  char v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity activity; // [rsp+A0h] [rbp-68h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  v27 = -2LL;
  spView.ptr_ = pRemove;
  pDesktop = pFallbackDesktop;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "VirtualDesktopDestroyedActivity",
    (bool)pFallbackDesktop);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)&activity.m_callbackHolder);
  v4 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(this, (IVirtualDesktop *)spView.ptr_, pDesktop);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( !this->_spViewCollection.ptr_ )
    {
      v5 = -2147417848;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x184u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        -2147417848);
      goto LABEL_37;
    }
    v6 = (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)spView.ptr_,
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)this->_spCurrentDesktop.ptr_) != 0;
    v23.ptr_ = 0LL;
    ptr = this->_spViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v8 = ptr->GetViews(ptr, &v23.ptr_);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 393;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        v8);
LABEL_36:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
      goto LABEL_37;
    }
    v8 = this->_spNotifications.ptr_->VirtualDesktopDestroyBegin(
           this->_spNotifications.ptr_,
           (IVirtualDesktop *)spView.ptr_,
           pDesktop);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 395;
      goto LABEL_9;
    }
    v24[0].ptr_ = (IObjectArray *)this;
    v24[1].ptr_ = (IObjectArray *)&spView;
    destroyFailure.m_exitFunctor.__this = (CVirtualDesktopManager *const)&pDesktop;
    *(_OWORD *)&destroyFailure.m_exitFunctor.pRemove = *(_OWORD *)&v24[0].ptr_;
    *(_QWORD *)&destroyFailure.m_shouldRun = &pDesktop;
    v10 = 1;
    v26 = 1;
    v11 = v23.ptr_->GetCount(v23.ptr_, (unsigned int *)&spViewArray);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v13 = 0;
      if ( LODWORD(spViewArray.ptr_) )
      {
        while ( 1 )
        {
          cViews = 0LL;
          v14 = v23.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
          updated = v14->GetAt(v14, v13, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&cViews);
          v5 = updated;
          if ( updated < 0 )
            break;
          if ( this->_spVisibilityPolicy.ptr_->IsVisibleOnlyOnDesktop(
                 this->_spVisibilityPolicy.ptr_,
                 cViews,
                 (IVirtualDesktop *)spView.ptr_) )
          {
            updated = this->_spVisibilityPolicy.ptr_->MoveViewToDesktop(
                        this->_spVisibilityPolicy.ptr_,
                        cViews,
                        pDesktop);
            v5 = updated;
            if ( updated < 0 )
            {
              v17 = 408;
              goto LABEL_24;
            }
            v16 = pDesktop;
            if ( !v6 )
              v16 = this->_spCurrentDesktop.ptr_;
            updated = CVirtualDesktopManager::_UpdateViewVisibility(this, cViews, v16);
            v5 = updated;
            if ( updated < 0 )
            {
              v17 = 409;
              goto LABEL_24;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
          if ( ++v13 >= LODWORD(spViewArray.ptr_) )
            goto LABEL_25;
        }
        v17 = 405;
LABEL_24:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          updated);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&cViews);
        goto LABEL_34;
      }
LABEL_25:
      if ( v6 && (v11 = CVirtualDesktopManager::SwitchDesktopInternal(this, pDesktop), v5 = v11, v11 < 0) )
      {
        v12 = 415;
      }
      else
      {
        v11 = this->_spDesktopCollection.ptr_->RemoveVirtualDesktop(
                this->_spDesktopCollection.ptr_,
                (IVirtualDesktop *)spView.ptr_);
        v5 = v11;
        if ( v11 >= 0 )
        {
          v10 = 0;
          v26 = 0;
          v11 = this->_spNotifications.ptr_->VirtualDesktopDestroyed(
                  this->_spNotifications.ptr_,
                  (IVirtualDesktop *)spView.ptr_,
                  pDesktop);
          v5 = v11;
          if ( v11 >= 0 )
          {
            VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
              (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)&activity.m_callbackHolder,
              (IVirtualDesktop *)spView.ptr_,
              pDesktop);
            v5 = 0;
LABEL_34:
            if ( v10 )
            {
              v26 = 0;
              lambda_2cbb0607c731eca820921de978d7176e_::operator()(&destroyFailure.m_exitFunctor.pRemove);
            }
            goto LABEL_36;
          }
          v12 = 421;
        }
        else
        {
          v12 = 418;
        }
      }
    }
    else
    {
      v12 = 401;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v11);
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x183u,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    v4);
LABEL_37:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::~VirtualDesktopDestroyedActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity *)&activity.m_callbackHolder);
  return v5;
}
