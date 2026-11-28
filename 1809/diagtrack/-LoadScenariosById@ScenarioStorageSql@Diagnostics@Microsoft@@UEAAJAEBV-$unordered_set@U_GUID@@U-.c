/*
 * XREFs of ?LoadScenariosById@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18013AE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x180032480 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180126E64 (--$_Emplace_reallocate@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::LoadScenariosById(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD **v6; // r14
  _QWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rdx
  std::_Ref_count_base *v12[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = *(_QWORD ***)(a2 + 8);
  v7 = *v6;
  try
  {
    while ( 1 )
    {
      if ( v7 == v6 )
        return 0LL;
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(v12);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *, std::_Ref_count_base **))(*(_QWORD *)a1 + 16LL))(
             a1,
             v7 + 2,
             v12);
      v9 = v8;
      if ( v8 < 0 )
        break;
      v11 = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)(a3 + 16) == v11 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
          (char **)a3,
          (char *)v11,
          v12);
      }
      else
      {
        *(_QWORD *)v11 = 0LL;
        *(_QWORD *)(v11 + 8) = 0LL;
        *(std::_Ref_count_base **)v11 = v12[0];
        *(std::_Ref_count_base **)(v11 + 8) = v12[1];
        *(_OWORD *)v12 = 0LL;
        *(_QWORD *)(a3 + 8) += 16LL;
      }
      if ( v12[1] )
        std::_Ref_count_base::_Decref(v12[1]);
      v7 = (_QWORD *)*v7;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      (const char *)(unsigned int)v8);
    if ( v12[1] )
      std::_Ref_count_base::_Decref(v12[1]);
    result = v9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x12D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                           a4);
  }
  return result;
}
