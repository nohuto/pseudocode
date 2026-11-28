/*
 * XREFs of ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1800F0F74
 * Callers:
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800F0898 (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x1800220E8 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rax

  try
  {
    v4 = operator new(0x18uLL);
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count<Microsoft::Diagnostics::ScenarioDef>::`vftable';
    *((_QWORD *)v4 + 2) = a2;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      a1,
      a2,
      (__int64)v4);
  }
  catch ( ... )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    throw;
  }
}
