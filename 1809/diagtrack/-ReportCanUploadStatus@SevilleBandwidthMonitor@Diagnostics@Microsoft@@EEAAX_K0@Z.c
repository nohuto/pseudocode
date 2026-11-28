/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180080220
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18004F010 (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x1800514E8 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     McTemplateU0zx @ 0x180080C4C (McTemplateU0zx.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // bl
  _DWORD *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __m128i v10; // xmm1
  __int64 v11; // rdx
  __int64 v12; // rcx
  __m128i *v13; // r8
  const char *v14; // r9
  int v15; // [rsp+40h] [rbp-3F8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-3F0h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-3E8h] BYREF
  __m128i v18; // [rsp+60h] [rbp-3D8h] BYREF
  __m128i si128; // [rsp+70h] [rbp-3C8h]
  __int64 (__fastcall **v20)(); // [rsp+80h] [rbp-3B8h] BYREF
  __m128i v21; // [rsp+88h] [rbp-3B0h]
  __int64 (__fastcall ***v22)(); // [rsp+B8h] [rbp-380h]
  _BYTE v23[49]; // [rsp+C0h] [rbp-378h] BYREF
  __int16 v24; // [rsp+F1h] [rbp-347h]
  char v25; // [rsp+3B8h] [rbp-80h]
  __m128i v26[4]; // [rsp+3D0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  v17[1] = -2LL;
  v17[0] = a2;
  v16 = a3;
  v4 = 0;
  v15 = 0;
  v18.m128i_i64[0] = (__int64)L"BandwidthMonitor_CanSevilleUpload";
  v18.m128i_i64[1] = 33LL;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v23,
      (__int128 *)v18.m128i_i8,
      16779264LL,
      0x400000000000LL,
      0,
      0,
      0);
    v18.m128i_i64[0] = (__int64)L"CanUpload";
    v18.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v23, (__int64)v26, &v18, (__int64)this + 8);
    v18.m128i_i64[0] = (__int64)L"UploadSizeInBytes";
    v18.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, v26, &v18, (__int64)v17);
    v18.m128i_i64[0] = (__int64)L"UploadQuota";
    v18.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, v26, &v18, (__int64)&v16);
    v25 = 1;
    LOBYTE(v15) = 1;
    BYTE1(v15) = ((unsigned __int16)(dword_18034508A - 3) <= 1u) + 1;
    v24 = v15;
    v18 = 0LL;
    v5 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&v15,
                     (unsigned __int8 **)&v18);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
           *v5,
           v6,
           v7);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        262LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v8);
    v18.m128i_i64[0] = (__int64)&pv;
    v18.m128i_i32[2] = *((_BYTE *)this + 8) == 0;
    v20 = off_18026AC28;
    v21 = v18;
    v22 = &v20;
    Microsoft::Diagnostics::TpSerialWork::Submit((_Mtx_t)&pv, (__int64)&v20);
    std::_Func_class<void,>::_Tidy((__int64)&v20, v9);
    if ( !*((_BYTE *)this + 8) )
    {
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      {
        v10 = *(__m128i *)&(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)dword_18034508A];
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v18.m128i_i16[0] = 0;
        std::wstring::assign(v18.m128i_i8, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
        v4 = 1;
        v13 = &v18;
        if ( si128.m128i_i64[1] >= 8uLL )
          v13 = (__m128i *)v18.m128i_i64[0];
        McTemplateU0zx(v12, v11, v13, v16);
      }
      if ( (v4 & 1) != 0 )
        std::wstring::_Tidy_deallocate((__int64)&v18);
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x10F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v14);
  }
}
