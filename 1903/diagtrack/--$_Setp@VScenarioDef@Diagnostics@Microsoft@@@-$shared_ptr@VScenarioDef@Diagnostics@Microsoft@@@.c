/*
 * XREFs of ??$_Setp@VScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVScenarioDef@Diagnostics@Microsoft@@U?$integral_constant@_N$0A@@1@@Z @ 0x1801603B8
 * Callers:
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x180160A2C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_DWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::_Setp<Microsoft::Diagnostics::ScenarioDef>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *result; // rax

  try
  {
    result = operator new(0x18uLL);
    result[2] = 1;
    result[3] = 1;
    *(_QWORD *)result = &std::_Ref_count<Microsoft::Diagnostics::ScenarioDef>::`vftable';
    *((_QWORD *)result + 2) = a2;
    *a1 = a2;
    a1[1] = result;
  }
  catch ( ... )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
    throw;
  }
  return result;
}
