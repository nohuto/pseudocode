/*
 * XREFs of ?LogSynthetic@TraceSessionUsage@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UTraceSessionDetails@Diagnostics@Microsoft@@V?$allocator@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180216AB8
 * Callers:
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802169B8 (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0?$bitset@$01@std@@QEAA@_K@Z @ 0x1800254E0 (--0-$bitset@$01@std@@QEAA@_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180046CF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180046EA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x1801AFE48 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0098 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  int *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __m128i v12; // [rsp+40h] [rbp-498h] BYREF
  __m128i v13; // [rsp+50h] [rbp-488h]
  __m128i v14; // [rsp+60h] [rbp-478h] BYREF
  __m128i v15; // [rsp+70h] [rbp-468h] BYREF
  __m128i v16[4]; // [rsp+80h] [rbp-458h] BYREF
  __m128i v17; // [rsp+C0h] [rbp-418h]
  __m128i v18; // [rsp+D0h] [rbp-408h]
  __m128i v19; // [rsp+E0h] [rbp-3F8h]
  __m128i v20; // [rsp+F0h] [rbp-3E8h]
  __m128i v21; // [rsp+100h] [rbp-3D8h]
  __m128i v22; // [rsp+110h] [rbp-3C8h]
  __m128i v23; // [rsp+120h] [rbp-3B8h]
  __int64 v24; // [rsp+130h] [rbp-3A8h]
  _OWORD v25[3]; // [rsp+138h] [rbp-3A0h] BYREF
  _BYTE v26[784]; // [rsp+170h] [rbp-368h] BYREF
  __m128i v27[4]; // [rsp+480h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  v24 = -2LL;
  try
  {
    v14 = *(__m128i *)&Microsoft::Diagnostics::TraceSessionUsage::k_eventName;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v26,
      (__int128 *)v14.m128i_i8,
      0x2000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v15.m128i_i64[0] = (__int64)(a2[1] - *a2) >> 6;
    v13.m128i_i64[0] = (__int64)L"SessionCount";
    v13.m128i_i64[1] = 12LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v26, v27, &v14, (__int64)&v15);
    v13.m128i_i64[0] = (__int64)L"Sessions";
    v13.m128i_i64[1] = 8LL;
    v14 = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((int)v26, v25, (int)v27, &v14, 1);
    v4 = (_QWORD *)*a2;
    v3 = (_QWORD *)a2[1];
    while ( v4 != v3 )
    {
      v13.m128i_i64[0] = (__int64)&pwsz;
      v13.m128i_i64[1] = 0LL;
      v12 = (__m128i)(unsigned __int64)&pwsz;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((int)v26, v16, (int)v25, &v12, 0);
      v15.m128i_i64[0] = (__int64)L"Name";
      v15.m128i_i64[1] = 4LL;
      v12 = v15;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v26, v16, &v12, v4);
      v17.m128i_i64[0] = (__int64)L"LogFileMode";
      v17.m128i_i64[1] = 11LL;
      v12 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)(v4 + 4));
      v18.m128i_i64[0] = (__int64)L"BufferSize";
      v18.m128i_i64[1] = 10LL;
      v12 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)v4 + 36);
      v19.m128i_i64[0] = (__int64)L"MinBuffers";
      v19.m128i_i64[1] = 10LL;
      v12 = v19;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)(v4 + 5));
      v20.m128i_i64[0] = (__int64)L"MaxBuffers";
      v20.m128i_i64[1] = 10LL;
      v12 = v20;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)v4 + 44);
      v21.m128i_i64[0] = (__int64)L"MaxFileSize";
      v21.m128i_i64[1] = 11LL;
      v12 = v21;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)(v4 + 6));
      v22.m128i_i64[0] = (__int64)L"NumberOfBuffers";
      v22.m128i_i64[1] = 15LL;
      v12 = v22;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)v4 + 52);
      v23.m128i_i64[0] = (__int64)L"FreeBuffers";
      v23.m128i_i64[1] = 11LL;
      v12 = v23;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)(v4 + 7));
      v14.m128i_i64[0] = (__int64)L"BuffersWritten";
      v14.m128i_i64[1] = 14LL;
      v12 = v14;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v26, v16, &v12, (__int64)v4 + 60);
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
        (JsonBuilder **)v16);
      v4 += 8;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
      (JsonBuilder **)v25);
    v5 = std::bitset<2>::bitset<2>(v15.m128i_i32, 1);
    v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
           *v5,
           v6,
           v7);
    v9 = v8;
    if ( v8 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                           v10);
  }
  return result;
}
