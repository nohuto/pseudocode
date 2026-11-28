/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180183240 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180183728 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800821BC (-IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18017CD2C (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z @ 0x18017E41C (--$_Sort@PEAVString@Internal@Windows@@_J@std@@YAXPEAVString@Internal@Windows@@0_J@Z.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18017F650 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x180181BB0 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18018202C (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AEAAXAEAV-$vector@U-$pair@KVString@Intern.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x180182280 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@U-$pair@KVString@Internal@W.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z @ 0x1801826C4 (-IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAV23@@Z @ 0x180184770 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal@W.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x180185500 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Interna.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x1801856C8 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AEAAXAEBV-$vector@VString@Internal.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAXXZ @ 0x180186430 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IEAAXXZ @ 0x1801864B4 (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IEA.c)
 *     ?clear@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180186648 (-clear@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x18018674C (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QEA.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAX$$QEAVString@Internal@Windows@@@Z @ 0x180186998 (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        IApplicationView *pView,
        BroadcastDVRActiveAppInfo *pAppInfo)
{
  BroadcastDVRComponent *v6; // rcx
  GameConfigInfo *p_configInfo; // r12
  HWND__ *hWnd; // r15
  HWND__ *hWndRoot; // rbx
  HRESULT IsExpandedResources; // eax
  GameModeReason ptr; // edi
  BroadcastDVRComponent *v12; // rcx
  BroadcastDVRComponent *v13; // rcx
  BroadcastDVRComponent *v14; // rcx
  Windows::Internal::String *i; // rdi
  char *m_ptr; // rbx
  const wchar_t *FileNameW; // rax
  int LargestValidResourceRequest; // r14d
  int v19; // eax
  HRESULT v20; // eax
  BroadcastDVRComponent *v21; // rcx
  BroadcastDVRComponent *v22; // rcx
  bool isExpandedResourcesApp; // [rsp+30h] [rbp-2C8h] BYREF
  unsigned int processId; // [rsp+34h] [rbp-2C4h] BYREF
  unsigned int dwValue; // [rsp+38h] [rbp-2C0h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+40h] [rbp-2B8h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+48h] [rbp-2B0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+50h] [rbp-2A8h] BYREF
  std::vector<std::pair<unsigned long,Windows::Internal::String>> processListAndIds; // [rsp+58h] [rbp-2A0h] BYREF
  Windows::Internal::String *v30; // [rsp+70h] [rbp-288h]
  __int64 v31; // [rsp+78h] [rbp-280h]
  _RM_GAME_MODE_RESOURCE_REQUEST gameModeRequest; // [rsp+80h] [rbp-278h] BYREF
  WCHAR wzProcessName[264]; // [rsp+B0h] [rbp-248h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+0h]

  v31 = -2LL;
  dwValue = 0;
  if ( (SHRegGetDWORD(
          HKEY_LOCAL_MACHINE,
          L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
          L"AllowAutoGameMode",
          &dwValue) < 0
     || dwValue)
    && (SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"AutoGameModeEnabled", &dwValue) < 0
     || dwValue) )
  {
    processId = 0;
    isExpandedResourcesApp = 0;
    p_configInfo = &pAppInfo->configInfo;
    hWnd = pAppInfo->hWnd;
    hWndRoot = pAppInfo->hWndRoot;
    IsExpandedResources = BroadcastDVRComponent::IsExpandedResources(v6, pView, &isExpandedResourcesApp);
    if ( IsExpandedResources != -2147023728 && IsExpandedResources != -2147024444 && IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x98Du,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsExpandedResources);
    ptr = isExpandedResourcesApp ? UseSetErrorInfo|SuppressExceptions : None;
    LODWORD(spView.ptr_) = ptr;
    if ( !isExpandedResourcesApp )
    {
      if ( !BroadcastDVRComponent::IsGameModeGame(this, p_configInfo, (GameModeReason *)&spView) )
        return;
      ptr = (GameModeReason)spView.ptr_;
    }
    if ( hWnd )
      hWndRoot = hWnd;
    GetWindowThreadProcessId(hWndRoot, &processId);
    if ( processId )
    {
      if ( processId == this->_lastGameModePid )
      {
        try
        {
          memset(&processListAndIds, 0, sizeof(processListAndIds));
          BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &processListAndIds);
          BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(this, processId, &processListAndIds);
          memset(&gameModeRequest, 0, 24);
          BroadcastDVRComponent::GetSortedUniqueProcessList(
            v12,
            &processListAndIds,
            (std::vector<Windows::Internal::String> *)&gameModeRequest);
          BroadcastDVRComponent::RemoveKnownProcessesFromProcessList(
            v13,
            &this->_knownProcesses,
            (std::vector<Windows::Internal::String> *)&gameModeRequest);
          BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(
            v14,
            (const std::vector<Windows::Internal::String> *)&gameModeRequest);
          for ( i = *(Windows::Internal::String **)&gameModeRequest.Version; ; ++i )
          {
            v30 = i;
            if ( i == (Windows::Internal::String *)gameModeRequest.ExplicitCpuSetMask )
              break;
            std::vector<Windows::Internal::String>::push_back(&this->_knownProcesses, i);
          }
          std::vector<Windows::Internal::String>::erase(
            (std::vector<Windows::Internal::String> *)&gameModeRequest,
            (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *)&hProcess,
            *(std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > > *)&gameModeRequest.Version,
            (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String> > >)gameModeRequest.ExplicitCpuSetMask);
          std::_Sort<Windows::Internal::String *,__int64>(
            this->_knownProcesses._Myfirst,
            this->_knownProcesses._Mylast,
            (HSTRING__ *)(this->_knownProcesses._Mylast - this->_knownProcesses._Myfirst));
          std::vector<Windows::Internal::String>::_Tidy((std::vector<Windows::Internal::String> *)&gameModeRequest);
          std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&processListAndIds);
        }
        catch ( std::bad_alloc )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x9B4u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            -2147024882);
          return;
        }
        return;
      }
      hProcess.m_ptr = 0LL;
      spWinRTView.ptr_ = (IWinRTApplicationView *)OpenProcess(0x1000u, 0, processId);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &hProcess,
        spWinRTView.ptr_);
      spWinRTView.ptr_ = 0LL;
      m_ptr = (char *)hProcess.m_ptr;
      if ( hProcess.m_ptr )
      {
        spWinRTView.ptr_ = 0LL;
        spView.ptr_ = pView;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spView);
        if ( pView )
        {
          if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(
                      &spView,
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWinRTApplicationView> >)&spWinRTView) >= 0 )
          {
            if ( K32GetModuleFileNameExW(m_ptr, 0LL, wzProcessName, 0x104u) )
            {
              FileNameW = PathFindFileNameW(wzProcessName);
              if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
                if ( m_ptr != (char *)-1LL )
                  CloseHandle(m_ptr);
                return;
              }
            }
          }
        }
        memset_0(&gameModeRequest, 0, sizeof(gameModeRequest));
        RmGameModeInitializeResourceRequest(&gameModeRequest);
        LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&gameModeRequest);
        if ( LargestValidResourceRequest < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x9D5u,
            "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            LargestValidResourceRequest | 0x10000000);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
          if ( m_ptr != (char *)-1LL )
            CloseHandle(m_ptr);
          return;
        }
        BroadcastDVRComponent::GetGameModeRequest(this, ptr, p_configInfo, &gameModeRequest);
        v19 = RmGameModeRegisterProcess(m_ptr, &gameModeRequest, 0LL);
        if ( v19 < 0 )
        {
          if ( v19 != -1073740008 )
          {
            v20 = v19 | 0x10000000;
            if ( v20 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x9E3u,
                "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
          if ( m_ptr != (char *)-1LL )
            CloseHandle(m_ptr);
          return;
        }
        this->_lastGameModePid = processId;
        memset(&processListAndIds, 0, sizeof(processListAndIds));
        BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, &processListAndIds);
        BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(this, processId, &processListAndIds);
        std::vector<Windows::Internal::String>::clear(&this->_knownProcesses);
        BroadcastDVRComponent::GetSortedUniqueProcessList(v21, &processListAndIds, &this->_knownProcesses);
        BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v22, &this->_knownProcesses);
        std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(&processListAndIds);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWinRTView);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          0x9F5u,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp");
      }
      if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(m_ptr);
    }
  }
}
