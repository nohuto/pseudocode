/*
 * XREFs of ?GetDiagnosticTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVDiagnosticType@Uif@23@@Z @ 0x1800EFCF0
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1800F01F8 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetDiagnosticTypeFromString(__int64 a1, _QWORD *a2, int *a3)
{
  bool v3; // cf
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // r14
  int v8; // edi
  __int128 v10; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = a2[3] < 8uLL;
  *(_QWORD *)&v10 = L"gatherlogs";
  *((_QWORD *)&v10 + 1) = 10LL;
  v5 = a2;
  v6 = a2;
  v11 = v10;
  if ( !v3 )
    v6 = (_QWORD *)*a2;
  *(_QWORD *)&v10 = v6;
  v7 = a2 + 2;
  *((_QWORD *)&v10 + 1) = a2[2];
  v8 = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v11) )
    goto LABEL_8;
  v3 = v5[3] < 8uLL;
  *(_QWORD *)&v10 = L"reproducescenario";
  *((_QWORD *)&v10 + 1) = 17LL;
  v11 = v10;
  if ( !v3 )
    v5 = (_QWORD *)*v5;
  *((_QWORD *)&v10 + 1) = *v7;
  *(_QWORD *)&v10 = v5;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v10, (__int64)&v11) )
  {
    v8 = 1;
LABEL_8:
    *a3 = v8;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\uifapimanager.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
