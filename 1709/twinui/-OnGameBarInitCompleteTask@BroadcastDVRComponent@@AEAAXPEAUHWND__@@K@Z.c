/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1801CFD30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___::Run @ 0x1801D12E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fcece59bd6baefde14bdaf7e6ba3f6c6___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180160674 (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x1801CD810 (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1801D6380 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned int dwGamePanelPid)
{
  GameBarWatchDog *Myptr; // rbp
  unsigned int gameBarPid; // ebx
  HRESULT v8; // eax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection v14; // [rsp+50h] [rbp+8h] BYREF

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
          this->_dwFocusedAppGamePanelPid = dwGamePanelPid;
          Myptr = this->_gameBarWatchdog._Myptr;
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
                  0x4CCu,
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
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(
          &spAppInfo,
          (const std::shared_ptr<InputGlobalToolHandler> *)&Left->_Myval.second);
        if ( spAppInfo._Ptr->hWnd == hWnd )
        {
          spAppInfo._Ptr->dwGamePanelPid = dwGamePanelPid;
          break;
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
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
