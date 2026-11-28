/*
 * XREFs of ?AppSnapped_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@AEBUCRect@Geometry@@1PEBGPEAUHWND__@@@Z @ 0x1803B7FF8
 * Callers:
 *     ??$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAW4SnapRegion@@AEAUCRect@Geometry@@1$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x1803B7A38 (--$AppSnapped@W4SnapRegion@@AEAUCRect@Geometry@@AEAU23@PEBGAEAPEAUHWND__@@@CSnapComponentTelemet.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x180031A70 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1803B8990 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::AppSnapped_(
        CSnapComponentTelemetry *this,
        SnapRegion region,
        const Geometry::CRect *rcAppPosition,
        const Geometry::CRect *rcWorkArea,
        wchar_t *pszAppID,
        HWND__ *hwnd)
{
  void (__fastcall *v9)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v10; // rcx
  WindowManagementLogging *v11; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v13; // rax
  _TABLETMODESTATE pShellMode; // [rsp+38h] [rbp-D0h] BYREF
  SnapComponentTelemetry::SnapRegion TelemetrySnapRegion; // [rsp+3Ch] [rbp-CCh] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[14]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+120h] [rbp+18h]

  pShellMode = TABLETMODESTATE_DESKTOPMODE;
  TabletModeHelpers::QueryTabletMode(&pShellMode);
  v9 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(v10, v9);
  m_providerHandle = v11->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v11->m_providerHandle, 0x400000000000uLL) )
    {
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(region);
      _TlgData[3].Ptr = 4LL;
      *(_QWORD *)&_TlgData[2].Size = &TelemetrySnapRegion;
      *(_QWORD *)&_TlgData[4].Size = &rcAppPosition->top;
      *(_QWORD *)&_TlgData[5].Size = &rcAppPosition->right;
      *(_QWORD *)&_TlgData[6].Size = &rcAppPosition->bottom;
      *(_QWORD *)&_TlgData[8].Size = &rcWorkArea->top;
      *(_QWORD *)&_TlgData[9].Size = &rcWorkArea->right;
      *(_QWORD *)&_TlgData[10].Size = &rcWorkArea->bottom;
      *(_QWORD *)&_TlgData[3].Size = rcAppPosition;
      _TlgData[4].Ptr = 4LL;
      _TlgData[5].Ptr = 4LL;
      _TlgData[6].Ptr = 4LL;
      _TlgData[7].Ptr = 4LL;
      *(_QWORD *)&_TlgData[7].Size = rcWorkArea;
      _TlgData[8].Ptr = 4LL;
      _TlgData[9].Ptr = 4LL;
      _TlgData[10].Ptr = 4LL;
      _TlgData[11].Ptr = 4LL;
      v13 = SQM::CensorAppID(pszAppID);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[11].Size, v13);
      *(_QWORD *)&_TlgData[12].Size = _TlgData;
      *(_QWORD *)&_TlgData[13].Size = (char *)&_TlgData[0].Ptr + 4;
      _TlgData[0].Ptr = __PAIR64__(pShellMode, (unsigned int)hwnd);
      _TlgData[13].Ptr = 4LL;
      v17 = 4LL;
      TlgWrite(
        m_providerHandle,
        (char *)&TlgEvent_892._TlgChannel,
        0LL,
        0LL,
        0xEu,
        (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
