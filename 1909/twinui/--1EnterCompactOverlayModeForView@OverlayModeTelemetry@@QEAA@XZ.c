/*
 * XREFs of ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180198994
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18002E120 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     _CompactOverlayPositioner::ShouldHandleActivation_::_1_::dtor$1 @ 0x1800DD5B2 (_CompactOverlayPositioner--ShouldHandleActivation_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ShouldHandleActivation_::_1_::dtor$2 @ 0x1800DD5C4 (_CompactOverlayPositioner--ShouldHandleActivation_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$8 @ 0x1800E10DC (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$8.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x1801987A8 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801989C0 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180199310 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180016674 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(
        OverlayModeTelemetry::EnterCompactOverlayModeForView *this)
{
  *(_QWORD *)this = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
