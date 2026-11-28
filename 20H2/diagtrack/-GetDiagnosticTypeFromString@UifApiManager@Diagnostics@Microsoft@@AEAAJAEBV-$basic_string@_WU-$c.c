/*
 * XREFs of ?GetDiagnosticTypeFromString@UifApiManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVDiagnosticType@Uif@23@@Z @ 0x1801D8B88
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D8FA0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UifApiManager::GetDiagnosticTypeFromString(__int64 a1, _QWORD *a2, int *a3)
{
  bool v3; // cf
  __int64 v4; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  int v8; // edi
  __int64 v9; // rax
  __int128 v11; // [rsp+20h] [rbp-20h] BYREF
  __int128 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = a2[3] < 8uLL;
  v4 = a2[2];
  *(_QWORD *)&v11 = L"gatherlogs";
  v6 = a2;
  *((_QWORD *)&v11 + 1) = 10LL;
  v7 = a2;
  v12 = v11;
  if ( !v3 )
    v7 = (_QWORD *)*a2;
  *((_QWORD *)&v11 + 1) = v4;
  *(_QWORD *)&v11 = v7;
  v8 = 0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
    goto LABEL_8;
  v3 = v6[3] < 8uLL;
  *(_QWORD *)&v11 = L"reproducescenario";
  v9 = v6[2];
  *((_QWORD *)&v11 + 1) = 17LL;
  v12 = v11;
  if ( !v3 )
    v6 = (_QWORD *)*v6;
  *(_QWORD *)&v11 = v6;
  *((_QWORD *)&v11 + 1) = v9;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v12) )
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
