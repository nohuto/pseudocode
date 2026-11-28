/*
 * XREFs of ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x180115208
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x18010BE60 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180059EC0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18013017C (-SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::RegisterScenarioFlightId(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  __int64 v3; // rsi
  HRESULT v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, __int64, __int64); // rdi
  LPVOID ppv; // [rsp+38h] [rbp-9h] BYREF
  __int64 v12; // [rsp+40h] [rbp-1h] BYREF
  __int128 v13; // [rsp+48h] [rbp+7h] BYREF
  __int64 v14; // [rsp+58h] [rbp+17h]
  _OWORD v15[2]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v14 = -2LL;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *, __int128 *))(*(_QWORD *)a2 + 96LL))(
    a2,
    &v13);
  v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 128LL))(a2);
  v12 = v3;
  v15[0] = v13;
  Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioFlightId(*(&xmmword_1803863A0 + 1), v15, &v12);
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v8 = ppv;
    v9 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL);
    std::wstring::wstring((__int64)v15, (const void **)&v13);
    v5 = v9(v8, 4LL, v3);
    std::wstring::_Tidy_deallocate((__int64)v15);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = (unsigned int)v5;
    v7 = 2641LL;
  }
  else
  {
    v6 = (unsigned int)v4;
    v7 = 2635LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
    (const char *)v6);
LABEL_7:
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)&ppv);
  return (unsigned int)v5;
}
