/*
 * XREFs of ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$bitset@$07@5@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEBV?$bitset@$07@0@@Z @ 0x180085318
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@0@Z @ 0x1800C99E8 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartbeatManager,bool,std::wstring_view const &,std::bitset<8> const &,0>(
        _QWORD *a1,
        _BYTE *a2,
        __int128 *a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  void *v11; // [rsp+60h] [rbp+8h]

  v11 = operator new(0x1B8uLL);
  v10 = *a3;
  LOBYTE(v8) = *a2;
  *a1 = Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(v11, v8, &v10, *a4);
  return a1;
}
