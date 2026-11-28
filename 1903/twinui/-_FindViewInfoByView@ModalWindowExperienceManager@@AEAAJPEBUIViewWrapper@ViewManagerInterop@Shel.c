/*
 * XREFs of ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802D3594
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x1802CEF20 (-ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1802D40C0 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindow.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D3600 (-_FindViewPosition@ModalWindowExperienceManager@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByView(
        ModalWindowExperienceManager *this,
        const Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        std::shared_ptr<NotesManager::ViewInfo> *viewInfo)
{
  void *retaddr; // [rsp+28h] [rbp+0h]
  std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const ,std::shared_ptr<ViewInfoAuto> > > > > it; // [rsp+30h] [rbp+8h] BYREF

  ModalWindowExperienceManager::_FindViewPosition(this, &it, pView);
  if ( it._Ptr == this->m_rgViews._List._Myhead )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7F1u,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      viewInfo,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&it._Ptr->_Myval.second);
    return 0LL;
  }
}
