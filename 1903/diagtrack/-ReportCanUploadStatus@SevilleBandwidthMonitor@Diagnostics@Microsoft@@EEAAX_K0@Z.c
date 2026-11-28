/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x1800680E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180040D84 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18004CE64 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180063910 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     McTemplateU0zx @ 0x180068A0C (McTemplateU0zx.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // r9
  char v9; // [rsp+20h] [rbp-4B8h]
  char v10; // [rsp+28h] [rbp-4B0h]
  __m128i v11; // [rsp+40h] [rbp-498h] BYREF
  __int64 v12; // [rsp+50h] [rbp-488h] BYREF
  _QWORD v13[3]; // [rsp+58h] [rbp-480h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+70h] [rbp-468h] BYREF
  __m128i v15; // [rsp+78h] [rbp-460h]
  __int64 (__fastcall ***v16)(); // [rsp+A8h] [rbp-430h]
  int v17[68]; // [rsp+B0h] [rbp-428h] BYREF
  __int16 v18; // [rsp+1C1h] [rbp-317h]
  __int128 v19; // [rsp+468h] [rbp-70h]
  __m128i v20[3]; // [rsp+488h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v13[1] = -2LL;
  v12 = a2;
  v13[0] = a3;
  v11.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v11.m128i_i64[1] = 33LL;
  v10 = 0;
  v9 = 0;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v17,
      (unsigned int)&v11,
      16779264,
      0,
      v9,
      v10,
      0);
    v11.m128i_i64[0] = (__int64)L"CanUpload";
    v11.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v17, (__int64)v20, &v11, (__int64)this + 8);
    v11.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v11.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, v20, &v11, (__int64)&v12);
    v11.m128i_i64[0] = (__int64)L"UploadQuota";
    v11.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v17, v20, &v11, (__int64)v13);
    v19 = s_microsoftPartnerGroupId;
    LOBYTE(v12) = 1;
    BYTE1(v12) = ((unsigned __int16)(qword_18038139E - 3) <= 1u) + 1;
    v18 = v12;
    v11 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &v12,
           (__int64)&v11);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        247LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v5);
    v11.m128i_i64[0] = (__int64)&pv;
    v11.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v14 = off_180295DC8;
    v15 = v11;
    v16 = &v14;
    Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)&pv);
    std::_Func_class<void,>::_Tidy((__int64)&v14, v6);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx(
        &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
        v7,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18038139E],
        v13[0]);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x100,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v8);
  }
}
