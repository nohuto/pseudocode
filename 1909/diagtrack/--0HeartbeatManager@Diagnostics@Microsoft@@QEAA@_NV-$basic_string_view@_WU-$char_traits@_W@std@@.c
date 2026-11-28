/*
 * XREFs of ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1800BD400
 * Callers:
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$08@0@@Z @ 0x18007A3B8 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$08@std@@$0A@.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV?$bitset@$08@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBVsz_wstring_view@@AEBV?$bitset@$08@0@@Z @ 0x18007A450 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBVsz_wstring_view@@AEBV-$bitset@$08@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x180098E50 (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180202E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022A7CC (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022A960 (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(__int64 a1, char a2, __int128 *a3)
{
  char v5; // si
  Microsoft::Diagnostics::ConnectivityHeartBeat *v6; // rax
  __int64 v7; // rax
  Microsoft::Diagnostics::ConnectivityHeartBeat *v8; // rbx
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF

  v5 = 0;
  v10 = *a3;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::HeartBeat *)a1);
  if ( a2 )
  {
    v6 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)operator new(0x80uLL);
    v7 = Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(v6);
    v5 = 3;
    v8 = 0LL;
  }
  else
  {
    v7 = 0LL;
    v8 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)a1;
  }
  *(_QWORD *)(a1 + 480) = v7;
  if ( (v5 & 1) != 0 && v8 )
  {
    Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(v8);
    operator delete(v8);
  }
  _Mtx_init_in_situ((_Mtx_t)(a1 + 488), 258);
  *(_BYTE *)(a1 + 568) = 0;
  v11[0] = off_18029A8C8;
  v11[1] = a1;
  v11[7] = v11;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer((__int64)xmmword_1803863F0, &v10, (__int64)v11);
  return a1;
}
