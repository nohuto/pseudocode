/*
 * XREFs of ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x18026DE28
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18027129C (-PublishDeviceIDWnf@@YAJPEBG0@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QEAAPEAVMobilityExperienceLogging@Telemetry@MobilityExperience@@P6AXXZ@Z @ 0x180274EB8 (-get@-$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QEAAPE.c)
 */

char __fastcall MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        LPCWSTR *a3)
{
  __int64 v6; // rax
  TraceLoggingHProvider v7; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+70h] [rbp-38h] BYREF

  v6 = wil::details::static_lazy<MobilityExperience::Telemetry::MobilityExperienceLogging>::get(
         a1,
         lambda_e5247b73c30e393fca6255a7d4a63886_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v6 + 8) > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x800000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a3);
      LOBYTE(v6) = TlgWrite(v7, &unk_1805ED8E8, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v6;
}
