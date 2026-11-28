/*
 * XREFs of _lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125_ @ 0x1800D2C64
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___lambda_fa3ceccf4084dfe7fba267ddab8b3125__const_&_ @ 0x1800D1804 (std--_Global_new_std--_Func_impl_no_alloc__lambda_fa3ceccf4084dfe7fba267ddab8b3125__void_long___.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D7C24 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180068598 (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_fa3ceccf4084dfe7fba267ddab8b3125_::_lambda_fa3ceccf4084dfe7fba267ddab8b3125_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  *(_BYTE *)a1 = *(_BYTE *)a2;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 8, a2 + 8);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v4 = *(_QWORD *)(a2 + 80);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  return a1;
}
