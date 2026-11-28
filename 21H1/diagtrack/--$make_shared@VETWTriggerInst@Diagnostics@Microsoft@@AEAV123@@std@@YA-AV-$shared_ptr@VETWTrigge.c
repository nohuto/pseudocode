/*
 * XREFs of ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18010C820
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18010C90C (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18010CA6C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x3F0uLL);
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)(v5 + 4),
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *((_QWORD *)v5 + 2) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *((_QWORD *)v5 + 74) = &Microsoft::Diagnostics::ETWTriggerInst::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    (Microsoft::Diagnostics::ETWTriggerDef *)(v5 + 214),
    (const struct Microsoft::Diagnostics::ETWTriggerDef *)(a2 + 840));
  *((_BYTE *)v5 + 992) ^= (*((_BYTE *)v5 + 992) ^ *(_BYTE *)(a2 + 976)) & 1;
  *((_BYTE *)v5 + 992) ^= (*((_BYTE *)v5 + 992) ^ *(_BYTE *)(a2 + 976)) & 2;
  *((_QWORD *)v5 + 125) = *(_QWORD *)(a2 + 984);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v5 + 4),
    (__int64)v5);
  return a1;
}
