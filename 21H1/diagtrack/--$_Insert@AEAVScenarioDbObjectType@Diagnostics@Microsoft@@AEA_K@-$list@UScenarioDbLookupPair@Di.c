/*
 * XREFs of ??$_Insert@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@?$list@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@AEA_K@Z @ 0x180036254
 * Callers:
 *     _lambda_36ca87fc392c755c785ae8c1d0060693_::operator() @ 0x1800362F8 (_lambda_36ca87fc392c755c785ae8c1d0060693_--operator().c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Insert<Microsoft::Diagnostics::ScenarioDbObjectType &,unsigned __int64 &>(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 *a4)
{
  __int64 *v8; // rdi
  __int64 result; // rax
  __int64 v10; // rdx

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list<T> too long");
  v8 = *(__int64 **)(a2 + 8);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(32LL);
  v10 = *a4;
  *(_WORD *)(result + 16) = *a3;
  *(_QWORD *)(result + 24) = v10;
  *(_QWORD *)result = a2;
  *(_QWORD *)(result + 8) = v8;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = result;
  *v8 = result;
  return result;
}
