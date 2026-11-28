/*
 * XREFs of _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125__0 @ 0x1800D2CC0
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180068598 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125__0(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v6; // rax

  *(_BYTE *)a1 = *a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 8, a3);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v6 = a4[1];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  *(_QWORD *)(a1 + 72) = *a4;
  *(_QWORD *)(a1 + 80) = a4[1];
  return a1;
}
