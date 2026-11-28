/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9320
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007ADDC (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x18004B2D4 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F9700 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  int v2; // eax
  double v3; // xmm0_8
  double v4; // xmm1_8
  double v5; // xmm2_8
  double v6; // xmm1_8
  _DWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // ebx
  int v11; // eax
  char v12; // [rsp+48h] [rbp-C0h] BYREF
  char v13; // [rsp+49h] [rbp-BFh] BYREF
  _Mtx_t v14[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v17; // [rsp+70h] [rbp-98h] BYREF
  char v18; // [rsp+78h] [rbp-90h]
  __int128 v19; // [rsp+80h] [rbp-88h] BYREF
  __int128 v20; // [rsp+90h] [rbp-78h]
  __int64 v21; // [rsp+A0h] [rbp-68h]
  _BYTE v22[784]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v23[4]; // [rsp+3B8h] [rbp+2B0h] BYREF

  v21 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v19 = *(_OWORD *)((char *)this + 104);
    v20 = *(_OWORD *)((char *)this + 120);
    if ( v18 )
    {
      v2 = _Mtx_unlock(v17);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    v3 = 0.0;
    if ( (_QWORD)v19 )
    {
      v5 = (double)(int)v19;
      if ( (__int64)v19 < 0 )
        v5 = v5 + 1.844674407370955e19;
      v4 = *(double *)&v20 / v5;
    }
    else
    {
      v4 = 0.0;
    }
    SystemTimeAsFileTime = *(_FILETIME *)&v4;
    if ( *((_QWORD *)&v19 + 1) )
    {
      v6 = (double)SDWORD2(v19);
      if ( v19 < 0 )
        v6 = v6 + 1.844674407370955e19;
      v3 = *((double *)&v20 + 1) / v6;
    }
    v17 = *(_Mtx_t *)&v3;
    v14[1] = (_Mtx_t)L"LatencyData_0";
    v15 = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v22,
      (__int128 *)&v14[1],
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v14[1] = (_Mtx_t)L"TriggerLatency";
    v15 = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
      (__int64)v22,
      (__int64)v23,
      (__m128i *)&v14[1],
      (__int64)&SystemTimeAsFileTime);
    v14[1] = (_Mtx_t)L"HttpRequestLatency";
    v15 = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
      (__int64)v22,
      (__int64)v23,
      (__m128i *)&v14[1],
      (__int64)&v17);
    v14[1] = (_Mtx_t)L"TriggerCount";
    v15 = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v22,
      v23,
      (__m128i *)&v14[1],
      (__int64)&v19);
    v14[1] = (_Mtx_t)L"HttpRequestCount";
    v15 = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v22,
      v23,
      (__m128i *)&v14[1],
      (__int64)&v19 + 8);
    v12 = 0;
    v14[1] = (_Mtx_t)&v12;
    v15 = (__int64)&v13;
    v7 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                     (unsigned __int64)&SystemTimeAsFileTime,
                     (unsigned __int8 **)&v14[1]);
    v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
            *v7,
            v8,
            v9);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
    if ( v10 >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      *((_FILETIME *)this + 12) = SystemTimeAsFileTime;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v14[1],
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      memset_0((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      if ( (_BYTE)v15 )
      {
        v11 = _Mtx_unlock(v14[1]);
        if ( v11 )
          std::_Throw_C_error(v11);
      }
    }
  }
}
