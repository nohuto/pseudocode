/*
 * XREFs of ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z @ 0x18004EBA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002C510 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18002CB70 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18002D290 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18002D910 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z @ 0x180285210 (-FindApplicationController@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEA_NPEAPEAU2@@Z.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x1802855C0 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180287630 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs@@@w.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x18028AA08 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x18028CD08 (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::OnShellHookMessage(
        CInputDialExperienceManager *this,
        unsigned __int64 msg,
        HWND__ *msgParam)
{
  _RTL_SRWLOCK *p_windowMessageServiceCallbackCookies; // rbx
  HWND__ *v5; // rdi
  unsigned __int8 ptr; // bp
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  __int64 v12; // r14
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int *v16; // rbx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT ApplicationController; // eax
  InputDialMenuStateModel *v20; // rcx
  HRESULT v21; // eax
  unsigned int v22; // edx
  InputDialMenuStateModel *v23; // rcx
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
    0x71Bu,
    "OnShellHookMessage: hwnd=0x%08x, msg=%d, paired=%d",
    (_DWORD)v5,
    msg,
    ptr);
  if ( !ptr || !v5 )
    return 0LL;
  v12 = msg - 18;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 && v13 != 4 )
      return 0LL;
    wil::Feature<__WilFeatureTraits_Feature_RadialControllerCustomFontGlyphs>::ReportUsageToService(v9, v8, v10);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
      (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&iter,
      &modernAppWindow);
    v16 = (unsigned int *)iter._Ptr;
    if ( iter._Ptr != (std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *)this->_windowMessageServiceCallbackCookies._Myend )
      goto LABEL_17;
    if ( (unsigned int)IsShellFrameWindow(v5, v14, v15) )
    {
      modernAppWindow = (HWND__ *)GetModernAppWindow(v5);
      if ( modernAppWindow )
        v16 = (unsigned int *)std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
                                (std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> >,0> > *)&this->_windowMessageServiceCallbackCookies._Myend,
                                (std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo> > > > *)&iter,
                                &modernAppWindow)->_Ptr;
    }
    if ( v16 == this->_windowMessageServiceCallbackCookies._Myend )
    {
      if ( !*(_BYTE *)(*(_QWORD *)&this->_sessionIdleDetectorCookie + 296LL)
        || (v17 = CInputDialExperienceManager::HandleSuppressMenuEvent(
                    (CInputDialExperienceManager *)((char *)this - 48),
                    0,
                    0LL),
            v17 >= 0) )
      {
LABEL_20:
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
        v20 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
        if ( LOBYTE(payload.data) )
          v5 = applicationControllerCoreWindow;
        modernAppWindow = v5;
        v21 = InputDialMenuStateModel::ProcessEvent(v20, (EventType)9, (EventData *)&modernAppWindow);
        if ( v21 < 0 )
        {
          v22 = 1872;
LABEL_30:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            v22,
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
            v21);
          return 0LL;
        }
        return 0LL;
      }
      v18 = 1853;
    }
    else
    {
LABEL_17:
      v17 = CInputDialExperienceManager::HandleSuppressMenuEvent(
              (CInputDialExperienceManager *)((char *)this - 48),
              1,
              *((_QWORD *)v16 + 5));
      if ( v17 >= 0 )
        goto LABEL_20;
      v18 = 1849;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v18,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v17);
    goto LABEL_20;
  }
  SetLastError(0);
  if ( (unsigned int)IsWindowInDestroy(v5) || GetLastError() == 1400 )
  {
    v23 = *(InputDialMenuStateModel **)&this->_sessionIdleDetectorCookie;
    payload.stringData = (const wchar_t *)v5;
    v21 = InputDialMenuStateModel::ProcessEvent(v23, (EventType)18, &payload);
    if ( v21 < 0 )
    {
      v22 = 1884;
      goto LABEL_30;
    }
  }
  return 0LL;
}
