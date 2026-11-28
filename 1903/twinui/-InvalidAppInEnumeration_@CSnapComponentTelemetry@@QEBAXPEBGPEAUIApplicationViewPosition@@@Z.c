/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x1803C0F0C
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180031A70 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        const wchar_t *appId,
        IApplicationViewPosition *viewPosition)
{
  void (__fastcall *v5)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v6; // rcx
  WindowManagementLogging *v7; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v9; // rax
  _TABLETMODESTATE tabletModeState; // [rsp+30h] [rbp-59h] BYREF
  _TABLETMODESTATE v11; // [rsp+34h] [rbp-55h] BYREF
  tagRECT viewRect; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+50h] [rbp-39h] BYREF

  tabletModeState = TABLETMODESTATE_DESKTOPMODE;
  TabletModeHelpers::QueryTabletMode(&tabletModeState);
  *(_QWORD *)&viewRect.left = 0LL;
  *(_QWORD *)&viewRect.right = 0LL;
  viewPosition->GetRect(viewPosition, &viewRect);
  v5 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
  m_providerHandle = v7->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
    {
      v9 = SQM::CensorAppID(appId);
      TlgCreateWsz(&_TlgData[2], v9);
      _TlgData[3].Reserved = 0;
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      _TlgData[6].Reserved = 0;
      _TlgData[7].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&viewRect.top;
      _TlgData[5].Ptr = (unsigned __int64)&viewRect.right;
      _TlgData[6].Ptr = (unsigned __int64)&viewRect.bottom;
      v11 = tabletModeState;
      _TlgData[3].Ptr = (unsigned __int64)&viewRect;
      _TlgData[7].Ptr = (unsigned __int64)&v11;
      _TlgData[3].Size = 4;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      _TlgData[7].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_917._TlgChannel, 0LL, 0LL, 8u, _TlgData);
    }
  }
}
