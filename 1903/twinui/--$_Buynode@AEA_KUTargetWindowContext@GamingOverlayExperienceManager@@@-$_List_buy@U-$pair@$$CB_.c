/*
 * XREFs of ??$_Buynode@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_List_buy@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@1@PEAU21@0AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024A028
 * Callers:
 *     ??$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@?$_Hash@V?$_Umap_traits@_KUTargetWindowContext@GamingOverlayExperienceManager@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAUTargetWindowContext@GamingOverlayExperienceManager@@@Z @ 0x18024B874 (--$emplace@AEA_KUTargetWindowContext@GamingOverlayExperienceManager@@@-$_Hash@V-$_Umap_traits@_K.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@V?$allocator@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@PEAX@2@PEAU32@0@Z @ 0x180047604 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_KUTargetWindowContext@GamingOverla.c)
 */

std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *__fastcall std::_List_buy<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>::_Buynode<unsigned __int64 &,GamingOverlayExperienceManager::TargetWindowContext>(
        std::_List_buy<std::pair<unsigned __int64 const ,GamingOverlayExperienceManager::TargetWindowContext>> *this,
        std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *_Next,
        std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *_Prev,
        wchar_t **_V0,
        GamingOverlayExperienceManager::TargetWindowContext *_V1)
{
  std::_List_node<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >,void *> *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>::_Buynode0(
             (std::_List_alloc<0,std::_List_base_types<std::pair<std::wstring const ,Microsoft::WRL::ComPtr<IWICBitmap> >> > *)this,
             _Next,
             _Prev);
  result->_Myval.first._Bx._Ptr = *_V0;
  *(_QWORD *)&result->_Myval.first._Bx._Alias[8] = 0LL;
  result->_Myval.first._Mysize = 0LL;
  result->_Myval.first._Myres = 0LL;
  *(_QWORD *)&result->_Myval.first._Bx._Alias[8] = _V1->m_eventHooks._Myfirst;
  result->_Myval.first._Mysize = (unsigned __int64)_V1->m_eventHooks._Mylast;
  result->_Myval.first._Myres = (unsigned __int64)_V1->m_eventHooks._Myend;
  _V1->m_eventHooks._Myfirst = 0LL;
  _V1->m_eventHooks._Mylast = 0LL;
  _V1->m_eventHooks._Myend = 0LL;
  LOBYTE(result->_Myval.second.ptr_) = _V1->m_wasInNormalPosition;
  return result;
}
