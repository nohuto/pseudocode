/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@std@@@2@@Z @ 0x180298BEC
 * Callers:
 *     ?RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z @ 0x180292C28 (-RemoveMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@IUEventRegistrationToken@@@Z.c)
 *     wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___ @ 0x1802DC878 (wil--ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2___.c)
 *     wil::ResultFromException__lambda_fda0422175190d460d254432a3063bb4___ @ 0x1802DC9A8 (wil--ResultFromException__lambda_fda0422175190d460d254432a3063bb4___.c)
 *     ?_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F9AC4 (-_CheckForClosingViewDestruction@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::erase(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > _Where)
{
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *v4; // rdi
  std::_Ref_count_base *Rep; // rax
  NotesManager::ViewInfo *Ptr; // rdx
  std::_Ref_count_base *v10; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v11; // rdi
  std::_Ref_count_base *v12; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<NotesManager::ViewInfo> > > > *v13; // rax
  char v14; // [rsp+20h] [rbp-18h] BYREF

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    do
    {
      Rep = 0LL;
      Ptr = 0LL;
      if ( &v14 != (char *)v4 )
      {
        Rep = v4->_Rep;
        v4->_Rep = 0LL;
        Ptr = v4->_Ptr;
        v4->_Ptr = 0LL;
      }
      v10 = v4[-1]._Rep;
      v4[-1]._Rep = Rep;
      v4[-1]._Ptr = Ptr;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      ++v4;
    }
    while ( v4 != Mylast );
    Mylast = this->_Mylast;
  }
  v11 = Mylast - 1;
  do
  {
    v12 = v11->_Rep;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    ++v11;
  }
  while ( v11 != Mylast );
  --this->_Mylast;
  v13 = result;
  result->_Ptr = _Where._Ptr;
  return v13;
}
