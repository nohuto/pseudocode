/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180132468
 * Callers:
 *     ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18012E430 (-RetrieveSessionId@SessionIdStore@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1801325D0 (-do_transform@-$collate@G@std@@MEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18018A214 (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801CBAD0 (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ??$DelimitedStringFromItems@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0G@Z @ 0x1801FA8B0 (--$DelimitedStringFromItems@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$basic_string@.c)
 *     ??$DelimitedStringFromItems@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$StringIteratorAdaptor@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$_Mem_fn_wrap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@P8CbsLanguageFeature@@EBA?AV12@XZ$$CBV3@U_Nil@2@U42@U42@U42@U42@U42@U42@@2@@Details@@0G@Z @ 0x1801FC980 (--$DelimitedStringFromItems@V-$StringIteratorAdaptor@V-$_Vector_const_iterator@V-$_Vector_val@U-.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022AE20 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18000E7C0 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001903C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x1800CD520 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *a1, size_t a2, wchar_t a3)
{
  __int64 v5; // rcx
  size_t v7; // rsi
  bool v8; // cf
  _QWORD *v9; // rax

  v5 = a1[2];
  if ( ~v5 <= a2 )
    std::_Xlength_error("string too long");
  if ( a2 )
  {
    v7 = v5 + a2;
    if ( std::wstring::_Grow(a1, v5 + a2, 0) )
    {
      std::wstring::_Chassign(a1, a1[2], a2, a3);
      v8 = a1[3] < 8uLL;
      a1[2] = v7;
      if ( v8 )
        v9 = a1;
      else
        v9 = (_QWORD *)*a1;
      *((_WORD *)v9 + v7) = 0;
    }
  }
  return a1;
}
