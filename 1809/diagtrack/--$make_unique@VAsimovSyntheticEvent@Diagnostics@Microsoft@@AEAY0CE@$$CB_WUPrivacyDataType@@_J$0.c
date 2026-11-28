/*
 * XREFs of ??$make_unique@VAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAY0CE@$$CB_WUPrivacyDataType@@_J$0A@@std@@YA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@AEAY0CE@$$CB_W$$QEAUPrivacyDataType@@$$QEA_J@Z @ 0x180018004
 * Callers:
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovSyntheticEvent,wchar_t const (&)[36],PrivacyDataType,__int64,0>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char v8; // [rsp+20h] [rbp-48h]
  char v9; // [rsp+28h] [rbp-40h]
  _QWORD v10[2]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+78h] [rbp+10h]

  v11 = (unsigned int)operator new(0x348uLL);
  v10[0] = L"SystemStateManager_BatterySession_1";
  v10[1] = 35LL;
  v9 = 0;
  v8 = 0;
  *a1 = Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(v11, (unsigned int)v10, *a3, *a4, v8, v9, 0);
  return a1;
}
