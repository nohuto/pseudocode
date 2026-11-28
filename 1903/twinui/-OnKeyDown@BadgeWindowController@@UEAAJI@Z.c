/*
 * XREFs of ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180200880
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801FF290 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801FF2BC (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x1801FFF18 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x180200D20 (-PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionF.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4BadgeState@@W4InputMode@23@@Z @ 0x180201374 (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4B.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x180201988 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x180201DDC (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::OnKeyDown(BadgeWindowController *this, unsigned int vkey)
{
  int v4; // ebx
  BadgeWindowController *v5; // rcx
  HRESULT valid; // ebx
  unsigned int v7; // edx
  BadgeState v9; // ebx
  bool v10; // r8
  __int64 v11; // rsi
  IApplicationView *ptr; // r14
  BadgeExpansionType expansionType; // edi
  BadgeState v14; // ebx
  const BadgeWindowMetrics *v15; // rax
  HRESULT v16; // eax
  HRESULT v17; // edx
  unsigned int offset[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v20[40]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE newRect_8[24]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  __int64 v22; // [rsp+A0h] [rbp-68h]
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v23; // [rsp+A8h] [rbp-60h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+1E0h] [rbp+D8h] BYREF
  void *retaddr; // [rsp+350h] [rbp+248h]

  v19[0] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10)
    || ((vkey - 37) & 0xFFFFFFFD) != 0 )
  {
    if ( vkey == 13 || vkey == 27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 152LL))(*(_QWORD *)&this->gap10);
      this->m_badgeWindow.ptr_->IsMoving(this->m_badgeWindow.ptr_);
      if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId == 1 )
      {
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v23);
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v23,
          v17);
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v23);
      }
    }
  }
  else
  {
    if ( GetKeyState(17) < 0 || GetSystemMetrics(30) / 2 <= 1 )
      v4 = 1;
    else
      v4 = GetSystemMetrics(30) / 2;
    if ( vkey != 39 )
      v4 = -v4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 88LL))(*(_QWORD *)&this->gap10, newRect_8);
    *(_DWORD *)newRect_8 += v4;
    *(_DWORD *)&newRect_8[8] += v4;
    *(_QWORD *)&newRect_8[16] = 0LL;
    v22 = 0LL;
    *(_OWORD *)&v19[1] = *(_OWORD *)newRect_8;
    valid = BadgeWindowController::EnsureValidBadgeRect(
              v5,
              (IApplicationView *)this->m_badgeWindow.ptr_,
              (Geometry::CRect *)&v19[1],
              (Geometry::CRect *)&newRect_8[16]);
    if ( valid < 0 )
    {
      v7 = 392;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        valid);
      return (unsigned int)valid;
    }
    valid = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 80LL))(
              *(_QWORD *)&this->gap10,
              &newRect_8[16]);
    if ( valid < 0 )
    {
      v7 = 393;
      goto LABEL_11;
    }
    if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId != 1 )
    {
      v9 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        "EnterpriseChromeEDPGlyphDrag",
        v10);
      activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder,
        v9,
        Keyboard);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        &v23,
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        0);
      v23.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v23);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v23);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder);
    }
    v11 = *(_QWORD *)&this->gap10;
    ptr = (IApplicationView *)this->m_badgeWindow.ptr_;
    expansionType = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 72LL))(v11);
    v14 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
    v15 = (const BadgeWindowMetrics *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 56LL))(v11, v20);
    if ( BadgeWindowUtils::ComputeBadgeOffsetForView(
           ptr,
           v15,
           (const Geometry::CRect *)&newRect_8[16],
           v14,
           expansionType,
           offset) >= 0 )
    {
      v16 = BadgeWindowController::PersistBadgeOffsetForView(
              (BadgeWindowController *)((char *)this - 8),
              (IApplicationView *)this->m_badgeWindow.ptr_,
              offset[0],
              ForceExceptions|SuppressExceptions);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19Du,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v16);
    }
  }
  return 0LL;
}
