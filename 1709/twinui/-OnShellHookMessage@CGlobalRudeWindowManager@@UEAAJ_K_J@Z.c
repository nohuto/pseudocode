/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x18002DE20
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18002D290 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x180028E04 (-_Reallocate@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUH.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x180029370 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x1800295F4 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1800295F4.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x18002A920 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@QEAUH.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002E45C (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18002E510 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F46C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052A60 (-IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x1801E3A18 (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_1801E3A18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  _RTL_SRWLOCK *Myend; // rsi
  unsigned __int64 *p_Mysize; // r13
  std::_List_node<HWND__ *,void *> ***v8; // r14
  __int64 v9; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v10; // r9
  __int64 v11; // r12
  std::_List_node<HWND__ *,void *> *Ptr; // rdi
  std::_List_node<HWND__ *,void *> *v13; // rax
  std::_List_node<HWND__ *,void *> *v14; // rbx
  std::_List_node<HWND__ *,void *> *v15; // rax
  std::_List_node<HWND__ *,void *> *v16; // rcx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v17; // r8
  HWND__ **v18; // r14
  __int64 v19; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v20; // r9
  std::_List_node<HWND__ *,void *> *v21; // rdi
  std::_List_node<HWND__ *,void *> *v22; // rax
  std::_List_node<HWND__ *,void *> *v23; // rbx
  std::_List_node<HWND__ *,void *> *v24; // rax
  std::_List_node<HWND__ *,void *> *v25; // rcx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v26; // r8
  __int64 v27; // rax
  RudeWindowWin32Functions *Maxidx; // rcx
  bool (__fastcall *IsOverpanning)(IRudeWindowWin32Functions *, HWND__ *); // rax
  bool v30; // al
  std::_List_node<HWND__ *,void *> *Next; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v32; // r8
  std::_List_node<HWND__ *,void *> *v33; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v34; // r8
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > result; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+90h] [rbp+8h] BYREF
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > _Val; // [rsp+98h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+A0h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v40; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    Myend = (_RTL_SRWLOCK *)this->m_fullscreenWindows._Vec._Myend;
    AcquireSRWLockExclusive(Myend);
    exclusiveLock.m_ptr = Myend;
    if ( msg > 0x8004 )
      goto LABEL_24;
    switch ( (_DWORD)msg )
    {
      case 2:
        _Keyval = msgParam;
        p_Mysize = &this[-1].m_windowsBlockingMonitorRudeness._List._Mysize;
        v8 = (std::_List_node<HWND__ *,void *> ***)(&this[-1].m_windowsBlockingMonitorRudeness._List._Mysize + 78);
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
          (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v8,
          &result,
          &_Keyval);
        v11 = 0LL;
        Ptr = result.first._Ptr;
        v13 = result.first._Ptr;
        v14 = result.second._Ptr;
        while ( v13 != result.second._Ptr )
        {
          ++v11;
          v13 = v13->_Next;
        }
        v15 = (std::_List_node<HWND__ *,void *> *)*v8;
        v16 = **v8;
        if ( result.first._Ptr == v16 && result.second._Ptr == v15 )
        {
          v15->_Next = v15;
          (*v8)[1] = (std::_List_node<HWND__ *,void *> *)*v8;
          v8[1] = 0LL;
          if ( v16 != (std::_List_node<HWND__ *,void *> *)*v8 )
          {
            do
            {
              Next = v16->_Next;
              operator delete(v16);
              v16 = Next;
            }
            while ( Next != (std::_List_node<HWND__ *,void *> *)*v8 );
          }
          if ( (unsigned __int64)(v8[4] - v8[2]) < 0x10 )
            std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
              (std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *)(v8 + 2),
              0x10uLL,
              v9,
              v10);
          _Val._Ptr = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)*v8;
          v17._Ptr = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)v8[2];
          v8[3] = (std::_List_node<HWND__ *,void *> **)v17._Ptr;
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
            (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)(v8 + 2),
            &v40,
            v17,
            0x10uLL,
            &_Val);
          v8[5] = (std::_List_node<HWND__ *,void *> **)7;
          v8[6] = (std::_List_node<HWND__ *,void *> **)8;
        }
        else
        {
          while ( Ptr != v14 )
          {
            v32._Ptr = Ptr;
            Ptr = Ptr->_Next;
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
              (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v8,
              (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Val,
              v32);
          }
        }
        if ( v11 )
          goto LABEL_43;
        v18 = (HWND__ **)(p_Mysize + 86);
        std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
          (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Mysize + 86),
          &result,
          &_Keyval);
        v21 = result.first._Ptr;
        v22 = result.first._Ptr;
        v23 = result.second._Ptr;
        while ( v22 != result.second._Ptr )
        {
          ++v11;
          v22 = v22->_Next;
        }
        v24 = (std::_List_node<HWND__ *,void *> *)*v18;
        v25 = *(std::_List_node<HWND__ *,void *> **)*v18;
        if ( result.first._Ptr == v25 && result.second._Ptr == v24 )
        {
          v24->_Next = v24;
          *((_QWORD *)*v18 + 1) = *v18;
          p_Mysize[87] = 0LL;
          if ( v25 != (std::_List_node<HWND__ *,void *> *)*v18 )
          {
            do
            {
              v33 = v25->_Next;
              operator delete(v25);
              v25 = v33;
            }
            while ( v33 != (std::_List_node<HWND__ *,void *> *)*v18 );
          }
          if ( (unsigned __int64)((__int64)(p_Mysize[90] - p_Mysize[88]) >> 3) < 0x10 )
            std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *>>,std::_Iterator_base0>>>>::_Reallocate(
              (std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *)(p_Mysize + 88),
              0x10uLL,
              v19,
              v20);
          _Keyval = *v18;
          v26._Ptr = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)p_Mysize[88];
          p_Mysize[89] = (unsigned __int64)v26._Ptr;
          std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
            (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)(p_Mysize + 88),
            (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&_Val,
            v26,
            0x10uLL,
            (const std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&_Keyval);
          p_Mysize[91] = 7LL;
          p_Mysize[92] = 8LL;
        }
        else
        {
          while ( v21 != v23 )
          {
            v34._Ptr = v21;
            v21 = v21->_Next;
            std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
              (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Mysize + 86),
              (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Keyval,
              v34);
          }
        }
        if ( v11 )
