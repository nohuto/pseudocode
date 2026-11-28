/*
 * XREFs of wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802DC878
 * Callers:
 *     ?_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z @ 0x1802FAE24 (-_DismissViewForFrame@NotesManager@@AEAAJPEAUIApplicationFrame@@@Z.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180298BEC (-erase@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___(
        NotesManager::_DismissViewForFrame::__l18::<lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2> *functor)
{
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > result; // [rsp+40h] [rbp+8h] BYREF

  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
    &functor->__this->m_viewInfos,
    &result,
    functor->findIter->std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > >);
  if ( !functor->isAppClosing
    && (((char *)functor->__this->m_viewInfos._Mylast - (char *)functor->__this->m_viewInfos._Myfirst) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(
      functor->lastViewPtr,
      (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)functor->__this->m_viewInfos._Myfirst);
  }
  return 0LL;
}
