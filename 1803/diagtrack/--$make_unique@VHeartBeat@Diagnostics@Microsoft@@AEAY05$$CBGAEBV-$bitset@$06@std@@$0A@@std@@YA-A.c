/*
 * XREFs of ??$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEAY05$$CBGAEBV?$bitset@$06@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEAY05$$CBGAEBV?$bitset@$06@0@@Z @ 0x1800707EC
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartBeat,unsigned short const (&)[6],std::bitset<7> const &,0>(
        _QWORD *a1)
{
  char *v2; // rax
  char v4[48]; // [rsp+28h] [rbp-30h] BYREF
  void *v5; // [rsp+70h] [rbp+18h]

  v5 = operator new(0x1A0uLL);
  v2 = std::wstring::wstring(v4, L"Agent");
  *a1 = Microsoft::Diagnostics::HeartBeat::HeartBeat(
          v5,
          v2,
          (unsigned int)Microsoft::Diagnostics::HeartBeat::k_agentHeartBeatSections,
          0LL,
          -2LL);
  return a1;
}
