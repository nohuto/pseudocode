/*
 * XREFs of ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801845BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___::Run @ 0x180184B40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b0bba9217c60fc9f1eb04f96e77e4694___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z @ 0x1801801C8 (-BroadcastDVRComponent_RefreshGameListsTask@GameDVRTraceProvider@@SAX_N0@Z.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::RefreshGameListsTask(
        BroadcastDVRComponent *this,
        bool fHistoricalCaptureOffToOn)
{
  IApplicationView *ptr; // rbx
  bool v4; // cl
  bool fIsGame; // dl
  BroadcastDVRActiveAppInfo *v6; // rsi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rax
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rcx
  BOOL v10; // edi
  HWND__ *v11; // rdx
  unsigned __int32 v12; // r9d
  unsigned __int8 v13; // r8
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-20h] BYREF
  HWND__ *hWnd; // [rsp+90h] [rbp+38h] BYREF
  bool fIsXboxApp; // [rsp+98h] [rbp+40h] BYREF
  HWND__ *hWndRoot; // [rsp+A0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+50h] BYREF

  fIsXboxApp = fHistoricalCaptureOffToOn;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  fIsGame = 0;
  v6 = spAppInfo._Ptr;
  if ( spAppInfo._Ptr )
    fIsGame = spAppInfo._Ptr->configInfo.fIsGame;
  GameDVRTraceProvider::BroadcastDVRComponent_RefreshGameListsTask(v4, fIsGame);
  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    *((_DWORD *)Left->_Myval.second._Ptr + 14) |= 1u;
    if ( !Left->_Isnil )
    {
      Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = Left->_Parent; !i->_Isnil && Left == i->_Right; i = i->_Parent )
          Left = i;
        Left = i;
      }
      else
      {
        Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
    }
  }
  if ( ptr )
  {
    fIsXboxApp = 0;
    hWnd = 0LL;
    hWndRoot = 0LL;
    v10 = v6->configInfo.fIsGame;
    BroadcastDVRComponent::EvaluateIfViewIsGame(
      this,
      ptr,
      &v6->configInfo,
      &fIsXboxApp,
      &hWnd,
      (IApplicationView **)&hWndRoot);
    *((_DWORD *)v6 + 14) &= ~4u;
    *((_DWORD *)v6 + 14) |= 4 * fIsXboxApp;
    if ( !v6->configInfo.fIsGame == v10 )
    {
      v11 = hWnd;
      v6->hWnd = hWnd;
      v6->hWndRoot = hWndRoot;
      *((_DWORD *)v6 + 14) &= ~1u;
      if ( v6->configInfo.fIsGame )
      {
        v12 = 5;
        v13 = 1;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      BroadcastDVRComponent::OnAddRemoveGameTask(this, v11, v13, v12, 0);
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
}
