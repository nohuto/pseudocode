/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180183418
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x180184C10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052C1C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x18017FD94 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x18018B05C (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned int dwGamePanelPid)
{
  GameBarWatchDog *Myptr; // rbp
  unsigned int gameBarPid; // ebx
  HRESULT v8; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection v14; // [rsp+40h] [rbp+8h] BYREF

  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(hWnd, dwGamePanelPid);
  if ( spAppInfo._Ptr )
  {
    if ( spAppInfo._Ptr->hWnd == hWnd )
    {
      if ( dwGamePanelPid )
      {
        if ( dwGamePanelPid != this->_dwFocusedAppGamePanelPid )
        {
          spAppInfo._Ptr->dwGamePanelPid = dwGamePanelPid;
          Myptr = this->_gameBarWatchdog._Myptr;
          this->_dwFocusedAppGamePanelPid = dwGamePanelPid;
          if ( Myptr )
          {
            EnterCriticalSection(&Myptr->_lock.cs_);
            v14.sync_ = &Myptr->_lock.cs_;
            gameBarPid = Myptr->_gameBarPid;
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
            if ( dwGamePanelPid != gameBarPid )
            {
              v8 = GameBarWatchDog::GameBarActivated(this->_gameBarWatchdog._Myptr, dwGamePanelPid);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x62Du,
                  "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  v8);
            }
          }
        }
      }
    }
    else
    {
      Left = this->_activeAppsMap._Myhead->_Left;
      while ( Left != this->_activeAppsMap._Myhead )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &Left->_Myval.second);
        if ( spAppInfo._Ptr->hWnd == hWnd )
        {
          spAppInfo._Ptr->dwGamePanelPid = dwGamePanelPid;
          break;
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
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
