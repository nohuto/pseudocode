/*
 * XREFs of ??$make_shared@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801F6230
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x1801FCF00 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800317C8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef,>(_QWORD *a1)
{
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0xD8uLL);
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  v3[32] = 0;
  *((_QWORD *)v3 + 8) = 7LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_WORD *)v3 + 20) = 0;
  v3[72] = 0;
  *((_QWORD *)v3 + 13) = 7LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_WORD *)v3 + 40) = 0;
  *((_WORD *)v3 + 56) = 3;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 16) = 0LL;
  *(GUID *)(v3 + 136) = GUID_NULL;
  *((_QWORD *)v3 + 22) = 7LL;
  *((_QWORD *)v3 + 21) = 0LL;
  *((_WORD *)v3 + 76) = 0;
  *((_QWORD *)v3 + 23) = 0LL;
  *((_QWORD *)v3 + 24) = 0LL;
  *((_QWORD *)v3 + 25) = 0LL;
  *((_DWORD *)v3 + 52) = -2147483638;
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
    a1,
    (__int64)(v3 + 16),
    (__int64)v3);
  return a1;
}
