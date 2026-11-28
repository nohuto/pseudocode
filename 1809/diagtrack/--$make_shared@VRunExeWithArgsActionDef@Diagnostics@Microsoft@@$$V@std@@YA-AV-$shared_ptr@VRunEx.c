/*
 * XREFs of ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18013D83C
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18013E230 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18013EACC (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013C9DC (--$-0$$V@-$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rax

  v2 = operator new(0xC0uLL);
  v3 = std::_Ref_count_obj<Microsoft::Diagnostics::RunExeWithArgsActionDef>::_Ref_count_obj<Microsoft::Diagnostics::RunExeWithArgsActionDef>((__int64)v2);
  *a1 = v3 + 16;
  a1[1] = v3;
  return a1;
}
