/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180229B90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18003CAF8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003CCA0 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0BC@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x180229754 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CB_WUPrivacyDataType@@_JW4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(_DWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __m128i *v5; // rdi
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  __m128i v8; // [rsp+50h] [rbp-20h] BYREF
  __int64 v9[2]; // [rsp+60h] [rbp-10h] BYREF
  int v10; // [rsp+B0h] [rbp+40h] BYREF
  char v11; // [rsp+C0h] [rbp+50h] BYREF
  char v12; // [rsp+C8h] [rbp+58h] BYREF

  v9[1] = -2LL;
  if ( a1[22] == a1[21] )
  {
    *a2 = 0LL;
  }
  else
  {
    LOBYTE(v10) = 0;
    v11 = 0;
    v12 = 1;
    v7 = 0x800000000000LL;
    v8.m128i_i64[0] = 0x1000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[18],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
      v9,
      (__int64)a2,
      v8.m128i_i64,
      &v7,
      &v12,
      &v11,
      (char *)&v10);
    v8.m128i_i64[0] = (__int64)L"EventName";
    v8.m128i_i64[1] = 9LL;
    v4 = v9[0];
    v5 = (__m128i *)(v9[0] + 984);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      v9[0],
      (__m128i *)(v9[0] + 984),
      &v8,
      (_QWORD *)a1 + 1);
    v8.m128i_i64[0] = (__int64)L"MonitorSn";
    v8.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, (__int64)(a1 + 16));
    v8.m128i_i64[0] = (__int64)L"EventSnFirst";
    v8.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, (__int64)(a1 + 18));
    v10 = a1[17] - 1;
    v8.m128i_i64[0] = (__int64)L"EventSnLast";
    v8.m128i_i64[1] = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, (__int64)&v10);
    v8.m128i_i64[0] = (__int64)L"SentinelSnFirst";
    v8.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, (__int64)(a1 + 22));
    v10 = a1[21] - 1;
    v8.m128i_i64[0] = (__int64)L"SentinelSnLast";
    v8.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, (__int64)&v10);
    v8.m128i_i64[0] = (__int64)L"ConsumerCount";
    v8.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, *((_QWORD *)a1 + 5));
    v8.m128i_i64[0] = (__int64)L"TriggerCount";
    v8.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, *((_QWORD *)a1 + 5) + 4LL);
    v8.m128i_i64[0] = (__int64)L"EventStoreCount";
    v8.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, *((_QWORD *)a1 + 5) + 8LL);
    v8.m128i_i64[0] = (__int64)L"UploadedCount";
    v8.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v4, v5, &v8, *((_QWORD *)a1 + 5) + 12LL);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v4;
  }
  return a2;
}
