/*
 * XREFs of ??$_Insert_unverified@U_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@$$QEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180067804
 * Callers:
 *     ?AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1800676D0 (-AddAcceptedScenario@ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180067DB4 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@.c)
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800F9A70 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180067998 (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18006F3C0 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Insert_unverified<_GUID,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // r8
  __int64 result; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD **v20; // rcx
  unsigned __int64 v21; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v22[4]; // [rsp+28h] [rbp-20h] BYREF

  v22[0] = 0LL;
  v21 = 0LL;
  SpookyHash::Hash128(a3, 0x10uLL, &v21, v22);
  try
  {
    v8 = v21 & a1[6];
    v9 = 2 * v8;
    v10 = a1[3];
    v11 = (_QWORD *)a1[1];
    if ( v11 != *(_QWORD **)(v10 + 16 * v8) )
    {
      v11 = **(_QWORD ***)(v10 + 16 * (v21 & a1[6]) + 8);
      while ( v11 != *(_QWORD **)(v10 + 16 * (v21 & a1[6])) )
      {
        v11 = (_QWORD *)v11[1];
        v18 = *a3 - v11[2];
        if ( *a3 == v11[2] )
          v18 = a3[1] - v11[3];
        if ( !v18 )
        {
          *a4[1] = *a4;
          (*a4)[1] = a4[1];
          --a1[2];
          std::_Deallocate<16,0>(a4, 32LL);
          *(_QWORD *)a2 = v11;
          *(_BYTE *)(a2 + 8) = 0;
          return a2;
        }
      }
    }
    v12 = (__int64)*a4;
    if ( v11 != *a4 )
    {
      *a4[1] = v12;
      **(_QWORD **)(v12 + 8) = v11;
      *(_QWORD *)v11[1] = a4;
      v13 = (_QWORD *)v11[1];
      v11[1] = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(v12 + 8) = a4[1];
      a4[1] = v13;
    }
    v14 = a1[3];
    v15 = *(_QWORD **)(v14 + 16 * v8);
    if ( v15 == (_QWORD *)a1[1] )
    {
      *(_QWORD *)(v14 + 16 * v8) = a4;
      *(_QWORD *)(a1[3] + 16 * v8 + 8) = a4;
    }
    else
    {
      v16 = (_QWORD *)(v14 + 16 * v8);
      if ( v15 == v11 )
      {
        *v16 = a4;
      }
      else
      {
        v19 = (_QWORD *)v16[1];
        v20 = (_QWORD **)*v19;
        v16[1] = *v19;
        if ( v20 != a4 )
          *(_QWORD *)(a1[3] + 8 * v9 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v9 + 8) + 8LL);
      }
    }
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::erase(
      a1,
      v22,
      a4);
    throw;
  }
  return result;
}
