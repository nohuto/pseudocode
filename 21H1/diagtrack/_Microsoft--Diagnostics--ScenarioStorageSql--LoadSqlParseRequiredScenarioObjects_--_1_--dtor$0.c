/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageSql::LoadSqlParseRequiredScenarioObjects_::_1_::dtor$0 @ 0x1802AD5F1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@QEAA@XZ @ 0x18014F9C8 (--1-$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVIScenarioSerializable@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadSqlParseRequiredScenarioObjects_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return std::map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::~map<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>(*(_QWORD **)(a2 + 408));
  }
  return result;
}
