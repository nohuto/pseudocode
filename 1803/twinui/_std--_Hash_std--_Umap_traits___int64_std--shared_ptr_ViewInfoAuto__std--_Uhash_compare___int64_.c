/*
 * XREFs of _std::_Hash_std::_Umap_traits___int64_std::shared_ptr_ViewInfoAuto__std::_Uhash_compare___int64_std::hash___int64__std::equal_to___int64____std::allocator_std::pair___int64_const__std::shared_ptr_ViewInfoAuto______0___::_Insert_std::pair___int64_const__std::shared_ptr_ViewInfoAuto____&___ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto____________::_1_::catch$1 @ 0x18023BBEA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ?erase@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180132BFC (-erase@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 */

void __fastcall __noreturn std::_Hash_std::_Umap_traits___int64_std::shared_ptr_ViewInfoAuto__std::_Uhash_compare___int64_std::hash___int64__std::equal_to___int64____std::allocator_std::pair___int64_const__std::shared_ptr_ViewInfoAuto______0___::_Insert_std::pair___int64_const__std::shared_ptr_ViewInfoAuto________ptr64_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto____________::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::erase(
    *(void ***)(a2 + 96),
    (_QWORD *)(a2 + 112),
    *(void **)(a2 + 120));
  throw;
}
