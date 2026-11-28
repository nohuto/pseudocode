/*
 * XREFs of ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18044F860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@@Z @ 0x18044CC5C (--$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInt.c)
 *     ??1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x18044D1D4 (--1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ??4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV012@@Z @ 0x18044D1FC (--4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV01.c)
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x18044D748 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x18044D980 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 *     ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ @ 0x18044E4CC (-DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x18044E830 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 *     ?StartActivity@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ @ 0x18044F78C (-StartActivity@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopGestureHandler::StartSwipe(
        VirtualDesktopGestureHandler *this,
        int __formal,
        bool a3,
        UINT32 pointerId)
{
  unsigned int LastError; // edi
  VirtualDesktopGestureHandler *v7; // rcx
  const char *v8; // r9
  unsigned int v9; // edx
  VirtualDesktopGestureContext *v10; // rbx
  HRESULT v11; // eax
  wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext> > *p_m_gestureContext; // rdi
  VirtualDesktopGestureContext *v13; // r14
  VirtualDesktopGestureContext *v14; // rcx
  wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext> > result; // [rsp+48h] [rbp-C0h] BYREF
  IImmersiveMonitorManager *ptr; // [rsp+50h] [rbp-B8h] BYREF
  IImmersiveSettingsCache *v18; // [rsp+58h] [rbp-B0h] BYREF
  IApplicationViewCollection *v19; // [rsp+60h] [rbp-A8h] BYREF
  ISwitchThumbnailDeviceManager *v20; // [rsp+68h] [rbp-A0h] BYREF
  tagSIZE touchpadSizeHimetric; // [rsp+70h] [rbp-98h] BYREF
  tagSIZE Myptr; // [rsp+78h] [rbp-90h] BYREF
  tagPOINTER_INFO info; // [rsp+80h] [rbp-88h] BYREF
  _BYTE touchpadRect_8[24]; // [rsp+E8h] [rbp-20h] OVERLAPPED BYREF
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity activity; // [rsp+100h] [rbp-8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v26; // [rsp+248h] [rbp+140h] BYREF
  void *retaddr; // [rsp+3C0h] [rbp+2B8h]

  *(_QWORD *)&info.pointerType = -2LL;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "VirtualDesktopPTPGestureActivity",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::`vftable';
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&activity.m_callbackHolder);
  if ( !this->m_thumbnailDeviceManager.ptr_ )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2D2u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147019873);
    goto LABEL_20;
  }
  VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IVirtualDesktopGestureHandlerPrivate,IVirtualDesktopGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >);
  VirtualDesktopGestureHandler::DismissContextMenuIfPresent(v7);
  if ( !GetPointerInfo(pointerId, (POINTER_INFO *)&info.frameId) )
  {
    v9 = 729;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  v9,
                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                  v8);
    goto LABEL_20;
  }
  activity.__vftable = 0LL;
  memset(touchpadRect_8, 0, sizeof(touchpadRect_8));
  if ( !GetPointerDeviceRects(info.hwndTarget, (RECT *)touchpadRect_8, (RECT *)&touchpadRect_8[16]) )
  {
    v9 = 735;
    goto LABEL_7;
  }
  LODWORD(result._Myptr) = *(_DWORD *)&touchpadRect_8[8] - *(_DWORD *)touchpadRect_8;
  HIDWORD(result._Myptr) = *(_DWORD *)&touchpadRect_8[12] - *(_DWORD *)&touchpadRect_8[4];
  Myptr = (tagSIZE)result._Myptr;
  ptr = this->m_monitorManager.ptr_;
  v18 = this->m_settingsCache.ptr_;
  v19 = this->m_appViewCollection.ptr_;
  v20 = this->m_thumbnailDeviceManager.ptr_;
  touchpadSizeHimetric = (tagSIZE)this->m_desktopManager.ptr_;
  wil::make_unique_nothrow<VirtualDesktopGestureContext,tagSIZE &,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,IImmersiveMonitorManager *>(
    &result,
    &Myptr,
    (IVirtualDesktopManagerInternal **)&touchpadSizeHimetric,
    &v20,
    &v19,
    &v18,
    &ptr);
  v10 = result._Myptr;
  if ( result._Myptr )
  {
    v11 = VirtualDesktopGestureContext::Initialize(result._Myptr);
    LastError = v11;
    if ( v11 >= 0 )
    {
      p_m_gestureContext = &this->m_gestureContext;
      if ( &this->m_gestureContext != &result )
      {
        v13 = v10;
        v10 = 0LL;
        result._Myptr = 0LL;
        v14 = p_m_gestureContext->_Myptr;
        if ( v13 != p_m_gestureContext->_Myptr )
        {
          if ( v14 )
            VirtualDesktopGestureContext::`scalar deleting destructor'(v14);
          p_m_gestureContext->_Myptr = v13;
        }
      }
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        &v26,
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        0);
      v26.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::`vftable';
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::operator=(
        &this->m_activity,
        (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&v26);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&v26);
      LastError = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x2E4u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        v11);
    }
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2E3u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      -2147024882);
  }
  if ( v10 )
    VirtualDesktopGestureContext::`scalar deleting destructor'(v10);
LABEL_20:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)&activity.m_callbackHolder);
  return LastError;
}
