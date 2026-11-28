/*
 * XREFs of ?GetScenarioTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVScenarioType@Uif@23@@Z @ 0x1801D8DF4
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D8FA0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 *     ?RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D974C (-RecordTraceState@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetScenarioTypeFromString(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  bool v3; // cf
  __int64 v4; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int128 v14; // [rsp+20h] [rbp-20h] BYREF
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = a2[3] < 8uLL;
  v4 = a2[2];
  *(_QWORD *)&v14 = L"start";
  v6 = a2;
  *((_QWORD *)&v14 + 1) = 5LL;
  v7 = a2;
  v15 = v14;
  if ( !v3 )
    v7 = (_QWORD *)*a2;
  *((_QWORD *)&v14 + 1) = v4;
  *(_QWORD *)&v14 = v7;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v15) )
  {
    *a3 = 0;
    return 0LL;
  }
  v3 = v6[3] < 8uLL;
  v8 = v6[2];
  *(_QWORD *)&v14 = L"stop";
  v9 = v6;
  *((_QWORD *)&v14 + 1) = 4LL;
  v15 = v14;
  if ( !v3 )
    v9 = (_QWORD *)*v6;
  *((_QWORD *)&v14 + 1) = v8;
  *(_QWORD *)&v14 = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v15) )
  {
    *a3 = 2;
    return 0LL;
  }
  v3 = v6[3] < 8uLL;
  v10 = v6[2];
  *(_QWORD *)&v14 = L"cancel";
  v11 = v6;
  *((_QWORD *)&v14 + 1) = 6LL;
  v15 = v14;
  if ( !v3 )
    v11 = (_QWORD *)*v6;
  *((_QWORD *)&v14 + 1) = v10;
  *(_QWORD *)&v14 = v11;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v15) )
  {
    *a3 = 1;
    return 0LL;
  }
  v3 = v6[3] < 8uLL;
  *(_QWORD *)&v14 = L"submit";
  v12 = v6[2];
  *((_QWORD *)&v14 + 1) = 6LL;
  v15 = v14;
  if ( !v3 )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v14 = v6;
  *((_QWORD *)&v14 + 1) = v12;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v14, (__int64 *)&v15) )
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
