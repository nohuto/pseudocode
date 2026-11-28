/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0BC@$$CB_WUPrivacyDataType@@_JW4_enumerated@TriggerPersistence@23@W45TriggerLatency@23@_N$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0BC@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J$$QEAW4_enumerated@TriggerPersistence@Diagnostics@Microsoft@@$$QEAW43TriggerLatency@56@$$QEA_N@Z @ 0x18022E614
 * Callers:
 *     ?LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18022EA50 (-LogMonitor@SentinelMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Dia.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[18],PrivacyDataType,__int64,enum Microsoft::Diagnostics::TriggerPersistence::_enumerated,enum Microsoft::Diagnostics::TriggerLatency::_enumerated,bool,0>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        char *a5,
        char *a6,
        char *a7)
{
  __int128 v11; // [rsp+50h] [rbp-18h] BYREF
  void *v12; // [rsp+78h] [rbp+10h]

  v12 = operator new(0x410uLL);
  *(_QWORD *)&v11 = L"SentinelMonitor_0";
  *((_QWORD *)&v11 + 1) = 17LL;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent((__int64)v12, &v11, *a3, *a4, *a5, *a6, *a7);
  return a1;
}
