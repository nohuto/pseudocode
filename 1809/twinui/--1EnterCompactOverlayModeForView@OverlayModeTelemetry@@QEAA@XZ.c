/*
 * XREFs of ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x18017A348
 * Callers:
 *     ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18003FC40 (-ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     _CompactOverlayPositioner::ShouldHandleActivation_::_1_::dtor$1 @ 0x1800C3476 (_CompactOverlayPositioner--ShouldHandleActivation_--_1_--dtor$1.c)
 *     _CompactOverlayPositioner::ShouldHandleActivation_::_1_::dtor$2 @ 0x1800C3488 (_CompactOverlayPositioner--ShouldHandleActivation_--_1_--dtor$2.c)
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$7 @ 0x1800C660F (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$7.c)
 *     ??1CompactOverlayPositioner@@UEAA@XZ @ 0x18017A1A0 (--1CompactOverlayPositioner@@UEAA@XZ.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017A374 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18017AAB0 (-ControlGainedForActivation@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIO.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180029304 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(
        OverlayModeTelemetry::EnterCompactOverlayModeForView *this)
{
  *(_QWORD *)this = &OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
