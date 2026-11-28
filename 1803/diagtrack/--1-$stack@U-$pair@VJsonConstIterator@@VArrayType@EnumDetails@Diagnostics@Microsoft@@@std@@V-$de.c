/*
 * XREFs of ??1?$stack@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x1800718B0
 * Callers:
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$1 @ 0x180071547 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18007B04C (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V.c)
 */

__int64 __fastcall std::stack<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::~stack<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>,std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>(
        __int64 a1)
{
  std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy();
  return std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Free_proxy(a1);
}
