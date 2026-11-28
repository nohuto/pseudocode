/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_d21367d55bfa5157b058c7aa182d460e___ @ 0x18004DF90
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18015EF20 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     _lambda_d21367d55bfa5157b058c7aa182d460e_::operator() @ 0x18004E7EC (_lambda_d21367d55bfa5157b058c7aa182d460e_--operator().c)
 */

__int64 __fastcall std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_CbsLanguageFeature_______lambda_d21367d55bfa5157b058c7aa182d460e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi
  __int64 result; // rax
  __int64 v9; // xmm1_8

  for ( i = a2; i != a3; i += 48LL )
    lambda_d21367d55bfa5157b058c7aa182d460e_::operator()(a4, i);
  result = a1;
  v9 = *(_QWORD *)(a4 + 16);
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v9;
  return result;
}
