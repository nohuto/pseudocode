/*
 * XREFs of ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x1802480D0
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x180248BA8 (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18024ADA8 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rdi
  _BYTE v9[32]; // [rsp+20h] [rbp-88h] BYREF
  int v10; // [rsp+40h] [rbp-68h]
  _BYTE v11[32]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v12[40]; // [rsp+68h] [rbp-40h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::`vftable';
  v6 = *a4;
  v7 = *a3;
  std::wstring::wstring((__int64)v9, a2);
  v10 = *(_DWORD *)(a2 + 32);
  std::wstring::wstring((__int64)v11, a2 + 40);
  std::wstring::wstring((__int64)v12, a2 + 72);
  v12[32] = *(_BYTE *)(a2 + 104);
  Microsoft::Diagnostics::HttpSession::HttpSession(a1 + 16, v9, v7, v6);
  return a1;
}
