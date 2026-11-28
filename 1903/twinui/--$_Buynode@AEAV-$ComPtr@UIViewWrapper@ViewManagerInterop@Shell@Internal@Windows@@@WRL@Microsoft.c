/*
 * XREFs of ??$_Buynode@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@1@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@Z @ 0x1802DCAB4
 * Callers:
 *     _lambda_cf4a54e37f4b252ae80af3357949ac14_::operator() @ 0x1802DF224 (_lambda_cf4a54e37f4b252ae80af3357949ac14_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@XZ @ 0x180139538 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Win.c)
 */

std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>,void *> *__fastcall std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> &,EventRegistrationToken &>(
        std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>> *this,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *_V0,
        EventRegistrationToken *_V1)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>,void *> *_Pnode; // [rsp+48h] [rbp+10h]

  _Pnode = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode0(this);
  *(_WORD *)&_Pnode->_Color = 0;
  _Pnode->_Myval.first.ptr_ = _V0->ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&_Pnode->_Myval);
  _Pnode->_Myval.second = (EventRegistrationToken)_V1->value;
  return _Pnode;
}
