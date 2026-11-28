/*
 * XREFs of ??$?0AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@12@@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@QEAA@AEBVProxyOptions@Diagnostics@Microsoft@@AEA_KAEAPEAUHttpTimeouts@34@@Z @ 0x1800273D8
 * Callers:
 *     ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x180027B8C (-GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VHttpSession@Diagnosti.c)
 * Callees:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18002870C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _BYTE v9[32]; // [rsp+28h] [rbp-90h] BYREF
  int v10; // [rsp+48h] [rbp-70h]
  _BYTE v11[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v12[48]; // [rsp+70h] [rbp-48h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::HttpSession>::`vftable';
  std::wstring::wstring(v9, a2);
  v10 = *(_DWORD *)(a2 + 32);
  std::wstring::wstring(v11, a2 + 40);
  std::wstring::wstring(v12, a2 + 72);
  v12[32] = *(_BYTE *)(a2 + 104);
  Microsoft::Diagnostics::HttpSession::HttpSession(a1 + 16, v9, *a3, *a4, -2LL);
  return a1;
}
