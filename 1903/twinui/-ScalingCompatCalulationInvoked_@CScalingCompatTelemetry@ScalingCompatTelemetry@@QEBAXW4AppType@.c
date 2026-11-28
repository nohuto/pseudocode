/*
 * XREFs of ?ScalingCompatCalulationInvoked_@CScalingCompatTelemetry@ScalingCompatTelemetry@@QEBAXW4AppType@2@II@Z @ 0x18044C46C
 * Callers:
 *     ??$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTelemetry@ScalingCompatTelemetry@@SAXAEAW4AppType@1@AEAI1@Z @ 0x18044C0FC (--$ScalingCompatCalulationInvoked@AEAW4AppType@ScalingCompatTelemetry@@AEAIAEAI@CScalingCompatTe.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z @ 0x18044C530 (-get@-$static_lazy@VScalingCompatLogging@@@details@wil@@QEAAPEAVScalingCompatLogging@@P6AXXZ@Z.c)
 */

void __fastcall ScalingCompatTelemetry::CScalingCompatTelemetry::ScalingCompatCalulationInvoked_(
        ScalingCompatTelemetry::CScalingCompatTelemetry *this,
        ScalingCompatTelemetry::AppType appType,
        unsigned int actualDeviceScaleFactor,
        unsigned int expectedDeviceScaleFactor)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v6; // rcx
  ScalingCompatTelemetry::AppType v7; // [rsp+38h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-11h] BYREF
  __int64 v9; // [rsp+90h] [rbp+3Fh]
  unsigned int v10; // [rsp+C8h] [rbp+77h] BYREF
  unsigned int v11; // [rsp+D0h] [rbp+7Fh] BYREF

  v11 = expectedDeviceScaleFactor;
  v10 = actualDeviceScaleFactor;
  m_providerHandle = wil::details::static_lazy<ScalingCompatLogging>::get(
                       (wil::details::static_lazy<ScalingCompatLogging> *)this,
                       lambda_830a858705f438bc5eb56dc5316ebd68_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0LL) )
    {
      v7 = appType;
      *(_QWORD *)&_TlgData[2].Size = &v7;
      *(_QWORD *)&_TlgData[3].Size = &v10;
      *(_QWORD *)&_TlgData[4].Size = &v11;
      _TlgData[3].Ptr = 4LL;
      _TlgData[4].Ptr = 4LL;
      v9 = 4LL;
      TlgWrite(v6, (char *)&TlgEvent_1020._TlgChannel, 0LL, 0LL, 5u, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
