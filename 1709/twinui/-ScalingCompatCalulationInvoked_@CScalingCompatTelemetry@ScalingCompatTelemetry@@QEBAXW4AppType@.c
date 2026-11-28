/*
 * XREFs of ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x1804A1A60
 * Callers:
 *     ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x1804A1734 (--$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTe.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z @ 0x1804A1B14 (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z.c)
 */

void __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(
        ScalingCompatTelemetry::CScalingCompatTelemetry *this,
        ScalingCompatTelemetry::AppType appType,
        unsigned int actualDeviceScaleFactor,
        unsigned int expectedDeviceScaleFactor)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  ScalingCompatTelemetry::AppType v6; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v8; // [rsp+90h] [rbp+3Fh]
  unsigned int v9; // [rsp+C8h] [rbp+77h] BYREF
  unsigned int v10; // [rsp+D0h] [rbp+7Fh] BYREF

  v10 = expectedDeviceScaleFactor;
  v9 = actualDeviceScaleFactor;
  m_providerHandle = wil::details::static_lazy<ScalingCompatLogging>::get(
                       (wil::details::static_lazy<ScalingCompatLogging> *)this,
                       lambda_830a858705f438bc5eb56dc5316ebd68_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v6 = appType;
    *(_QWORD *)&_TlgData[2].Size = &v6;
    *(_QWORD *)&_TlgData[3].Size = &v9;
    *(_QWORD *)&_TlgData[4].Size = &v10;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 4LL;
    v8 = 4LL;
    TlgWrite(
      m_providerHandle,
      (char *)&`ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_'::`4'::_TlgEvent._TlgChannel,
      0LL,
      0LL,
      5u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
}
