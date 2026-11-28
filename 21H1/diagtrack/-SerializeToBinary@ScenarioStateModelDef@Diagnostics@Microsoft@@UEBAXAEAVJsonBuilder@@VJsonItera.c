/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18009CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009C520 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18009C5A8 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18009CF84 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18009D24C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBEV-$vector@US.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(_QWORD *a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // [rsp+48h] [rbp-69h] BYREF
  __int64 v15; // [rsp+50h] [rbp-61h]
  __int64 v16[2]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v17[2]; // [rsp+68h] [rbp-49h] BYREF
  __int128 v18; // [rsp+78h] [rbp-39h] BYREF
  __int128 v19; // [rsp+90h] [rbp-21h] BYREF
  __int128 v20; // [rsp+A0h] [rbp-11h] BYREF
  _QWORD v21[4]; // [rsp+B0h] [rbp-1h] BYREF

  v6 = (char *)(a1 + 2);
  if ( *v6 != -6 )
  {
    v14 = (__int64)L"in";
    v15 = 2LL;
    JsonBuilder::AddValue(a2, &v19, 0, (__int64)a3, (char **)&v14, 0xF6u, 1u, v6);
  }
  if ( a1[3] != a1[4] )
  {
    v7 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v18,
           a1 + 3);
    *(_OWORD *)v17 = *(_OWORD *)&off_1802CD6E8;
    *(_OWORD *)v16 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v16, v7, v17);
  }
  if ( a1[6] != a1[7] )
  {
    v8 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
           &v18,
           a1 + 6);
    *(_OWORD *)v17 = *(_OWORD *)&off_1802CD6F8;
    *(_OWORD *)v16 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v16, v8, v17);
  }
  if ( a1[10] )
  {
    v14 = (__int64)L"tn";
    v15 = 2LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (char **)&v14, 0xFFu, 0, 0LL);
    v9 = (__int64 *)a1[9];
    v10 = *v9;
    v14 = *v9;
    while ( (__int64 *)v10 != v9 )
    {
      std::_Integral_to_string<wchar_t,int>(v21);
      v11 = v21;
      if ( v21[3] >= 8uLL )
        v11 = (_QWORD *)v21[0];
      v16[0] = (__int64)v11;
      v16[1] = v21[2];
      JsonBuilder::AddValue(a2, &v19, 0, (__int64)&v20, (char **)v16, 0xFEu, 0, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v21);
      v12 = *(_QWORD *)(v10 + 48);
      v13 = *(_QWORD *)(v10 + 40);
      if ( v13 != v12 )
      {
        v17[0] = (__int64)word_1802E8084;
        v17[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, &v18, 0, (__int64)&v19, (char **)v17, 0xF6u, 8u, (char *)(v13 + 8));
          v13 += 16LL;
        }
        while ( v13 != v12 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>>,std::_Iterator_base0>::operator++(&v14);
      v10 = v14;
    }
  }
}
