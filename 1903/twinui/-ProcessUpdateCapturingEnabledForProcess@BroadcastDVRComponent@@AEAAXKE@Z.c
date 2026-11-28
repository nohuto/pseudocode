/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AEAAXKE@Z @ 0x180184438
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___::Run @ 0x180184AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        unsigned int dwProcessId,
        unsigned __int8 fCapturingEnabled)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  BroadcastDVRActiveAppInfo *Ptr; // rdi
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+28h] [rbp-30h] BYREF
  unsigned int dwWindowProcessId; // [rsp+60h] [rbp+8h] BYREF

  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
      (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
      (const std::shared_ptr<InputGlobalToolHandler> *)&Left->_Myval.second);
    dwWindowProcessId = 0;
    Ptr = spAppInfo._Ptr;
    GetWindowThreadProcessId(spAppInfo._Ptr->hWnd, &dwWindowProcessId);
    if ( dwProcessId == dwWindowProcessId )
    {
      *((_DWORD *)Ptr + 14) &= ~0x80u;
      *((_DWORD *)Ptr + 14) |= fCapturingEnabled != 0 ? 0x80 : 0;
    }
    if ( spAppInfo._Rep )
      std::_Ref_count_base::_Decref(spAppInfo._Rep);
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
