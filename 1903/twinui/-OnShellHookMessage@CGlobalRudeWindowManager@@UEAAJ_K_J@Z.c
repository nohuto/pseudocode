/*
 * XREFs of ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180074C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reallocate@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUTargetWindowContext@GamingOverlayExperienceManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x18001DF5C (-_Reallocate@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$C.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180023A4C (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@@Z @ 0x180050E30 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@_ea_180050E30.c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18007151C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?equal_range@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@V12@@2@AEBQEAUHWND__@@@Z @ 0x180077B50 (-equal_range@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND_.c)
 *     ?erase@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@2@V32@@Z @ 0x18009CCDC (-erase@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PE_ea_18009CCDC.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage(
        CGlobalRudeWindowManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  _RTL_SRWLOCK *Myend; // rsi
  __int64 v7; // r8
  std::_Nil v8; // r9
  unsigned __int64 *p_Mysize; // r13
  std::_List_node<HWND__ *,void *> ***v10; // r14
  __int64 v11; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v12; // r9
  __int64 v13; // r12
  std::_List_node<HWND__ *,void *> *Ptr; // rdi
  std::_List_node<HWND__ *,void *> *v15; // rax
  std::_List_node<HWND__ *,void *> *v16; // rbx
  std::_List_node<HWND__ *,void *> *v17; // rax
  std::_List_node<HWND__ *,void *> *v18; // rcx
  std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *v19; // rdx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v20; // r8
  std::_List_node<HWND__ *,void *> ***v21; // r14
  __int64 v22; // r8
  std::_Wrap_alloc<std::allocator<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> > *v23; // r9
  std::_List_node<HWND__ *,void *> *v24; // rdi
  std::_List_node<HWND__ *,void *> *v25; // rax
  std::_List_node<HWND__ *,void *> *v26; // rbx
  std::_List_node<HWND__ *,void *> *v27; // rax
  std::_List_node<HWND__ *,void *> *v28; // rcx
  HWND__ *v29; // rdx
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v30; // r8
  __int64 v31; // rax
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v32; // r8
  std::_List_node<HWND__ *,void *> *Next; // rbx
  std::_List_node<HWND__ *,void *> *v34; // rbx
  std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > v35; // r8
  std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > >,std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > > result; // [rsp+38h] [rbp-50h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  HWND__ *_Keyval; // [rsp+90h] [rbp+8h] BYREF
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > _Val; // [rsp+98h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+A0h] [rbp+18h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > v41; // [rsp+A8h] [rbp+20h] BYREF

  Myend = (_RTL_SRWLOCK *)this->m_fullscreenWindows._Vec._Myend;
  AcquireSRWLockExclusive(Myend);
  try
  {
    exclusiveLock.m_ptr = Myend;
    if ( msg > 0x8004 )
      goto LABEL_28;
    if ( (_DWORD)msg == 16 )
    {
      CGlobalRudeWindowManager::RecalculateRudeWindowState(
        (CGlobalRudeWindowManager *)((char *)this - 96),
        (RecalculateRudeWindowsReason)3,
        msgParam);
      goto LABEL_28;
    }
    if ( (unsigned int)msg > 0x35 )
    {
      if ( (_DWORD)msg == 54 )
      {
        _Keyval = msgParam;
        if ( !(*(unsigned __int8 (__fastcall **)(unsigned __int64, HWND__ *))(*(_QWORD *)this->m_fullscreenWindows._Maxidx
                                                                            + 104LL))(
                this->m_fullscreenWindows._Maxidx,
                msgParam)
          && std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
               (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)&this->m_desktopVisibilityNotificationsCookie.m_unregisterFunction.__buf_.__data[32],
               &_Keyval) )
        {
          CGlobalRudeWindowManager::RecalculateRudeWindowState(
            (CGlobalRudeWindowManager *)((char *)this - 96),
            (RecalculateRudeWindowsReason)7,
            msgParam);
        }
        goto LABEL_28;
      }
      if ( (_DWORD)msg != 32772 )
        goto LABEL_28;
    }
    else
    {
      switch ( (_DWORD)msg )
      {
        case 0x35:
          CGlobalRudeWindowManager::HandleFullscreenEnter(
            (CGlobalRudeWindowManager *)((char *)this - 96),
            msgParam,
            v7,
            v8);
          goto LABEL_28;
        case 1:
          if ( (*(unsigned int (__fastcall **)(unsigned __int64, HWND__ *))(*(_QWORD *)this->m_fullscreenWindows._Maxidx
                                                                          + 80LL))(
                 this->m_fullscreenWindows._Maxidx,
                 msgParam)
            && !(*(unsigned __int8 (__fastcall **)(unsigned __int64, HWND__ *))(*(_QWORD *)this->m_fullscreenWindows._Maxidx
                                                                              + 72LL))(
                  this->m_fullscreenWindows._Maxidx,
                  msgParam)
            && (*(unsigned __int8 (__fastcall **)(unsigned __int64, HWND__ *))(*(_QWORD *)this->m_fullscreenWindows._Maxidx
                                                                             + 64LL))(
                 this->m_fullscreenWindows._Maxidx,
                 msgParam) )
          {
            CGlobalRudeWindowManager::RecalculateRudeWindowState(
              (CGlobalRudeWindowManager *)((char *)this - 96),
              Count,
              msgParam);
          }
          goto LABEL_28;
        case 2:
          _Keyval = msgParam;
          p_Mysize = &this[-1].m_windowsBlockingMonitorRudeness._List._Mysize;
          v10 = (std::_List_node<HWND__ *,void *> ***)(&this[-1].m_windowsBlockingMonitorRudeness._List._Mysize + 82);
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
            (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v10,
            &result,
            &_Keyval);
          v13 = 0LL;
          Ptr = result.first._Ptr;
          v15 = result.first._Ptr;
          v16 = result.second._Ptr;
          while ( v15 != result.second._Ptr )
          {
            ++v13;
            v15 = v15->_Next;
          }
          v17 = (std::_List_node<HWND__ *,void *> *)*v10;
          v18 = **v10;
          if ( result.first._Ptr == v18 && result.second._Ptr == v17 )
          {
            v17->_Next = v17;
            (*v10)[1] = (std::_List_node<HWND__ *,void *> *)*v10;
            v10[1] = 0LL;
            v19 = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)*v10;
            if ( v18 != (std::_List_node<HWND__ *,void *> *)*v10 )
            {
              do
              {
                Next = v18->_Next;
                operator delete(v18);
                v18 = Next;
                v19 = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)*v10;
              }
              while ( Next != (std::_List_node<HWND__ *,void *> *)*v10 );
            }
            if ( (unsigned __int64)(v10[4] - v10[2]) < 0x10 )
            {
              std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
                (std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *)(v10 + 2),
                0x10uLL,
                v11,
                v12);
              v19 = (std::_List_node<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>,void *> *)*v10;
            }
            _Val._Ptr = v19;
            v20._Ptr = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)v10[2];
            v10[3] = (std::_List_node<HWND__ *,void *> **)v20._Ptr;
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
              (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)(v10 + 2),
              &v41,
              v20,
              0x10uLL,
              &_Val);
            v10[5] = (std::_List_node<HWND__ *,void *> **)7;
            v10[6] = (std::_List_node<HWND__ *,void *> **)8;
          }
          else
          {
            while ( Ptr != v16 )
            {
              v32._Ptr = Ptr;
              Ptr = Ptr->_Next;
              std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
                (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)v10,
                (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Val,
                v32);
            }
          }
          if ( v13 )
            goto LABEL_26;
          v21 = (std::_List_node<HWND__ *,void *> ***)(p_Mysize + 90);
          std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::equal_range(
            (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Mysize + 90),
            &result,
            &_Keyval);
          v24 = result.first._Ptr;
          v25 = result.first._Ptr;
          v26 = result.second._Ptr;
          while ( v25 != result.second._Ptr )
          {
            ++v13;
            v25 = v25->_Next;
          }
          v27 = (std::_List_node<HWND__ *,void *> *)*v21;
          v28 = **v21;
          if ( result.first._Ptr == v28 && result.second._Ptr == v27 )
          {
            v27->_Next = v27;
            (*v21)[1] = (std::_List_node<HWND__ *,void *> *)*v21;
            p_Mysize[91] = 0LL;
            v29 = (HWND__ *)*v21;
            if ( v28 != (std::_List_node<HWND__ *,void *> *)*v21 )
            {
              do
              {
                v34 = v28->_Next;
                operator delete(v28);
                v28 = v34;
                v29 = (HWND__ *)*v21;
              }
              while ( v34 != (std::_List_node<HWND__ *,void *> *)*v21 );
            }
            if ( (unsigned __int64)((__int64)(p_Mysize[94] - p_Mysize[92]) >> 3) < 0x10 )
            {
              std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,GamingOverlayExperienceManager::TargetWindowContext>>>>>>>::_Reallocate(
                (std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *)(p_Mysize + 92),
                0x10uLL,
                v22,
                v23);
              v29 = (HWND__ *)*v21;
            }
            _Keyval = v29;
            v30._Ptr = (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)p_Mysize[92];
            p_Mysize[93] = (unsigned __int64)v30._Ptr;
            std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>>>>>>::_Insert_n(
              (std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > >,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)(p_Mysize + 92),
              (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > > > > *)&_Val,
              v30,
              0x10uLL,
              (const std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData> > > > *)&_Keyval);
            p_Mysize[95] = 7LL;
            p_Mysize[96] = 8LL;
          }
          else
          {
            while ( v24 != v26 )
            {
              v35._Ptr = v24;
              v24 = v24->_Next;
              std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::erase(
                (std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *> >,std::allocator<HWND__ *>,0> > *)(p_Mysize + 90),
                (std::_List_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> > > *)&_Keyval,
                v35);
            }
          }
          if ( v13 )
LABEL_26:
            CGlobalRudeWindowManager::RecalculateRudeWindowState(
              (CGlobalRudeWindowManager *)p_Mysize,
              (RecalculateRudeWindowsReason)2,
              msgParam);
          goto LABEL_28;
      }
      if ( (_DWORD)msg != 4 )
      {
LABEL_28:
        if ( Myend )
          ReleaseSRWLockExclusive(Myend);
        return 0LL;
      }
    }
    CGlobalRudeWindowManager::RecalculateRudeWindowState(
      (CGlobalRudeWindowManager *)((char *)this - 96),
      (RecalculateRudeWindowsReason)4,
      msgParam);
    goto LABEL_28;
  }
  catch ( ... )
  {
    LODWORD(_Keyval) = wil::details::in1diag3::Return_CaughtException(
                         retaddr,
                         0x159u,
                         "shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp");
    return (unsigned int)_Keyval;
  }
  return v31;
}
