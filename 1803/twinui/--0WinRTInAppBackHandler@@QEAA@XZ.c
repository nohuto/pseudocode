/*
 * XREFs of ??0WinRTInAppBackHandler@@QEAA@XZ @ 0x1803336B8
 * Callers:
 *     ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z @ 0x18033330C (--$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandle.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004241C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800B2F88 (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803335A0 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1803335A0.c)
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::WinRTInAppBackHandler(WinRTInAppBackHandler *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IInAppBackHandlerNotifications>::`vftable';
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((__int64)this + 16, 0);
  *(_QWORD *)this = &WinRTInAppBackHandler::`vftable';
  *((_QWORD *)this + 8) = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (WinRTInAppBackHandler *)((char *)this + 72),
    (__int64)"InAppBackInvocation");
  *((_QWORD *)this + 9) = &BackTelemetry::InAppBackInvocation::`vftable';
  return this;
}
