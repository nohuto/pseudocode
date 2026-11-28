/*
 * XREFs of ??1?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA@XZ @ 0x18010AD2C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState_::_1_::dtor$5 @ 0x18010A8B4 (_Microsoft--Diagnostics--ScenarioStorageState--ScenarioStorageState_--_1_--dtor$5.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::unordered_map<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>::~unordered_map<_GUID,std::shared_ptr<Microsoft::Diagnostics::SelfDiagProfileDef const>>(
        _QWORD *a1)
{
  void *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  _QWORD *v7; // rsi

  v2 = (void *)a1[3];
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (a1[5] - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    a1[3] = 0LL;
    a1[4] = 0LL;
    a1[5] = 0LL;
  }
  v3 = (_QWORD **)a1[1];
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(a1[1] + 8LL) = a1[1];
  a1[2] = 0LL;
  v5 = (_QWORD *)a1[1];
  if ( v4 != v5 )
  {
    do
    {
      v6 = (std::_Ref_count_base *)v4[5];
      v7 = (_QWORD *)*v4;
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      std::_Deallocate<16,0>(v4, 0x30uLL);
      v5 = (_QWORD *)a1[1];
      v4 = v7;
    }
    while ( v7 != v5 );
  }
  std::_Deallocate<16,0>(v5, 0x30uLL);
}
