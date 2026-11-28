/*
 * XREFs of ?InitializeParser@ScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVXMLFacade@23@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAVParsingErrorInfo@23@@Z @ 0x180103DB0
 * Callers:
 *     ?LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180104344 (-LoadScenarioFromString@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@DU.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::Diagnostics::ScenarioStorageXmlFile::InitializeParser()
{
  return Microsoft::Diagnostics::XMLFacade::InitializeFromString<char>();
}
