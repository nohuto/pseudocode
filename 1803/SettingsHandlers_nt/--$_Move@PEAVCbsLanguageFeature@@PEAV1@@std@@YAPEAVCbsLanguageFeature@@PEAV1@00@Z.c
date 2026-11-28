/*
 * XREFs of ??$_Move@PEAVCbsLanguageFeature@@PEAV1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00@Z @ 0x18016053C
 * Callers:
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5b9aab1e6814eba1eeb167922b480b0a___ @ 0x18004DF00 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_string_.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x180162670 (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

__int64 __fastcall std::_Move<CbsLanguageFeature *,CbsLanguageFeature *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 48LL )
  {
    CbsLanguageFeature::operator=(a3, i);
    a3 += 48LL;
  }
  return a3;
}