LABEL_43:
          CGlobalRudeWindowManager::RecalculateRudeWindowState(
            (CGlobalRudeWindowManager *)p_Mysize,
            (RecalculateRudeWindowsReason)2,
            msgParam);
        break;
      case 0x10:
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (CGlobalRudeWindowManager *)((char *)this - 96),
          (RecalculateRudeWindowsReason)3,
          msgParam);
        break;
      case 1:
        CGlobalRudeWindowManager::HandleWindowCreated((CGlobalRudeWindowManager *)((char *)this - 96), msgParam);
        break;
      case 4:
        goto LABEL_32;
      case 0x35:
        CGlobalRudeWindowManager::HandleFullscreenEnter((CGlobalRudeWindowManager *)((char *)this - 96), msgParam);
        break;
      case 0x36:
        _Keyval = msgParam;
        Maxidx = (RudeWindowWin32Functions *)this->m_fullscreenWindows._Maxidx;
        IsOverpanning = Maxidx->IsOverpanning;
        if ( (char *)IsOverpanning == (char *)RudeWindowWin32Functions::IsOverpanning )
          v30 = RudeWindowWin32Functions::IsOverpanning(Maxidx, msgParam);
        else
          v30 = IsOverpanning(Maxidx, msgParam);
        if ( !v30
          && std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
               (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)&this->m_desktopVisibilityNotificationsCookie.m_unregisterFunction._Space._Buffer[32],
               &_Keyval) )
        {
          CGlobalRudeWindowManager::RecalculateRudeWindowState(
            (CGlobalRudeWindowManager *)((char *)this - 96),
            (RecalculateRudeWindowsReason)7,
            msgParam);
        }
        break;
      case 0x8004:
LABEL_32:
        CGlobalRudeWindowManager::RecalculateRudeWindowState(
          (CGlobalRudeWindowManager *)((char *)this - 96),
          (RecalculateRudeWindowsReason)4,
          msgParam);
        break;
    }
LABEL_24:
    if ( Myend )
      ReleaseSRWLockExclusive(Myend);
    v27 = 0LL;
  }
  catch ( ... )
  {
    LODWORD(_Keyval) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         0x157u,
                         "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
    return (unsigned int)_Keyval;
  }
  return v27;
}
