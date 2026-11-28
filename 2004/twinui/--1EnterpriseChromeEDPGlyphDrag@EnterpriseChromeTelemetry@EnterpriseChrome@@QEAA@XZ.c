/*
 * XREFs of ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801E0258
 * Callers:
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801E0284 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ??_EBadgeWindowController@@UEAAPEAXI@Z @ 0x1801E0480 (--_EBadgeWindowController@@UEAAPEAXI@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AEAAJXZ @ 0x1801E0E24 (-DetachFromTargetView@BadgeWindowController@@AEAAJXZ.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x1801E15C0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     _BadgeWindowController::OnDragEnd_::_1_::dtor$0 @ 0x1801E1733 (_BadgeWindowController--OnDragEnd_--_1_--dtor$0.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801E1850 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$0 @ 0x1801E1B71 (_BadgeWindowController--OnKeyDown_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$1 @ 0x1801E1B7D (_BadgeWindowController--OnKeyDown_--_1_--dtor$1.c)
 *     _BadgeWindowController::OnKeyDown_::_1_::dtor$2 @ 0x1801E1B89 (_BadgeWindowController--OnKeyDown_--_1_--dtor$2.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801E1BA0 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$0 @ 0x1801E1CC7 (_BadgeWindowController--OnMoving_--_1_--dtor$0.c)
 *     _BadgeWindowController::OnMoving_::_1_::dtor$1 @ 0x1801E1CD3 (_BadgeWindowController--OnMoving_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003DEA0 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *this)
{
  *(_QWORD *)this = &EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
