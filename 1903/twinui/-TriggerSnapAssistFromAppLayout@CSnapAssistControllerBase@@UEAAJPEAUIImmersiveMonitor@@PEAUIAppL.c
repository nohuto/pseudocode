/*
 * XREFs of ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayout@@@Z @ 0x1803BB9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089818 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B9B44 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAA@XZ @ 0x1803BADB4 (--1SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x1803BB364 (-StartActivity@SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803BC704 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 */

__int64 __fastcall CSnapAssistControllerBase::TriggerSnapAssistFromAppLayout(
        CSnapAssistControllerBase *this,
        IImmersiveMonitor *pMonitor,
        IAppLayout *pLayout)
{
  int v6; // ebx
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> spBufferItem; // [rsp+30h] [rbp-D0h] BYREF
  Geometry::CRect rcSnapAssistLocation; // [rsp+38h] [rbp-C8h] BYREF
  CSnapComponentTelemetry::SnapAssistTabletModeProcessing snapAssistTabletModeProcessing; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+C8h]

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &snapAssistTabletModeProcessing,
    "SnapAssistTabletModeProcessing",
    (bool)pLayout);
  snapAssistTabletModeProcessing.__vftable = (CSnapComponentTelemetry::SnapAssistTabletModeProcessing_vtbl *)CSnapComponentTelemetry::SnapAssistTabletModeProcessing::`vftable';
  CSnapComponentTelemetry::SnapAssistTabletModeProcessing::StartActivity(&snapAssistTabletModeProcessing);
  spBufferItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBufferItem);
  v6 = pLayout->FindBufferItem(pLayout, (IAppLayoutItem **)&spBufferItem, 0LL);
  if ( v6 >= 0 )
  {
    *(_QWORD *)&rcSnapAssistLocation.left = 0LL;
    *(_QWORD *)&rcSnapAssistLocation.right = 0LL;
    spBufferItem.ptr_->GetRect(spBufferItem.ptr_, ALRT_LAYOUT, &rcSnapAssistLocation);
    v7 = CSnapAssistControllerBase::_SnapAssistTriggered(
           this,
           &rcSnapAssistLocation,
           pMonitor,
           pLayout,
           SAVF_TOUCH_INVOKE);
    v6 = v7;
    if ( v7 >= 0 )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &snapAssistTabletModeProcessing,
        0);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x47u,
        "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spBufferItem);
  CSnapComponentTelemetry::SnapAssistTabletModeProcessing::~SnapAssistTabletModeProcessing(&snapAssistTabletModeProcessing);
  return (unsigned int)v6;
}
