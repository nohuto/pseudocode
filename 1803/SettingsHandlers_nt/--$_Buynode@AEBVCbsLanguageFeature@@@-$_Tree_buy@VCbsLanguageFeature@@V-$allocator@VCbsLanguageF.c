/*
 * XREFs of ??$_Buynode@AEBVCbsLanguageFeature@@@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@@Z @ 0x18016A644
 * Callers:
 *     ??$_Insert_at@AEBVCbsLanguageFeature@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@VCbsLanguageFeature@@U?$less@VCbsLanguageFeature@@@std@@V?$allocator@VCbsLanguageFeature@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@VCbsLanguageFeature@@@std@@@std@@@1@_NPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@1@AEBVCbsLanguageFeature@@U_Nil@1@@Z @ 0x18016AA40 (--$_Insert_at@AEBVCbsLanguageFeature@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@VCbsLanguageFeature@@U.c)
 * Callees:
 *     ??0CbsLanguageFeature@@QEAA@AEBV0@@Z @ 0x180161B4C (--0CbsLanguageFeature@@QEAA@AEBV0@@Z.c)
 *     ?_Buynode0@?$_Tree_buy@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPEAU?$_Tree_node@VCbsLanguageFeature@@PEAX@2@XZ @ 0x18016CE54 (-_Buynode0@-$_Tree_buy@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAPE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree_buy<CbsLanguageFeature>::_Buynode<CbsLanguageFeature const &>(
        __int64 a1,
        const struct CbsLanguageFeature *a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  void *v7; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<CbsLanguageFeature>::_Buynode0(a1);
  v4 = v3;
  v7 = (void *)v3;
  *(_WORD *)(v3 + 24) = 0;
  try
  {
    CbsLanguageFeature::CbsLanguageFeature((CbsLanguageFeature *)(v3 + 32), a2);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v7);
    throw;
  }
  return v4;
}
