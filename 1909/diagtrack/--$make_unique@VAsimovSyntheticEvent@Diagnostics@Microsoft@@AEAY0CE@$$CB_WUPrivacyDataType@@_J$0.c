/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CB_WUPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x18009439C
 * Callers:
 *     _lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator() @ 0x1800962AC (_lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[36],PrivacyDataType,__int64,0>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  int v8; // [rsp+20h] [rbp-48h]
  _QWORD v9[2]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+78h] [rbp+10h]

  v10 = (unsigned int)operator new(0x410uLL);
  v9[0] = L"SystemStateManager_BatterySession_1";
  v9[1] = 35LL;
  LOBYTE(v8) = 0;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v10, (unsigned int)v9, *a3, *a4, v8, 0, 0);
  return a1;
}
