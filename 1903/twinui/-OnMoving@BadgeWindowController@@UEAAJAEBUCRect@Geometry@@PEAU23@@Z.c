/*
 * XREFs of ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x180200BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801FF290 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801FF2BC (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801FFF18 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4BadgeState@@W4InputMode@23@@Z @ 0x180201374 (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4B.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::OnMoving(
        BadgeWindowController *this,
        const Geometry::CRect *newRect,
        Geometry::CRect *overrideRect)
{
  HRESULT valid; // eax
  unsigned int v5; // ebx
  BadgeState v7; // ebx
  bool v8; // r8
  Geometry::CRect v9; // [rsp+30h] [rbp-2B8h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+40h] [rbp-2A8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v11; // [rsp+180h] [rbp-168h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+0h]

  *overrideRect = 0LL;
  v9 = *newRect;
  valid = BadgeWindowController::EnsureValidBadgeRect(
            this,
            (IApplicationView *)this->m_badgeWindow.ptr_,
            &v9,
            overrideRect);
  v5 = valid;
  if ( valid >= 0 )
  {
    if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId != 1 )
    {
      v7 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &activity,
        "EnterpriseChromeEDPGlyphDrag",
        v8);
      activity.__vftable = (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity(&activity, v7, Mouse);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &v11,
        &activity,
        0);
      v11.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v11);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v11);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(&activity);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x15Eu,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      valid);
    return v5;
  }
}
