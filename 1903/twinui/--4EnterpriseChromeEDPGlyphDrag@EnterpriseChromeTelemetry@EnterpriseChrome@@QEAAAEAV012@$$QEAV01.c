/*
 * XREFs of ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801FF2BC
 * Callers:
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180200880 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x180200BD0 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180048C0C (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008AFCC (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801FF290 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 */

EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *__fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *this,
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *other)
{
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag localActivity; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &localActivity,
    this);
  localActivity.__vftable = (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    other);
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&localActivity);
  return this;
}
