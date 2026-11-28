/*
 * XREFs of ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A463C
 * Callers:
 *     ??1?$unordered_map@KV?$shared_ptr@VCCrashDetector@@@std@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801A0698 (--1-$unordered_map@KV-$shared_ptr@VCCrashDetector@@@std@@U-$hash@K@2@U-$equal_to@K@2@V-$allocato.c)
 *     ??1?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1801A06E8 (--1-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_JV-$s.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801A0760 (--1ComponentUIPlugin@@UEAA@XZ.c)
 *     ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x1801A2B68 (-UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z.c)
 *     ??1?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802C852C (--1-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_J@s.c)
 *     ??1ModalWindowExperienceManager@@EEAA@XZ @ 0x1802C865C (--1ModalWindowExperienceManager@@EEAA@XZ.c)
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802D1CB0 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA_KAEB_J@Z @ 0x1802D6BE0 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compa_ea_1802D6BE0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear(
        std::list<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >> *this)
{
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Next; // rbx
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *v4; // rsi

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      Rep = Next->_Myval.second._Rep;
      v4 = Next->_Next;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
}
