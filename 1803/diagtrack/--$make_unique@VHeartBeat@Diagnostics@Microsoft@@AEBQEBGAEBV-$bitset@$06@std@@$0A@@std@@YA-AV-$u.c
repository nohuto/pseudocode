/*
 * XREFs of ??$make_unique@VHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBV?$bitset@$06@std@@$0A@@std@@YA?AV?$unique_ptr@VHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VHeartBeat@Diagnostics@Microsoft@@@std@@@0@AEBQEBGAEBV?$bitset@$06@0@@Z @ 0x180070870
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeartBeat,unsigned short const * const &,std::bitset<7> const &,0>(
        _QWORD *a1,
        _WORD **a2,
        unsigned int *a3)
{
  char *v6; // rax
  char v8[64]; // [rsp+28h] [rbp-40h] BYREF
  void *v9; // [rsp+70h] [rbp+8h]

  v9 = operator new(0x1A0uLL);
  v6 = std::wstring::wstring(v8, *a2);
  *a1 = Microsoft::Diagnostics::HeartBeat::HeartBeat(v9, v6, *a3, 0LL, -2LL);
  return a1;
}
