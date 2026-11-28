/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180183728
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run @ 0x180184A90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z @ 0x18002B34C (-CopyTo@GameConfigInfo@@QEAAJPEAU1@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052C1C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801860C8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180186648 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        bool fEnabled)
{
  IApplicationView *ptr; // rbx
  BroadcastDVRActiveAppInfo *v7; // rdi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  HRESULT v11; // eax
  const char *v12; // r9
  char *m_ptr; // rbx
  int v14; // eax
  void *v15; // rcx
  unsigned int v16; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+30h] [rbp-50h] BYREF
  HWND__ *hWndRoot[2]; // [rsp+38h] [rbp-48h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+48h] [rbp-38h] BYREF
  GameConfigInfo configInfo; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]
  unsigned int processId; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+C8h] [rbp+48h] BYREF

  hWndRoot[1] = (HWND__ *)-2LL;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  v7 = spAppInfo._Ptr;
  if ( spAppInfo._Ptr
    && spAppInfo._Ptr->configInfo.fIsGame
    && (spAppInfo._Ptr->hWnd == hWnd || spAppInfo._Ptr->hWndRoot == hWnd) )
  {
LABEL_17:
    v7->configInfo.AutoGMState = 2 * fEnabled + 1;
    if ( fEnabled )
    {
      *(_WORD *)&configInfo.fIsGame = 0;
      *(_DWORD *)&configInfo.fIsModern = 0;
      configInfo.AutoGMState = AGMState_Disabled;
      memset(&configInfo.AutoGMCpuProfile, 0, 24);
      LOBYTE(processId) = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        ptr,
        &configInfo,
        (bool *)&processId,
        (HWND__ **)&hProcess,
        (IApplicationView **)hWndRoot);
      v11 = GameConfigInfo::CopyTo(&configInfo, &v7->configInfo);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0xC97u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v11);
      BroadcastDVRComponent::EvaluateAppForGameMode(this, ptr, v7);
      if ( configInfo.presenceId._hstring )
        WindowsDeleteString(configInfo.presenceId._hstring);
      goto LABEL_34;
    }
    GetWindowThreadProcessId(hWnd, &processId);
    if ( !processId )
      goto LABEL_34;
    hProcess.m_ptr = 0LL;
    hWndRoot[0] = (HWND__ *)OpenProcess(0x1000u, 0, processId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hProcess,
      hWndRoot[0]);
    hWndRoot[0] = 0LL;
    m_ptr = (char *)hProcess.m_ptr;
    if ( hProcess.m_ptr )
    {
      v14 = RmGameModeDisableForRegisteredProcess(hProcess.m_ptr);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 3238;
LABEL_29:
        wil::details::in1diag3::_Log_NtStatus(
          v15,
          v16,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v14);
        goto LABEL_32;
      }
      v14 = RmGameModeUnregisterProcess(m_ptr);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 3242;
        goto LABEL_29;
      }
      this->_lastGameModePid = 0;
      std::vector<Windows::Internal::String>::clear(&this->_knownProcesses);
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        0xCB4u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v12);
    }
LABEL_32:
    if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(m_ptr);
    goto LABEL_34;
  }
  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &Left->_Myval.second);
    v7 = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->hWnd == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spAppView, &Left->_Myval.first);
      ptr = spAppView.ptr_;
      goto LABEL_17;
    }
    if ( !Left->_Isnil )
    {
      Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
              !i->_Isnil
           && Left == (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i->_Right;
              i = i->_Parent )
        {
          Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
      Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
    }
  }
LABEL_34:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
}
