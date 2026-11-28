/*
 * XREFs of ??_G?$shared_ptr@VCUpdateSearcher@@@std@@QEAAPEAXI@Z @ 0x180074280
 * Callers:
 *     _lambda_49cfec108a59b99d7a59197c634fafef_::_lambda_invoker_cdecl_ @ 0x1800740E0 (_lambda_49cfec108a59b99d7a59197c634fafef_--_lambda_invoker_cdecl_.c)
 *     ??1?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAA@XZ @ 0x180074234 (--1-$unique_ptr@V-$shared_ptr@VCUpdateSearcher@@@std@@U-$default_delete@V-$shared_ptr@VCUpdateSe.c)
 *     ?reset@?$unique_ptr@V?$shared_ptr@VCUpdateSearcher@@@std@@U?$default_delete@V?$shared_ptr@VCUpdateSearcher@@@std@@@2@@std@@QEAAXPEAV?$shared_ptr@VCUpdateSearcher@@@2@@Z @ 0x1800746C8 (-reset@-$unique_ptr@V-$shared_ptr@VCUpdateSearcher@@@std@@U-$default_delete@V-$shared_ptr@VCUpda.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180015A6C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::shared_ptr<CUpdateSearcher>::`scalar deleting destructor'(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)a1[1];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  operator delete(a1);
  return a1;
}
