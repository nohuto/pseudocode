/*
 * XREFs of ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DE9E4
 * Callers:
 *     ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802DE784 (-_ExtractViewInfoForView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802DF480 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180298EA8 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *__fastcall ModalWindowExperienceManager::_FindViewPosition(
        ModalWindowExperienceManager *this,
        std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > *result,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *pView)
{
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *Myhead; // rsi
  std::_List_node<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> >,void *> *i; // rbx
  bool v7; // bp
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> v9; // [rsp+30h] [rbp-18h] BYREF

  Myhead = this->m_rgViews._List._Myhead;
  for ( i = Myhead->_Next; i != Myhead; i = i->_Next )
  {
    std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
      &v9,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&i->_Myval.second);
    v7 = (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost> *)v9._Ptr->__vftable,
                         pView) != 0;
    if ( v9._Rep )
      std::_Ref_count_base::_Decref(v9._Rep);
    if ( v7 )
      break;
  }
  result->_Ptr = i;
  return result;
}
