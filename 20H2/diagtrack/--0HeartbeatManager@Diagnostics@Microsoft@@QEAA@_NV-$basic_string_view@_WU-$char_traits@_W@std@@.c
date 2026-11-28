/*
 * XREFs of ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801ABAF0
 * Callers:
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x180177E68 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBVsz_wstring_view@@AEBV?$bitset@$08@0@@Z @ 0x180177EDC (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV-$bitset@$08@.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A468 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x18018C5E0 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x18024BE64 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802671B0 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(__int64 a1, char a2, __m128i *a3)
{
  char v5; // si
  Microsoft::Diagnostics::ConnectivityHeartBeat *v6; // rax
  __int64 v7; // rax
  __m128i v9; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v10[8]; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::Diagnostics::ConnectivityHeartBeat *v11; // [rsp+A0h] [rbp+30h] BYREF

  v5 = 0;
  v9 = *a3;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::HeartBeat *)a1);
  if ( a2 )
  {
    v6 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)operator new(0x80uLL);
    v7 = Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(v6);
    v5 = 3;
    v11 = 0LL;
  }
  else
  {
    v7 = 0LL;
  }
  *(_QWORD *)(a1 + 480) = v7;
  if ( (v5 & 1) != 0 )
    std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(&v11);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 488));
  *(_BYTE *)(a1 + 568) = 0;
  v10[0] = off_1802D3768;
  v10[1] = a1;
  v10[7] = v10;
  v9 = *(__m128i *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
    *((__int64 *)&xmmword_180385A60 + 1),
    &v9,
    (__int64)v10);
  return a1;
}
