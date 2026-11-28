/*
 * XREFs of ?SerializeToBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18014D710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005573C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18014B654 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18014D580 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::SerializeToBinary(_QWORD *a1, int a2, __int128 *a3)
{
  _BYTE *v6; // rcx
  __int16 **v7; // rax
  __int16 **v8; // rax
  const wchar_t **v9; // rdi
  const wchar_t *v10; // rbx
  _WORD *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // r14
  __int64 v14; // rbx
  const wchar_t *v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v18; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[3]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[16]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v23[9]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD v24[3]; // [rsp+FAh] [rbp-6h] BYREF

  v21 = -2LL;
  v6 = a1 + 2;
  if ( *v6 != 0xFA )
  {
    v15 = L"in";
    v16 = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v20, 0, (_DWORD)a3, (__int64)&v15, 246, 1, (__int64)v6);
  }
  if ( a1[3] != a1[4] )
  {
    v18 = *(__m128i *)&off_18029C460;
    v7 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(v19, a1 + 3);
    v17 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v17, v7, &v18);
  }
  if ( a1[6] != a1[7] )
  {
    v18 = *(__m128i *)&off_18029C440;
    v8 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(v19, a1 + 6);
    v17 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v17, v8, &v18);
  }
  if ( a1[10] )
  {
    v15 = L"tn";
    v16 = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)v22, 0, (_DWORD)a3, (__int64)&v15, 255, 0, 0LL);
    v9 = (const wchar_t **)a1[9];
    v10 = *v9;
    v15 = *v9;
    while ( v10 != (const wchar_t *)v9 )
    {
      v11 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v24, *((unsigned __int8 *)v10 + 32));
      std::wstring::wstring((__int64)v23, v11, v24);
      v12 = v23;
      if ( v23[3] >= 8uLL )
        v12 = (_QWORD *)v23[0];
      *(_QWORD *)&v17 = v12;
      *((_QWORD *)&v17 + 1) = v23[2];
      JsonBuilder::AddValue(a2, (unsigned int)v20, 0, (unsigned int)v22, (__int64)&v17, 254, 0, 0LL);
      std::wstring::_Tidy_deallocate((__int64)v23);
      v13 = *((_QWORD *)v10 + 6);
      v14 = *((_QWORD *)v10 + 5);
      if ( v14 != v13 )
      {
        v18.m128i_i64[0] = (__int64)&pwsz;
        v18.m128i_i64[1] = 0LL;
        do
        {
          JsonBuilder::AddValue(a2, (unsigned int)v19, 0, (unsigned int)v20, (__int64)&v18, 246, 8, v14 + 8);
          v14 += 16LL;
        }
        while ( v14 != v13 );
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v15);
      v10 = v15;
    }
  }
}
