/*
 * XREFs of ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180154294
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x180020EB0 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801066F4 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 224LL))(v2, a2);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)result);
    JUMPOUT(0x1801542D8LL);
  }
  return result;
}
