/*
 * XREFs of ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18023D070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x18023BB60 (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 *     ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x18023BB88 (--4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV01.c)
 *     ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x18023C7D8 (-EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18023D4F0 (-PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionF.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4BadgeState@@W4InputMode@23@@Z @ 0x18023DAF8 (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4B.c)
 *     ?TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA?AV123@XZ @ 0x18023E078 (-TransferToCurrentThread@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome.c)
 *     ?ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AEBUCRect@Geometry@@W4BadgeState@@W4BadgeExpansionType@@PEAI@Z @ 0x18023E494 (-ComputeBadgeOffsetForView@BadgeWindowUtils@@YAJPEAUIApplicationView@@AEBUBadgeWindowMetrics@@AE.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::OnKeyDown(BadgeWindowController *this, unsigned int vkey)
{
  int v4; // ebx
  int v5; // eax
  int v6; // ebx
  BadgeWindowController *v7; // rcx
  HRESULT valid; // ebx
  unsigned int v9; // edx
  BadgeState v11; // ebx
  bool v12; // r8
  __int64 v13; // rsi
  IApplicationView *ptr; // r14
  BadgeExpansionType expansionType; // edi
  BadgeState v16; // ebx
  const BadgeWindowMetrics *v17; // rax
  HRESULT v18; // eax
  HRESULT v19; // edx
  unsigned int offset[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v21[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v22[40]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE newRect_8[24]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  __int64 v24; // [rsp+A0h] [rbp-68h]
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v25; // [rsp+A8h] [rbp-60h] BYREF
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag activity; // [rsp+1E0h] [rbp+D8h] BYREF
  void *retaddr; // [rsp+350h] [rbp+248h]

  v21[0] = -2LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10)
    || ((vkey - 37) & 0xFFFFFFFD) != 0 )
  {
    if ( vkey == 13 || vkey == 27 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 48LL))(*(_QWORD *)&this->gap10) )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 152LL))(*(_QWORD *)&this->gap10);
      this->m_badgeWindow.ptr_->Show(this->m_badgeWindow.ptr_);
      if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId == 1 )
      {
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::TransferToCurrentThread(
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
          (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v25);
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          &v25,
          v19);
        EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v25);
      }
    }
  }
  else
  {
    if ( GetKeyState(17) < 0 || GetSystemMetrics(30) / 2 <= 1 )
      v4 = 1;
    else
      v4 = GetSystemMetrics(30) / 2;
    v5 = 1;
    if ( vkey != 39 )
      v5 = -1;
    v6 = v5 * v4;
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 88LL))(*(_QWORD *)&this->gap10, newRect_8);
    *(_DWORD *)newRect_8 += v6;
    *(_DWORD *)&newRect_8[8] += v6;
    *(_QWORD *)&newRect_8[16] = 0LL;
    v24 = 0LL;
    *(_OWORD *)&v21[1] = *(_OWORD *)newRect_8;
    valid = BadgeWindowController::EnsureValidBadgeRect(
              v7,
              (IApplicationView *)this->m_badgeWindow.ptr_,
              (Geometry::CRect *)&v21[1],
              (Geometry::CRect *)&newRect_8[16]);
    if ( valid < 0 )
    {
      v9 = 392;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        valid);
      return (unsigned int)valid;
    }
    valid = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)&this->gap10 + 80LL))(
              *(_QWORD *)&this->gap10,
              &newRect_8[16]);
    if ( valid < 0 )
    {
      v9 = 393;
      goto LABEL_11;
    }
    if ( this->m_dragActivity.m_callbackHolder.m_pCallContext->contextId != 1 )
    {
      v11 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&this->gap10 + 64LL))(*(_QWORD *)&this->gap10);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        "EnterpriseChromeEDPGlyphDrag",
        v12);
      activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::StartActivity(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder,
        v11,
        Keyboard);
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
        &v25,
        (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        0);
      v25.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&this->m_taskContext,
        (EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v25);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&v25);
      EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag((EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag *)&activity.m_callbackHolder);
    }
    v13 = *(_QWORD *)&this->gap10;
    ptr = (IApplicationView *)this->m_badgeWindow.ptr_;
    expansionType = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    v16 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v13 + 64LL))(v13);
    v17 = (const BadgeWindowMetrics *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 56LL))(v13, v22);
    if ( BadgeWindowUtils::ComputeBadgeOffsetForView(
           ptr,
           v17,
           (const Geometry::CRect *)&newRect_8[16],
           v16,
           expansionType,
           offset) >= 0 )
    {
      v18 = BadgeWindowController::PersistBadgeOffsetForView(
              (BadgeWindowController *)((char *)this - 8),
              (IApplicationView *)this->m_badgeWindow.ptr_,
              offset[0],
              TraceLogging|Telemetry);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19Du,
          "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          v18);
    }
  }
  return 0LL;
}
