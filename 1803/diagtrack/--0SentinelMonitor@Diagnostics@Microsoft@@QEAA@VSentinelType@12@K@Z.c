/*
 * XREFs of ??0SentinelMonitor@Diagnostics@Microsoft@@QEAA@VSentinelType@12@K@Z @ 0x1801BBD4C
 * Callers:
 *     ??$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA?AV?$shared_ptr@VSentinelMonitor@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x1801B6464 (--$make_shared@VSentinelMonitor@Diagnostics@Microsoft@@W4_enumerated@SentinelType@23@K@std@@YA-A.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SAPEBGVSentinelType@23@@Z @ 0x1801BBE08 (-GetSentinelName@SentinelMonitor@Diagnostics@Microsoft@@SAPEBGVSentinelType@23@@Z.c)
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801BC000 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ??0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BC8D8 (--0EventMonitor@Diagnostics@Microsoft@@QEAA@$$QEAV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SentinelMonitor::SentinelMonitor(__int64 a1, unsigned int a2, int a3)
{
  _WORD *SentinelName; // rax
  char v8[32]; // [rsp+30h] [rbp-38h] BYREF

  SentinelName = (_WORD *)Microsoft::Diagnostics::SentinelMonitor::GetSentinelName(a2);
  std::wstring::wstring(v8, SentinelName);
  Microsoft::Diagnostics::EventMonitor::EventMonitor((Microsoft::Diagnostics::EventMonitor *)a1);
  std::wstring::_Tidy_deallocate((__int64)v8);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SentinelMonitor::`vftable';
  *(_DWORD *)(a1 + 80) = a2;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 92) = a3;
  *(_DWORD *)(a1 + 96) = 0;
  Microsoft::Diagnostics::SentinelMonitor::Load((Microsoft::Diagnostics::SentinelMonitor *)a1);
  return a1;
}
