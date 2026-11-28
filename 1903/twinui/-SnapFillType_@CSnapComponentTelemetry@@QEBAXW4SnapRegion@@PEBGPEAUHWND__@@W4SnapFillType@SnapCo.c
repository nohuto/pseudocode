/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x1803B95F4
 * Callers:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x1803B7B40 (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AD8BC (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18019A210 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1803B8990 (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

void __fastcall CSnapComponentTelemetry::SnapFillType_(
        CSnapComponentTelemetry *this,
        SnapRegion region,
        const wchar_t *pszAppID,
        HWND__ *hwnd,
        SnapComponentTelemetry::SnapFillType snapFillType,
        SnapLayoutHelpers::FillRule fillRuleHorizontal,
        SnapLayoutHelpers::FillRule fillRuleVertical,
        SnapLayoutHelpers::Edge fillEdgeHorizontal,
        SnapLayoutHelpers::Edge fillEdgeVertical)
{
  int v9; // edi
  void (__fastcall *v12)(); // rax
  wil::details::static_lazy<WindowManagementLogging> *v13; // rcx
  WindowManagementLogging *v14; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v16; // rax
  int TelemetrySnapRegion; // [rsp+30h] [rbp-B1h] BYREF
  int v18; // [rsp+34h] [rbp-ADh] BYREF
  SnapComponentTelemetry::SnapFillType v19; // [rsp+38h] [rbp-A9h] BYREF
  SnapLayoutHelpers::FillRule v20; // [rsp+3Ch] [rbp-A5h] BYREF
  SnapLayoutHelpers::FillRule v21; // [rsp+40h] [rbp-A1h] BYREF
  SnapLayoutHelpers::Edge v22; // [rsp+44h] [rbp-9Dh] BYREF
  SnapLayoutHelpers::Edge v23; // [rsp+48h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+50h] [rbp-91h] BYREF

  v9 = (int)hwnd;
  v12 = (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v14 = wil::details::static_lazy<WindowManagementLogging>::get(v13, v12);
  m_providerHandle = v14->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v14->m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(region);
      _TlgData[2].Size = 4;
      _TlgData[2].Ptr = (unsigned __int64)&TelemetrySnapRegion;
      v16 = SQM::CensorAppID(pszAppID);
      TlgCreateWsz(&_TlgData[3], v16);
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      _TlgData[6].Reserved = 0;
      _TlgData[7].Reserved = 0;
      _TlgData[8].Reserved = 0;
      _TlgData[9].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&v18;
      v19 = snapFillType;
      _TlgData[5].Ptr = (unsigned __int64)&v19;
      v20 = fillRuleHorizontal;
      _TlgData[6].Ptr = (unsigned __int64)&v20;
      v21 = fillRuleVertical;
      _TlgData[7].Ptr = (unsigned __int64)&v21;
      v22 = fillEdgeHorizontal;
      _TlgData[8].Ptr = (unsigned __int64)&v22;
      v23 = fillEdgeVertical;
      _TlgData[9].Ptr = (unsigned __int64)&v23;
      v18 = v9;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      _TlgData[7].Size = 4;
      _TlgData[8].Size = 4;
      _TlgData[9].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_893._TlgChannel, 0LL, 0LL, 0xAu, _TlgData);
    }
  }
}
