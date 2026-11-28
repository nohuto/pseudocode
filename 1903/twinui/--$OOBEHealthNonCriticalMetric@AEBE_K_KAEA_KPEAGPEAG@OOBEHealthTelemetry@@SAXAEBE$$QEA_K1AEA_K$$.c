/*
 * XREFs of ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1804479DC
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180448564 (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z @ 0x18044ADDC (-get@-$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z.c)
 */

void __fastcall OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        wil::details::static_lazy<OOBEHealthLogging> *healthStateFlags,
        unsigned __int64 *censusFlags,
        unsigned __int64 *secondsSinceBoot,
        unsigned __int64 *imageIdentifier,
        const wchar_t **trackingInfo,
        const wchar_t **dataVersion)
{
  OOBEHealthLogging *v9; // rax
  const wchar_t *v10; // rdx
  const _TlgProvider_t *v11; // r10
  ULONG cData; // r11d
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+30h] [rbp-61h] BYREF

  v9 = wil::details::static_lazy<OOBEHealthLogging>::get(
         healthStateFlags,
         lambda_08f1c82b29815a719613edbe5441fd5f_::_lambda_invoker_cdecl_);
  if ( v9->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v9->m_providerHandle, 0x200000000000uLL) )
    {
      v10 = *trackingInfo;
      *(_QWORD *)&_TlgData[2].Size = &OOBE::Health::details::c_serializedHealthTrackingInfoVersion;
      _TlgData[4].Ptr = 8LL;
      _TlgData[5].Ptr = 8LL;
      _TlgData[6].Ptr = 8LL;
      _TlgData[3].Ptr = 1LL;
      *(_QWORD *)&_TlgData[3].Size = censusFlags;
      *(_QWORD *)&_TlgData[4].Size = secondsSinceBoot;
      *(_QWORD *)&_TlgData[5].Size = imageIdentifier;
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[6].Size, v10);
      TlgCreateWsz((_EVENT_DATA_DESCRIPTOR *)&_TlgData[7].Size, *dataVersion);
      TlgWrite(v11, (char *)&TlgEvent_1019._TlgChannel, 0LL, 0LL, cData, (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
    }
  }
}
