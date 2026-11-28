/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FCC9C
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180062644 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBN@Z @ 0x1801FC9A4 (--$AddField@N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FD110 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  int v2; // eax
  double v3; // xmm1_8
  double v4; // xmm1_8
  _DWORD *v5; // rax
  int v6; // ebx
  int v7; // eax
  char v8; // [rsp+48h] [rbp-C0h] BYREF
  char v9; // [rsp+49h] [rbp-BFh] BYREF
  _Mtx_t v10[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v13; // [rsp+70h] [rbp-98h] BYREF
  char v14; // [rsp+78h] [rbp-90h]
  __int128 v15; // [rsp+80h] [rbp-88h] BYREF
  __int128 v16; // [rsp+90h] [rbp-78h]
  __int64 v17; // [rsp+A0h] [rbp-68h]
  int v18[246]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v19[3]; // [rsp+480h] [rbp+378h] BYREF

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
    if ( (_QWORD)v15 )
    {
      v3 = (double)(int)v15;
      if ( (__int64)v15 < 0 )
        v3 = v3 + 1.844674407370955e19;
      *(double *)&SystemTimeAsFileTime = *(double *)&v16 / v3;
    }
    else
    {
      *(double *)&SystemTimeAsFileTime = 0.0;
    }
    if ( *((_QWORD *)&v15 + 1) )
    {
      v4 = (double)SDWORD2(v15);
      if ( v15 < 0 )
        v4 = v4 + 1.844674407370955e19;
      *(double *)&v13 = *((double *)&v16 + 1) / v4;
    }
    else
    {
      *(double *)&v13 = 0.0;
    }
    v10[1] = (_Mtx_t)L"LatencyData_0";
    v11 = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v18,
      (__int128 *)&v10[1],
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v10[1] = (_Mtx_t)L"TriggerLatency";
    v11 = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
      (__int64)v18,
      (__int64)v19,
      (__m128i *)&v10[1],
      (__int64)&SystemTimeAsFileTime);
    v10[1] = (_Mtx_t)L"HttpRequestLatency";
    v11 = 18LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<double>(
      (__int64)v18,
      (__int64)v19,
      (__m128i *)&v10[1],
      (__int64)&v13);
    v10[1] = (_Mtx_t)L"TriggerCount";
    v11 = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v18,
      v19,
      (__m128i *)&v10[1],
      (__int64)&v15);
    v10[1] = (_Mtx_t)L"HttpRequestCount";
    v11 = 16LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v18,
      v19,
      (__m128i *)&v10[1],
      (__int64)&v15 + 8);
    v8 = 0;
    v10[1] = (_Mtx_t)&v8;
    v11 = (__int64)&v9;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &SystemTimeAsFileTime,
           (__int64)&v10[1]);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
           *v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&v13);
      *((double *)this + 12) = *(double *)&v13;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v10[1],
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      memset_0((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      if ( (_BYTE)v11 )
      {
        v7 = _Mtx_unlock(v10[1]);
        if ( v7 )
          std::_Throw_C_error(v7);
      }
    }
  }
}
