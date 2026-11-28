/*
 * XREFs of ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x180166058
 * Callers:
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5b9aab1e6814eba1eeb167922b480b0a___ @ 0x18004DF00 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_.c)
 * Callees:
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x180162980 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 */

void **__fastcall std::vector<CbsLanguageFeature>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx
  void **result; // rax

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      result = CbsLanguageFeature::`scalar deleting destructor'(v4);
      v4 += 6;
    }
    while ( v4 != a3 );
  }
  return result;
}
