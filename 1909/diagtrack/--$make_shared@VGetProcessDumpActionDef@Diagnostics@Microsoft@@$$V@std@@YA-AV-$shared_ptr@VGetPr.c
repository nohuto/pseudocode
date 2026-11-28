/*
 * XREFs of ??$make_shared@VGetProcessDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180162A78
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801637B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801640D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180161C7C (--$-0$$V@-$_Ref_count_obj@VGetProcessDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetProcessDumpActionDef,>(__int64 *a1)
{
  __int64 ProcessDumpAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0xC8uLL);
  ProcessDumpAction = std::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>::_Ref_count_obj<Microsoft::Diagnostics::GetProcessDumpActionDef>((__int64)v5);
  a1[1] = ProcessDumpAction;
  v3 = ProcessDumpAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
