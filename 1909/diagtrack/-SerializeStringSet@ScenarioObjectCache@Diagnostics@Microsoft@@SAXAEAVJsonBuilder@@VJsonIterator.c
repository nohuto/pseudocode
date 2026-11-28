/*
 * XREFs of ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18016E8D0
 * Callers:
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18016E9C0 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180170E90 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801747A0 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801768A0 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::SerializeStringSet(
        int a1,
        int a2,
        __m128i *a3,
        __int64 **a4)
{
  __m128i v4; // xmm0
  __int64 *v7; // rbx
  __int64 result; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  const WCHAR *v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-28h]
  _BYTE v13[16]; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+60h] [rbp-10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+20h] BYREF

  v4 = *a3;
  v11 = (const WCHAR *)a3->m128i_i64[0];
  v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
  JsonBuilder::AddValue(a1, (unsigned int)v13, 0, a2, (__int64)&v11, 254, 0, 0LL);
  v7 = *a4;
  result = *v7;
  v15 = *v7;
  while ( (__int64 *)result != v7 )
  {
    v9 = (_QWORD *)(result + 32);
    if ( v9[3] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v12 = 0LL;
    v11 = &pwsz;
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    JsonBuilder::AddValue(a1, (unsigned int)&v14, 0, (unsigned int)v13, (__int64)&v11, 245, 2 * v10, (__int64)v9);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v15);
    result = v15;
  }
  return result;
}
