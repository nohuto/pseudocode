/*
 * XREFs of ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x1801BC110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CBG_JW4_enumerated@TriggerPersistence@23@W44TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0BC@$$CBG$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW42TriggerLatency@45@$$QEA_N@Z @ 0x1801BBCB4 (--$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CBG_JW4_enumerated@Trigger.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::SentinelMonitor::LogMonitor(_DWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  __int128 *v6; // rdi
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v10; // [rsp+90h] [rbp+40h] BYREF
  char v11; // [rsp+A0h] [rbp+50h] BYREF
  char v12; // [rsp+A8h] [rbp+58h] BYREF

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
    *(_QWORD *)&v8 = 0x800000000000LL;
    std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,unsigned short const (&)[18],__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
      v9,
      (__int64)a2,
      (__int64 *)&v8,
      &v12,
      &v11,
      (char *)&v10);
    v4 = a1 + 2;
    if ( *((_QWORD *)a1 + 4) >= 8uLL )
      v4 = (_QWORD *)*v4;
    v10 = v4;
    *(_QWORD *)&v8 = L"EventName";
    *((_QWORD *)&v8 + 1) = 9LL;
    v5 = v9[0];
    v6 = (__int128 *)(v9[0] + 672);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      v9[0],
      v9[0] + 672,
      &v8,
      (__int64 *)&v10);
    *(_QWORD *)&v8 = L"MonitorSn";
    *((_QWORD *)&v8 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, (__int64)(a1 + 16));
    *(_QWORD *)&v8 = L"EventSnFirst";
    *((_QWORD *)&v8 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, (__int64)(a1 + 18));
    LODWORD(v10) = a1[17] - 1;
    *(_QWORD *)&v8 = L"EventSnLast";
    *((_QWORD *)&v8 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, (__int64)&v10);
    *(_QWORD *)&v8 = L"SentinelSnFirst";
    *((_QWORD *)&v8 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, (__int64)(a1 + 22));
    LODWORD(v10) = a1[21] - 1;
    *(_QWORD *)&v8 = L"SentinelSnLast";
    *((_QWORD *)&v8 + 1) = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, (__int64)&v10);
    *(_QWORD *)&v8 = L"ConsumerCount";
    *((_QWORD *)&v8 + 1) = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, *((_QWORD *)a1 + 5));
    *(_QWORD *)&v8 = L"TriggerCount";
    *((_QWORD *)&v8 + 1) = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, *((_QWORD *)a1 + 5) + 4LL);
    *(_QWORD *)&v8 = L"EventStoreCount";
    *((_QWORD *)&v8 + 1) = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, *((_QWORD *)a1 + 5) + 8LL);
    *(_QWORD *)&v8 = L"UploadedCount";
    *((_QWORD *)&v8 + 1) = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(v5, v6, &v8, *((_QWORD *)a1 + 5) + 12LL);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 24LL))(a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)a1 + 16LL))(a1);
    *a2 = v5;
  }
  return a2;
}
