/*
 * XREFs of ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800DE0AC
 * Callers:
 *     UtcApi_EscalateScenarioAsync @ 0x1801D2300 (UtcApi_EscalateScenarioAsync.c)
 *     UtcApi_EscalateScenarioAsync2 @ 0x1801D2450 (UtcApi_EscalateScenarioAsync2.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800DE19C (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenarioAsync(
        int a1,
        __int128 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v10; // ebx
  __int64 v11; // rdx
  __int128 v13; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v14[56]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v15 = 0LL;
  v13 = *a2;
  v10 = Microsoft::Diagnostics::UtcApiManager::EscalateScenarioImpl(
          a1,
          (unsigned int)&v13,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10,
          (__int64)v14,
          0LL);
  std::_Func_class<void,>::_Tidy((__int64)v14, v11);
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2ED,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
