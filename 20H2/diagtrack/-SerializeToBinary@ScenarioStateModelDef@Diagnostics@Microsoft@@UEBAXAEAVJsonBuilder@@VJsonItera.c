/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18004B650
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18004BAD4 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004BD9C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18004C1F4 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18004C734 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(_QWORD *a1, int a2, _OWORD *a3)
{
  _BYTE *v6; // rcx
  __int64 result; // rax
  __int64 *v8; // rdi
  __int64 v9; // rbx
  char **v10; // rax
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // [rsp+48h] [rbp-69h] BYREF
  __int64 v14; // [rsp+50h] [rbp-61h]
  __int64 v15[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v16[2]; // [rsp+68h] [rbp-49h] BYREF
  int v17[6]; // [rsp+78h] [rbp-39h] BYREF
  int v18[4]; // [rsp+90h] [rbp-21h] BYREF
  int v19[4]; // [rsp+A0h] [rbp-11h] BYREF
  char *v20[4]; // [rsp+B0h] [rbp-1h] BYREF

  v6 = a1 + 2;
  if ( *v6 != 0xFA )
  {
    v13 = (__int64)L"in";
    v14 = 2LL;
    JsonBuilder::AddValue(a2, (int)v18, 0, (int)a3, (__int64)&v13, 246, 1, v6);
  }
  if ( a1[3] != a1[4] )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(v17);
    *(_OWORD *)v16 = *(_OWORD *)&off_1802D00A8;
    *(_OWORD *)v15 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)v15);
  }
  result = a1[7];
  if ( a1[6] != result )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(v17);
    *(_OWORD *)v16 = *(_OWORD *)&off_1802D00B8;
    *(_OWORD *)v15 = *a3;
    result = Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)v15);
  }
  if ( a1[10] )
  {
    v13 = (__int64)L"tn";
    v14 = 2LL;
    result = JsonBuilder::AddValue(a2, (int)v19, 0, (int)a3, (__int64)&v13, 255, 0, 0LL);
    v8 = (__int64 *)a1[9];
    v9 = *v8;
    v13 = *v8;
    while ( (__int64 *)v9 != v8 )
    {
      std::_Integral_to_string<wchar_t,int>(v20);
      v10 = v20;
      if ( v20[3] >= (char *)8 )
        v10 = (char **)v20[0];
      v15[0] = (__int64)v10;
      v15[1] = (__int64)v20[2];
      JsonBuilder::AddValue(a2, (int)v18, 0, (int)v19, (__int64)v15, 254, 0, 0LL);
      std::wstring::_Tidy_deallocate(v20);
      v11 = *(_QWORD *)(v9 + 48);
      v12 = *(_QWORD *)(v9 + 40);
      if ( v12 != v11 )
      {
        v16[0] = (__int64)word_1802EF930;
        v16[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, (int)v17, 0, (int)v18, (__int64)v16, 246, 8, (void *)(v12 + 8));
          v12 += 16LL;
        }
        while ( v12 != v11 );
      }
      result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v13);
      v9 = v13;
    }
  }
  return result;
}
