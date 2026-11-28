/*
 * XREFs of ?LoadScenariosById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180150ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180099F14 (--$_Emplace_reallocate@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 *     ?LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180133010 (-LoadScenarioById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@AEAV-$shared_ptr@$$C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenariosById(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        const char *a4)
{
  const struct _GUID **v6; // r14
  const struct _GUID *v7; // rbx
  __int64 result; // rax
  int ScenarioById; // eax
  unsigned int v10; // esi
  std::_Ref_count_base **v11; // rdx
  std::_Ref_count_base *v12[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = *(const struct _GUID ***)(a2 + 8);
  v7 = *v6;
  try
  {
    while ( 1 )
    {
      if ( v7 == (const struct _GUID *)v6 )
        return 0LL;
      *(_OWORD *)v12 = 0LL;
      ScenarioById = Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioById(a1, v7 + 1, v12);
      v10 = ScenarioById;
      if ( ScenarioById < 0 )
        break;
      v11 = (std::_Ref_count_base **)a3[1];
      if ( (std::_Ref_count_base **)a3[2] == v11 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
          a3,
          (__int64)v11,
          v12);
      }
      else
      {
        *v11 = v12[0];
        v11[1] = v12[1];
        *(_OWORD *)v12 = 0LL;
        a3[1] += 16LL;
      }
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
      v7 = *(const struct _GUID **)&v7->Data1;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      (const char *)(unsigned int)ScenarioById);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
    result = v10;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12E,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           a4);
  }
  return result;
}
