/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5b9aab1e6814eba1eeb167922b480b0a___ @ 0x18004DF00
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ??$FindClosestPackage@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V01@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18004CD34 (--$FindClosestPackage@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeature@@@.c)
 *     ??$_Move@PEAVCbsLanguageFeature@@PEAV1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00@Z @ 0x18016053C (--$_Move@PEAVCbsLanguageFeature@@PEAV1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00@Z.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x180166058 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 */

_QWORD *__fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5b9aab1e6814eba1eeb167922b480b0a___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rsi
  __int64 v8; // rcx
  _QWORD *result; // rax
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  for ( i = a2; i != a3; i += 32LL )
  {
    FindClosestPackage<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
      &v10,
      *(_QWORD *)(a4 + 8),
      *(_QWORD *)(a4 + 16),
      i);
    if ( v10 != *(_QWORD *)(a4 + 16) )
    {
      std::_Move<CbsLanguageFeature *,CbsLanguageFeature *>(v10 + 48, *(_QWORD *)(a4 + 16));
      std::vector<CbsLanguageFeature>::_Destroy(v8, *(_QWORD *)(a4 + 16) - 48LL);
      *(_QWORD *)(a4 + 16) -= 48LL;
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
