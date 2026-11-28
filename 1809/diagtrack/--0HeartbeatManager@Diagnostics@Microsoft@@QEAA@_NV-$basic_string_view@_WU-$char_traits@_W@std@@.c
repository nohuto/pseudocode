/*
 * XREFs of ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@0@Z @ 0x1800C99E8
 * Callers:
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV?$bitset@$07@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEAY05$$CB_WAEBV?$bitset@$07@0@@Z @ 0x180085280 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEAY05$$CB_WAEBV-$bitset@$07@std@@$0A@.c)
 *     ??$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$bitset@$07@5@$0A@@std@@YA?AV?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@0@$$QEA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEBV?$bitset@$07@0@@Z @ 0x180085318 (--$make_unique@VHeartbeatManager@Diagnostics@Microsoft@@_NAEBV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800A10EC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180213408 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021359C (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager(
        Microsoft::Diagnostics::HeartBeat *a1,
        char a2,
        __int128 *a3)
{
  char v5; // si
  Microsoft::Diagnostics::ConnectivityHeartBeat *v6; // rax
  __int64 v7; // rax
  Microsoft::Diagnostics::ConnectivityHeartBeat *v8; // rbx
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF

  v5 = 0;
  v10 = *a3;
  Microsoft::Diagnostics::HeartBeat::HeartBeat(a1);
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
    v8 = a1;
  }
  *((_QWORD *)a1 + 54) = v7;
  if ( (v5 & 1) != 0 && v8 )
  {
    Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(v8);
    operator delete(v8, (const struct std::nothrow_t *)0x80);
  }
  v11[0] = off_18026B248;
  v11[1] = a1;
  v11[7] = v11;
  v10 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
  Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
    (__int64)xmmword_180344FF0,
    (unsigned __int16 **)&v10,
    (__int64)v11);
  return a1;
}
