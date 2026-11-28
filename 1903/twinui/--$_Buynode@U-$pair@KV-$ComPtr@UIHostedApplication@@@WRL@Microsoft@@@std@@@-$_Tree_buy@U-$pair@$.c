/*
 * XREFs of ??$_Buynode@U?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@1@@Z @ 0x180131AD0
 * Callers:
 *     ??A?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@AEBK@Z @ 0x180132E30 (--A-$map@KV-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U-$less@K@std@@V-$allocator@U-$pair@$$C.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180139538 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>,void *> *__fastcall std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>>(
        std::_Tree_buy<std::pair<unsigned long const ,Microsoft::WRL::ComPtr<IHostedApplication> >> *this,
        std::pair<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication> > *_V0)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>,void *> *v3; // r8
  Microsoft::WRL::ComPtr<IHostedApplication> *p_second; // rcx

  v3 = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0((std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>> *)this);
  *(_WORD *)&v3->_Color = 0;
  LODWORD(v3->_Myval.first.ptr_) = _V0->first;
  p_second = &_V0->second;
  v3->_Myval.second.value = 0LL;
  if ( &v3->_Myval.second != (EventRegistrationToken *)&_V0->second )
  {
    v3->_Myval.second.value = (__int64)p_second->ptr_;
    p_second->ptr_ = 0LL;
  }
  return v3;
}
