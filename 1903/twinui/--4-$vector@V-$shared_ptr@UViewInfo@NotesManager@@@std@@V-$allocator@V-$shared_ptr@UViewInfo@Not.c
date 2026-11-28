/*
 * XREFs of ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802DEA18
 * Callers:
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DC778 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802E1AE0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     wil::details::functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___::Run @ 0x1802E3EE0 (wil--details--functor_wrapper_void__lambda_f886ebb2803557f8455e9e91aa14db7a___--Run.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x1802FB1A0 (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     ?_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z @ 0x1802FBBAC (-_GetExistingWindowSizeAndPositions@NotesManager@@AEAAJAEBUViewInfo@1@AEAV-$vector@UtagRECT@@V-$.c)
 *     ?_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x1802FC4EC (-_GetMonitorForAllStickies@NotesManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?_GetNoteFrameWindows@NotesManager@@AEAAJAEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z @ 0x1802FC644 (-_GetNoteFrameWindows@NotesManager@@AEAAJAEAV-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802FED88 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802C8BE8 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Uninit_copy@PEAV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@YAPEAV?$shared_ptr@UViewInfo@NotesManager@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802DCFA8 (--$_Uninit_copy@PEAV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAV12@V-$allocator@V-$shared_ptr.c)
 *     ?_Buy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAA_N_K@Z @ 0x1802F9A48 (-_Buy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@.c)
 *     ?clear@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAXXZ @ 0x1803041B8 (-clear@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

std::vector<std::shared_ptr<NotesManager::ViewInfo>> *__fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=(
        std::vector<std::shared_ptr<NotesManager::ViewInfo>> *this,
        const std::vector<std::shared_ptr<NotesManager::ViewInfo>> *_Right,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *a4)
{
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rsi
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r12
  unsigned __int64 v9; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v10; // r15
  std::shared_ptr<NotesManager::ViewInfo> *v11; // rbx
  unsigned __int64 v12; // r13
  std::_Ref_count_base *Rep; // rcx
  std::shared_ptr<NotesManager::ViewInfo> *v14; // rax
  const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *v15; // r13
  std::_Ref_count_base *v16; // rcx
  std::_Wrap_alloc<std::allocator<std::shared_ptr<NotesManager::ViewInfo> > > *v17; // r9

  if ( this != _Right )
  {
    Myfirst = _Right->_Myfirst;
    Mylast = _Right->_Mylast;
    if ( _Right->_Myfirst == Mylast )
    {
      std::vector<std::shared_ptr<NotesManager::ViewInfo>>::clear(this);
      return this;
    }
    v9 = Mylast - Myfirst;
    v10 = this->_Mylast;
    v11 = this->_Myfirst;
    v12 = v10 - this->_Myfirst;
    if ( v9 <= v12 )
    {
      if ( Myfirst != Mylast )
      {
        do
          std::shared_ptr<NotesManager::ViewInfo>::operator=(
            v11++,
            (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst++);
        while ( Myfirst != Mylast );
        v10 = this->_Mylast;
      }
      while ( v11 != v10 )
      {
        Rep = v11->_Rep;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        ++v11;
      }
      v14 = (std::shared_ptr<NotesManager::ViewInfo> *)((char *)this->_Myfirst
                                                      + (((char *)_Right->_Mylast - (char *)_Right->_Myfirst) & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_19:
      this->_Mylast = v14;
      return this;
    }
    if ( v9 <= this->_Myend - v11 )
    {
      v15 = (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)&Myfirst[v12];
      if ( Myfirst != (std::shared_ptr<NotesManager::ViewInfo> *)v15 )
      {
        do
          std::shared_ptr<NotesManager::ViewInfo>::operator=(
            v11++,
            (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Myfirst++);
        while ( Myfirst != (std::shared_ptr<NotesManager::ViewInfo> *)v15 );
        v10 = this->_Mylast;
        Mylast = _Right->_Mylast;
      }
      v14 = (std::shared_ptr<NotesManager::ViewInfo> *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                                         v15,
                                                         (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)Mylast,
                                                         (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)v10,
                                                         a4);
      goto LABEL_19;
    }
    if ( v11 )
    {
      if ( v11 != v10 )
      {
        do
        {
          v16 = v11->_Rep;
          if ( v16 )
            std::_Ref_count_base::_Decref(v16);
          ++v11;
        }
        while ( v11 != v10 );
        v11 = this->_Myfirst;
      }
      operator delete(v11);
    }
    if ( std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Buy(this, _Right->_Mylast - _Right->_Myfirst) )
    {
      try
      {
        this->_Mylast = (std::shared_ptr<NotesManager::ViewInfo> *)std::_Uninit_copy<std::shared_ptr<NotesManager::ViewInfo> *,std::shared_ptr<NotesManager::ViewInfo> *,std::allocator<std::shared_ptr<NotesManager::ViewInfo>>>(
                                                                     (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Right->_Myfirst,
                                                                     (const std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)_Right->_Mylast,
                                                                     (std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *)this->_Myfirst,
                                                                     v17);
      }
      catch ( ... )
      {
        std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>(this);
        throw;
      }
    }
  }
  return this;
}
