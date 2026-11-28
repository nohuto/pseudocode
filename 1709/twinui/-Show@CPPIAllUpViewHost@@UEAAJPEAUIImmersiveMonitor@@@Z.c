/*
 * XREFs of ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802F18F0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForMonitorEvents@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@IEAAJPEAUIUnknown@@@Z @ 0x1802EEA90 (-_RegisterForMonitorEvents@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@IEAAJPEAUIUnknown@@.c)
 *     ??1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1802F0F80 (--1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x1802F1120 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1802F1B38 (-StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CPPIAllUpViewHost::Show(CPPIAllUpViewHost *this, IVirtualDesktopWindowMoveManager *pMonitor)
{
  unsigned __int64 v4; // r14
  HRESULT CurrentApartmentId; // edi
  bool v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  IImmersiveMonitor_vtbl *v10; // rax
  HRESULT v11; // edx
  IMultitaskingViewFrame *ptr; // rcx
  HRESULT v13; // edx
  unsigned int pdwAptId; // [rsp+20h] [rbp-E0h] BYREF
  Geometry::CRect rcMonitor; // [rsp+28h] [rbp-D8h] BYREF
  MultitaskingViewTelemetry::ShowPPIAllUpView activity; // [rsp+40h] [rbp-C0h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v4 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "ShowPPIAllUpView",
    v6);
  activity.__vftable = (MultitaskingViewTelemetry::ShowPPIAllUpView_vtbl *)MultitaskingViewTelemetry::ShowPPIAllUpView::`vftable';
  MultitaskingViewTelemetry::ShowPPIAllUpView::StartActivity(&activity);
  v7 = CMultitaskingViewHostBase<IPPIAllUpViewHost>::_RegisterForMonitorEvents(this, pMonitor);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 140;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      v7);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spMonitor,
    pMonitor);
  v10 = (IImmersiveMonitor_vtbl *)pMonitor->__vftable;
  *(_QWORD *)&rcMonitor.left = 0LL;
  *(_QWORD *)&rcMonitor.right = 0LL;
  v7 = v10->GetDisplayRect((IImmersiveMonitor *)pMonitor, &rcMonitor);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 145;
    goto LABEL_21;
  }
  v7 = this->_spFrame.ptr_->CreateFrame(this->_spFrame.ptr_, &rcMonitor, (MultitaskingViewZOrder)3LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 148;
    goto LABEL_21;
  }
  if ( this->_spFrame.ptr_->IsEmptyFrame(this->_spFrame.ptr_) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      v11);
    v8 = -2147019873;
LABEL_22:
    CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(this);
    goto LABEL_24;
  }
  v7 = this->_spFrame.ptr_->Show(this->_spFrame.ptr_);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 159;
    goto LABEL_21;
  }
  ptr = this->_spFrame.ptr_;
  this->_fVisible = 1;
  v7 = ptr->SetActive(ptr);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 163;
    goto LABEL_21;
  }
  this->_spMTVVisibilityService.ptr_->ViewShown(this->_spMTVVisibilityService.ptr_, this->_viewType);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    v13);
  v8 = 0;
LABEL_24:
  MultitaskingViewTelemetry::ShowPPIAllUpView::~ShowPPIAllUpView(&activity);
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v8;
}
