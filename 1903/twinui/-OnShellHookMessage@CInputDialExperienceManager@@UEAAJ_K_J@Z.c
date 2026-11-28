/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x180068360
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x180068480 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180278AC0 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x180278F74 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18027F0C4 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  _RTL_SRWLOCK *p_windowMessageServiceCallbackCookies; // rbx
  HWND__ *v5; // rdi
  unsigned __int8 ptr; // r14
  InputDialMenuStateModel *v8; // rcx
  HRESULT v9; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  HRESULT ApplicationController; // eax
  InputDialMenuStateModel *v17; // rcx
  unsigned int v18; // edx
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,unsigned __int64> > > > iter; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  EventData payload; // [rsp+80h] [rbp+8h] BYREF
  HWND__ *applicationControllerCoreWindow; // [rsp+90h] [rbp+18h] BYREF
  HWND__ *modernAppWindow; // [rsp+98h] [rbp+20h] BYREF

  p_windowMessageServiceCallbackCookies = (_RTL_SRWLOCK *)&this->_windowMessageServiceCallbackCookies;
  modernAppWindow = msgParam;
  v5 = msgParam;
  AcquireSRWLockShared((PSRWLOCK)&this->_windowMessageServiceCallbackCookies);
  ptr = (unsigned __int8)this->_windowMessageService.ptr_;
  if ( p_windowMessageServiceCallbackCookies )
    ReleaseSRWLockShared(p_windowMessageServiceCallbackCookies);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x71Cu,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    msg,
    ptr);
  if ( v5 )
  {
    if ( msg == 18 )
    {
      SetLastError(0);
      if ( !(unsigned int)IsWindowInDestroy(v5) && GetLastError() != 1400 )
        return 0LL;
      v8 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
      payload.stringData = (const wchar_t *)v5;
      v9 = InputDialMenuStateModel::ProcessEvent(v8, (EventType)18, &payload);
      if ( v9 >= 0 )
        return 0LL;
      v18 = 1885;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v18,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v9);
      return 0LL;
    }
    if ( (msg == 19 || msg == 23) && ptr )
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
        (std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
        (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&iter,
        &modernAppWindow);
      v13 = (unsigned int *)iter._Ptr;
      if ( iter._Ptr != (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)this->_windowMessageServiceCallbackCookies._Myend )
        goto LABEL_22;
      if ( (unsigned int)IsShellFrameWindow(v5, v11, v12) )
      {
        modernAppWindow = (HWND__ *)GetModernAppWindow(v5);
        if ( modernAppWindow )
          v13 = (unsigned int *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                  (std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
                                  (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&iter,
                                  &modernAppWindow)->_Ptr;
      }
      if ( v13 == this->_windowMessageServiceCallbackCookies._Myend )
      {
        if ( !*(_BYTE *)(*(_QWORD *)&this->_sessionIdleDetectorCookie + 296LL)
          || (v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                      (CInputDialExperienceManager *)((char *)this - 48),
                      0,
                      0LL),
              v14 >= 0) )
        {
LABEL_25:
          applicationControllerCoreWindow = 0LL;
          LOBYTE(payload.data) = 0;
          ApplicationController = CInputDialExperienceManager::FindApplicationController(
                                    (CInputDialExperienceManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMultitaskingViewVisibilityNotification>,
                                    v5,
                                    (bool *)&payload,
                                    &applicationControllerCoreWindow);
          if ( ApplicationController < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x746u,
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
              ApplicationController);
          v17 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
          if ( LOBYTE(payload.data) )
            v5 = applicationControllerCoreWindow;
          modernAppWindow = v5;
          v9 = InputDialMenuStateModel::ProcessEvent(v17, (EventType)9, (EventData *)&modernAppWindow);
          if ( v9 < 0 )
          {
            v18 = 1872;
            goto LABEL_32;
          }
          return 0LL;
        }
        v15 = 1854;
      }
      else
      {
LABEL_22:
        v14 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                (CInputDialExperienceManager *)((char *)this - 48),
                1,
                *((_QWORD *)v13 + 5));
        if ( v14 >= 0 )
          goto LABEL_25;
        v15 = 1850;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v15,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v14);
      goto LABEL_25;
    }
  }
  return 0LL;
}
