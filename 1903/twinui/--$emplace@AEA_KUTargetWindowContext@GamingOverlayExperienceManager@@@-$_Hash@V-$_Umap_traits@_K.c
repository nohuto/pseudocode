/*
 * XREFs of ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024B874
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180256FEC (-WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024A028 (--$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_List_buy@U-$pair@$$CB_.c)
 *     ??$_Insert@AEAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@1@@Z @ 0x18024A108 (--$_Insert@AEAU-$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V-$_List_.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> > > >,bool> *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::emplace<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
        std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64> >,std::allocator<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> > > >,bool> *result,
        wchar_t **_V0,
        GamingOverlayExperienceManager::TargetWindowContext *_V1)
{
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *Next; // rsi
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *v7; // rcx
  unsigned __int64 Mysize; // rax

  Next = (std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *)this->_List._Myhead->_Next;
  v7 = std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
         &this->_List,
         Next,
         Next->_Prev,
         _V0,
         _V1);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0x492492492492491LL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = v7;
  v7->_Prev->_Next = v7;
  std::_Hash<std::_Umap_traits<unsigned __int64,GamingOverlayExperienceManager::TargetWindowContext,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>,0>>::_Insert<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>(
    this,
    result,
    &this->_List._Myhead->_Next->_Myval,
    (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext> > > >)this->_List._Myhead->_Next);
  return result;
}
