/*
 * XREFs of ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_K@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_K@Z @ 0x1800E37D8
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_K@Z @ 0x1800B9D68 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z @ 0x1800E3844 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_K@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rbx
  _BYTE v7[56]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::`vftable';
  v5 = *a3;
  std::wstring::wstring((__int64)v7, a2);
  v7[32] = *(_BYTE *)(a2 + 32);
  Microsoft::Diagnostics::HttpSession::HttpSession(a1 + 16, v7, v5);
  return a1;
}
