/*
 * XREFs of ??1?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800D1708
 * Callers:
 *     _CbsLanguageFeature::CbsLanguageFeature_::_1_::dtor$4 @ 0x1802499A4 (_CbsLanguageFeature--CbsLanguageFeature_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~match_results<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  if ( v2 )
  {
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
