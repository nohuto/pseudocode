/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D530
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800648E8 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBN@Z @ 0x18003C43C (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019D888 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  int v2; // eax
  double v3; // xmm0_8
  double v4; // xmm1_8
  double v5; // xmm2_8
  double v6; // xmm1_8
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // ebx
  int v10; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C8h] BYREF
  _Mtx_t v13; // [rsp+50h] [rbp-B8h] BYREF
  char v14; // [rsp+58h] [rbp-B0h]
  __int128 v15; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h]
  __int64 v17; // [rsp+80h] [rbp-88h]
  _BYTE v18[672]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v19[4]; // [rsp+328h] [rbp+220h] BYREF

  v17 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v13,
      (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v15 = *(_OWORD *)((char *)this + 104);
    v16 = *(_OWORD *)((char *)this + 120);
    if ( v14 )
    {
      v2 = _Mtx_unlock(v13);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    v3 = 0.0;
    if ( (_QWORD)v15 )
    {
      v5 = (double)(int)v15;
      if ( (__int64)v15 < 0 )
        v5 = v5 + 1.844674407370955e19;
      v4 = *(double *)&v16 / v5;
    }
    else
    {
      v4 = 0.0;
    }
    SystemTimeAsFileTime = *(_FILETIME *)&v4;
    if ( *((_QWORD *)&v15 + 1) )
    {
      v6 = (double)SDWORD2(v15);
      if ( v15 < 0 )
        v6 = v6 + 1.844674407370955e19;
      v3 = *((double *)&v16 + 1) / v6;
    }
    v13 = *(_Mtx_t *)&v3;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v18,
      (__int64)L"LatencyData_0",
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)&v12 = L"TriggerLatency";
    *((_QWORD *)&v12 + 1) = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
      (__int64)v18,
      (__int64)v19,
      &v12,
      (__int64)&SystemTimeAsFileTime);
    *(_QWORD *)&v12 = L"HttpRequestLatency";
    *((_QWORD *)&v12 + 1) = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>((__int64)v18, (__int64)v19, &v12, (__int64)&v13);
    *(_QWORD *)&v12 = L"TriggerCount";
    *((_QWORD *)&v12 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, v19, &v12, (__int64)&v15);
    *(_QWORD *)&v12 = L"HttpRequestCount";
    *((_QWORD *)&v12 + 1) = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, v19, &v12, (__int64)&v15 + 8);
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
           0,
           v7,
           v8);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
    if ( v9 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)this + 12) = SystemTimeAsFileTime;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v12,
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      memset_0((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      if ( BYTE8(v12) )
      {
        v10 = _Mtx_unlock((_Mtx_t)v12);
        if ( v10 )
          std::_Throw_C_error(v10);
      }
    }
  }
}
