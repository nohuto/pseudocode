/*
 * XREFs of ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHKPEAPEB_W3@Z @ 0x1800CF460
 * Callers:
 *     UtcApi_EscalateScenario @ 0x1801D9C10 (UtcApi_EscalateScenario.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4@Z @ 0x1800CF538 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO__ea_1800CF538.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  int v6; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  __int64 result; // rax
  __int128 v10; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = *a2;
  try
  {
    v6 = Microsoft::Diagnostics::UtcApiManager::EscalateScenario(a1, &v10, a3, a4, a5, 0, (unsigned int)(a6 != 0) + 1);
    v8 = v6;
    if ( v6 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x275,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v6);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x278,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v7);
  }
  return result;
}
