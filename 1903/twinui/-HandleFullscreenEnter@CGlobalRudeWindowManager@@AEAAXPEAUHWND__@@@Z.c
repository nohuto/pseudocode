/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007151C
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180074C60 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x18009CDC0 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z @ 0x18009CF88 (-count@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(
        CGlobalRudeWindowManager *this,
        HWND__ *window,
        __int64 a3,
        std::_Nil a4)
{
  IApplicationViewCollection *ptr; // rdi
  IImmersiveWindowManager *v7; // rcx
  CGITCookieObject *v8; // rcx
  IImmersiveWindowManager *v9; // rcx
  bool v10; // di
  IImmersiveWindowManager *v11; // rdi
  CGITCookieObject *v12; // rcx
  std::unordered_set<HWND__ *> *p_m_fullscreenWindows; // rdi
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,bool> result; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<CGITCookieObject> v15; // [rsp+60h] [rbp+20h] BYREF
  HWND__ *_Keyval; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v17; // [rsp+70h] [rbp+30h] BYREF

  _Keyval = window;
  v17.ptr_ = 0LL;
  v15.ptr_ = 0LL;
  ptr = this->m_appViewManager.ptr_;
  if ( !ptr )
    goto LABEL_5;
  v7 = v17.ptr_;
  if ( v17.ptr_ )
  {
    v17.ptr_ = 0LL;
    v7->Release(v7);
  }
  if ( ptr->GetViewForHwnd(ptr, window, (IApplicationView **)&v17) < 0 )
    goto LABEL_5;
  v11 = v17.ptr_;
  v12 = v15.ptr_;
  if ( v15.ptr_ )
  {
    v15.ptr_ = 0LL;
    v12->Release(v12);
  }
  if ( v11->__vftable[6].GetMobodyApplication(v11, (IImmersiveApplication **)&v15) >= 0 )
  {
    v10 = ((unsigned int (__fastcall *)(CGITCookieObject *))v15.ptr_->GetInterface)(v15.ptr_) == 3;
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(&v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
LABEL_5:
    v8 = v15.ptr_;
    if ( v15.ptr_ )
    {
      v15.ptr_ = 0LL;
      v8->Release(v8);
    }
    v9 = v17.ptr_;
    if ( v17.ptr_ )
    {
      v17.ptr_ = 0LL;
      v9->Release(v9);
    }
    v10 = 0;
  }
  if ( v10 )
  {
    p_m_fullscreenWindows = &this->m_fullscreenWindows;
LABEL_19:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      p_m_fullscreenWindows,
      &result,
      &_Keyval,
      a4);
    CGlobalRudeWindowManager::RecalculateRudeWindowState(this, (RecalculateRudeWindowsReason)6, window);
    return;
  }
  if ( this->m_win32.ptr_->IsWindow(this->m_win32.ptr_, window) )
  {
    if ( this->m_win32.ptr_->IsValidDesktopFullscreenWindow(this->m_win32.ptr_, window) )
    {
      p_m_fullscreenWindows = &this->m_fullscreenWindows;
      if ( !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
              &this->m_fullscreenWindows,
              &_Keyval) )
        goto LABEL_19;
    }
  }
}
