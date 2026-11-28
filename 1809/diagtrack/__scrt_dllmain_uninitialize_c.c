/*
 * XREFs of __scrt_dllmain_uninitialize_c @ 0x18000BAC0
 * Callers:
 *     dllmain_crt_process_detach @ 0x18000C024 (dllmain_crt_process_detach.c)
 * Callees:
 *     ?PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800050F0 (-PreExecutionChecks@IActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vector@VAct.c)
 *     __scrt_is_ucrt_dll_in_use @ 0x18000C674 (__scrt_is_ucrt_dll_in_use.c)
 *     _o__cexit_0 @ 0x18000C82A (_o__cexit_0.c)
 */

int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() )
    return execute_onexit_table(&Table);
  result = Microsoft::Diagnostics::IActionDef::PreExecutionChecks();
  if ( !result )
    return o__cexit_0();
  return result;
}
