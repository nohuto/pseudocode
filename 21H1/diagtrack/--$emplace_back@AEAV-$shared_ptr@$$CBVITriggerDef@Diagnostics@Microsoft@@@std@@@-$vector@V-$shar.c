/*
 * XREFs of ??$emplace_back@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@AEAV21@@Z @ 0x180200BF4
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800ECCA0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x1800B2E24 (--$construct@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocator.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> &>(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 result; // rax

  v3 = *(char **)(a1 + 8);
  if ( *(char **)(a1 + 16) == v3 )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> &>(
             (char **)a1,
             v3,
             a2);
  std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::shared_ptr<Microsoft::Diagnostics::IForwarder> const &>(
    a1,
    v3,
    a2);
  result = *(_QWORD *)(v4 + 8);
  *(_QWORD *)(v4 + 8) = result + 16;
  return result;
}
