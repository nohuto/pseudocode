/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x1803EB92C
 * Callers:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x1803EA394 (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004FCD8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18004FD10 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800519D4 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AA434 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x1803EAFAC (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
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
  int v10; // edi
  WindowManagementLogging *v12; // rax
  const _TlgProvider_t *m_providerHandle; // rbx
  const wchar_t *v14; // rax
  int TelemetrySnapRegion; // [rsp+30h] [rbp-B1h] BYREF
  int v16; // [rsp+34h] [rbp-ADh] BYREF
  SnapComponentTelemetry::SnapFillType v17; // [rsp+38h] [rbp-A9h] BYREF
  SnapLayoutHelpers::FillRule v18; // [rsp+3Ch] [rbp-A5h] BYREF
  SnapLayoutHelpers::FillRule v19; // [rsp+40h] [rbp-A1h] BYREF
  SnapLayoutHelpers::Edge v20; // [rsp+44h] [rbp-9Dh] BYREF
  SnapLayoutHelpers::Edge v21; // [rsp+48h] [rbp-99h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[10]; // [rsp+50h] [rbp-91h] BYREF

  v10 = (int)hwnd;
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(
          (wil::details::static_lazy<WindowManagementLogging> *)this,
          (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
  m_providerHandle = v12->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v12->m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(region);
      _TlgData[2].Size = 4;
      _TlgData[2].Ptr = (unsigned __int64)&TelemetrySnapRegion;
      v14 = SQM::CensorAppID(pszAppID);
      TlgCreateWsz(&_TlgData[3], v14);
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      _TlgData[6].Reserved = 0;
      _TlgData[7].Reserved = 0;
      _TlgData[8].Reserved = 0;
      _TlgData[9].Reserved = 0;
      _TlgData[4].Ptr = (unsigned __int64)&v16;
      v17 = snapFillType;
      _TlgData[5].Ptr = (unsigned __int64)&v17;
      v18 = fillRuleHorizontal;
      _TlgData[6].Ptr = (unsigned __int64)&v18;
      v19 = fillRuleVertical;
      _TlgData[7].Ptr = (unsigned __int64)&v19;
      v20 = fillEdgeHorizontal;
      _TlgData[8].Ptr = (unsigned __int64)&v20;
      v21 = fillEdgeVertical;
      _TlgData[9].Ptr = (unsigned __int64)&v21;
      v16 = v10;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[6].Size = 4;
      _TlgData[7].Size = 4;
      _TlgData[8].Size = 4;
      _TlgData[9].Size = 4;
      TlgWrite(
        m_providerHandle,
        (char *)&`CSnapComponentTelemetry::SnapFillType_'::`4'::_TlgEvent._TlgChannel,
        0LL,
        0LL,
        0xAu,
        _TlgData);
    }
  }
}
