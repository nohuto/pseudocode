/*
 * XREFs of ?GetScenarioTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVScenarioType@Uif@23@@Z @ 0x1800F0044
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800F01F8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F0D00 (-RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenarioTypeFromString(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  bool v3; // cf
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = a2[3] < 8uLL;
  *(_QWORD *)&v11 = L"start";
  *((_QWORD *)&v11 + 1) = 5LL;
  v5 = a2;
  v6 = a2;
  v12 = v11;
  if ( !v3 )
    v6 = (_QWORD *)*a2;
  *(_QWORD *)&v11 = v6;
  v7 = a2 + 2;
  *((_QWORD *)&v11 + 1) = a2[2];
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
  {
    *a3 = 0;
    return 0LL;
  }
  v3 = v5[3] < 8uLL;
  *(_QWORD *)&v11 = L"stop";
  v8 = v5;
  *((_QWORD *)&v11 + 1) = 4LL;
  v12 = v11;
  if ( !v3 )
    v8 = (_QWORD *)*v5;
  *(_QWORD *)&v11 = v8;
  *((_QWORD *)&v11 + 1) = *v7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
  {
    *a3 = 2;
    return 0LL;
  }
  v3 = v5[3] < 8uLL;
  *(_QWORD *)&v11 = L"cancel";
  v9 = v5;
  *((_QWORD *)&v11 + 1) = 6LL;
  v12 = v11;
  if ( !v3 )
    v9 = (_QWORD *)*v5;
  *(_QWORD *)&v11 = v9;
  *((_QWORD *)&v11 + 1) = *v7;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
  {
    *a3 = 1;
    return 0LL;
  }
  v3 = v5[3] < 8uLL;
  *(_QWORD *)&v11 = L"submit";
  *((_QWORD *)&v11 + 1) = 6LL;
  v12 = v11;
  if ( !v3 )
    v5 = (_QWORD *)*v5;
  *((_QWORD *)&v11 + 1) = *v7;
  *(_QWORD *)&v11 = v5;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)&v12) )
  {
    *a3 = 3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4F,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
