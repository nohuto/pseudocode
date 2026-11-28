/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x1801D0134
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___::Run @ 0x1801D11D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_29434eac48e771f96d62fc3fdb3bf30f___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800857E0 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180160674 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CE3B8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1801CF58C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801D2084 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall BroadcastDVRComponent::OnGameModeEnableChangeTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        bool fEnabled)
{
  IApplicationView *ptr; // rbx
  BroadcastDVRActiveAppInfo *v7; // rdi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  const char *v11; // r8
  const char *v12; // r9
  char *m_ptr; // rbx
  int v14; // eax
  void *v15; // rcx
  unsigned int v16; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > hProcess; // [rsp+20h] [rbp-30h] BYREF
  HANDLE v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-20h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int processId; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+98h] [rbp+48h] BYREF

  v19 = -2LL;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  v7 = spAppInfo._Ptr;
  if ( !spAppInfo._Ptr
    || !spAppInfo._Ptr->configInfo.fIsGame
    || spAppInfo._Ptr->hWnd != hWnd && spAppInfo._Ptr->hWndRoot != hWnd )
  {
    Left = this->_activeAppsMap._Myhead->_Left;
    while ( Left != this->_activeAppsMap._Myhead )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
        &spAppInfo,
        (const std::shared_ptr<InputGlobalToolHandler> *)&Left->_Myval.second);
      v7 = spAppInfo._Ptr;
      if ( spAppInfo._Ptr->hWnd == hWnd )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&spAppView,
          (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&Left->_Myval);
        ptr = spAppView.ptr_;
        goto LABEL_18;
      }
      if ( !Left->_Isnil )
      {
        Right = Left->_Right;
        if ( Right->_Isnil )
        {
          for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
            Left = i;
          Left = i;
        }
        else
        {
          do
          {
            Left = Right;
            Right = Right->_Left;
          }
          while ( !Right->_Isnil );
        }
      }
    }
    goto LABEL_31;
  }
LABEL_18:
  v7->configInfo.AutoGMState = 2 * fEnabled + 1;
  if ( fEnabled )
  {
    BroadcastDVRComponent::EvaluateAppForGameMode(this, ptr, v7);
    goto LABEL_31;
  }
  GetWindowThreadProcessId(hWnd, &processId);
  if ( processId )
  {
    hProcess.m_ptr = 0LL;
    v18 = OpenProcess(0x1000u, 0, processId);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hProcess,
      v18);
    v18 = 0LL;
    m_ptr = (char *)hProcess.m_ptr;
    if ( hProcess.m_ptr )
    {
      v14 = RmGameModeDisableForRegisteredProcess(hProcess.m_ptr);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2622;
LABEL_26:
        wil::details::in1diag3::_Log_NtStatus(
          v15,
          v16,
          "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v14);
        goto LABEL_29;
      }
      v14 = RmGameModeUnregisterProcess(m_ptr);
      v15 = retaddr;
      if ( v14 < 0 )
      {
        v16 = 2626;
        goto LABEL_26;
      }
      this->_lastGameModePid = 0;
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, 0xA4Bu, v11, v12);
    }
LABEL_29:
    if ( (unsigned __int64)(m_ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(m_ptr);
  }
LABEL_31:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
