/*
 * XREFs of ??$DevicePlugIn@AAPBGAAPBGAAPBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SGXAAPBG00@Z @ 0x69AC97F3
 * Callers:
 *     ?PublishDeviceIDWnf@@YGJPBG0@Z @ 0x69ACC3EC (-PublishDeviceIDWnf@@YGJPBG0@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     __tlgWriteTransfer_EtwEventWriteTransfer@24 @ 0x69950280 (__tlgWriteTransfer_EtwEventWriteTransfer@24.c)
 *     ??$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z @ 0x69960D10 (--$_tlgCreate1Sz@G@@YGXPAU_EVENT_DATA_DESCRIPTOR@@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?get@?$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QAEPAVMobilityExperienceLogging@Telemetry@MobilityExperience@@P6AXXZ@Z @ 0x69ACF5EC (-get@-$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QAEPAV.c)
 */

char __fastcall MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3)
{
  int v5; // eax
  _QWORD *v6; // ebx
  const WCHAR *v7; // esi
  const WCHAR *v8; // edi
  _BYTE v10[32]; // [esp+10h] [ebp-58h] BYREF
  const WCHAR *v11; // [esp+30h] [ebp-38h] BYREF
  const WCHAR *v12; // [esp+40h] [ebp-28h] BYREF
  const WCHAR *v13; // [esp+50h] [ebp-18h] BYREF

  v5 = wil::details::static_lazy<MobilityExperience::Telemetry::MobilityExperienceLogging>::get(_lambda_7a79c6d4fd9423addb3f73c91fbf5e08_::_lambda_invoker_cdecl_);
  v6 = *(_QWORD **)(v5 + 4);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = _tlgKeywordOn(v6, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v7 = *a2;
      v8 = *a1;
      _tlgCreate1Sz<unsigned short>(&v13, *a3);
      _tlgCreate1Sz<unsigned short>(&v12, v7);
      _tlgCreate1Sz<unsigned short>(&v11, v8);
      LOBYTE(v5) = _tlgWriteTransfer_EtwEventWriteTransfer(
                     (int)v6,
                     (unsigned __int8 *)&byte_6986D5A3,
                     0,
                     0,
                     5u,
                     (PEVENT_DATA_DESCRIPTOR)v10);
    }
  }
  return v5;
}
