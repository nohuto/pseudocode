/*
 * XREFs of ??$make_shared@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801413F8
 * Callers:
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x180024684 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::GetAgentDiagnosticsActionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  char *v3; // [rsp+30h] [rbp+8h]

  v3 = (char *)operator new(0xB8uLL);
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj<Microsoft::Diagnostics::RegistryKeyFilterDef>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  v3[32] = 0;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 7LL;
  *((_WORD *)v3 + 20) = 0;
  v3[72] = 0;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_QWORD *)v3 + 13) = 7LL;
  *((_WORD *)v3 + 40) = 0;
  *((_WORD *)v3 + 56) = 3;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 16) = 0LL;
  *(GUID *)(v3 + 136) = GUID_NULL;
  *((_QWORD *)v3 + 21) = 0LL;
  *((_QWORD *)v3 + 22) = 7LL;
  *((_WORD *)v3 + 76) = 0;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 16;
  return result;
}
