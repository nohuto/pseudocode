/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180069C00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_N@Z @ 0x180040278 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     McTemplateU0zx @ 0x18006A528 (McTemplateU0zx.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  const char *v5; // r9
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const char *v9; // r9
  char v10; // [rsp+20h] [rbp-378h]
  char v11; // [rsp+28h] [rbp-370h]
  __int16 v12; // [rsp+30h] [rbp-368h]
  __int128 v13; // [rsp+38h] [rbp-360h] BYREF
  __int64 v14; // [rsp+48h] [rbp-350h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-348h] BYREF
  __int64 (__fastcall **v16)(); // [rsp+60h] [rbp-338h] BYREF
  __int128 v17; // [rsp+68h] [rbp-330h]
  __int64 (__fastcall ***v18)(); // [rsp+98h] [rbp-300h]
  _BYTE v19[49]; // [rsp+A0h] [rbp-2F8h] BYREF
  __int16 v20; // [rsp+D1h] [rbp-2C7h]
  char v21; // [rsp+338h] [rbp-60h]
  __int128 v22[4]; // [rsp+340h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v15[1] = -2LL;
  v15[0] = a2;
  v14 = a3;
  try
  {
    v11 = 0;
    v10 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v19,
      L"BandwidthMonitor_CanSevilleUpload",
      0x400000000000LL,
      0LL,
      v10,
      v11);
    *(_QWORD *)&v13 = L"CanUpload";
    *((_QWORD *)&v13 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v19, (__int64)v22, &v13, (__int64)this + 8);
    *(_QWORD *)&v13 = L"UploadSizeInBytes";
    *((_QWORD *)&v13 + 1) = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, v22, &v13, (__int64)v15);
    *(_QWORD *)&v13 = L"UploadQuota";
    *((_QWORD *)&v13 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, v22, &v13, (__int64)&v14);
    v21 = 1;
    LOBYTE(v12) = 1;
    HIBYTE(v12) = ((unsigned __int16)(WORD1(qword_1802D6910) - 3) <= 1u) + 1;
    v20 = v12;
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
           1,
           v4,
           v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v6);
    *(_QWORD *)&v13 = &unk_1802D6570;
    DWORD2(v13) = *((_BYTE *)this + 8) == 0;
    v16 = off_1801FB9C8;
    v17 = v13;
    v18 = &v16;
    Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)&pv, (__int64)&v16);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v16);
    if ( !*((_BYTE *)this + 8) && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zx(v8, v7, Microsoft::Diagnostics::LifetimeManager::k_runtimeNames[SWORD1(qword_1802D6910)], v14);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xFE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v9);
  }
}
