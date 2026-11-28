/*
 * XREFs of wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___ @ 0x180315694
 * Callers:
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180339430 (-_WaitForWindowReadyForPresentation@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell.c)
 * Callees:
 *     ??$_Buynode@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@?$_Tree_buy@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@1@AEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@AEAUEventRegistrationToken@@@Z @ 0x1803157E4 (--$_Buynode@AEAV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@1@@Z @ 0x1803159D8 (--$_Insert_nohint@AEAU-$pair@$$CBV-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14___(
        NotesManager::_WaitForWindowReadyForPresentation::__l29::<lambda_cf4a54e37f4b252ae80af3357949ac14> *functor)
{
  CSRWLock *p_m_presentationTokenLock; // rdi
  NotesManager *this; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken>,void *> *_Leftish; // rax
  bool v5; // r8
  __int64 result; // rax
  wil::details::functor_wrapper_void<<lambda_cf4a54e37f4b252ae80af3357949ac14> > functorObject; // [rsp+38h] [rbp-20h] BYREF

  try
  {
    functorObject.__vftable = (wil::details::functor_wrapper_void<<lambda_cf4a54e37f4b252ae80af3357949ac14> >_vtbl *)wil::details::functor_wrapper_void__lambda_cf4a54e37f4b252ae80af3357949ac14___::_vftable_;
    p_m_presentationTokenLock = &functor->__this->m_presentationTokenLock;
    AcquireSRWLockExclusive(&p_m_presentationTokenLock->m_SRWLock);
    this = functor->__this;
    _Leftish = std::_Tree_buy<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>::_Buynode<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> &,EventRegistrationToken &>(
                 &functor->__this->m_presentationTokenMap,
                 functor->viewWrapper,
                 functor->presentationReadyToken);
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::_Insert_nohint<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken> &,std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>,void *> *>(
      &this->m_presentationTokenMap,
      (std::pair<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const ,EventRegistrationToken> > > >,bool> *)&functorObject,
      v5,
      &_Leftish->_Myval,
      _Leftish);
    if ( p_m_presentationTokenLock )
      ReleaseSRWLockExclusive(&p_m_presentationTokenLock->m_SRWLock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException();
  }
  return result;
}
