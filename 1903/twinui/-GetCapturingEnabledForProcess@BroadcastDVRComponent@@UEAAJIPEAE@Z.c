/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x18001AE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180052D84 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::GetCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        unsigned int dwProcessId,
        bool *pfCapturingEnabled)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  std::_Ref_count_base *Rep; // rdi
  BroadcastDVRActiveAppInfo *Ptr; // rsi
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Right; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *i; // rax
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *j; // rcx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int dwWindowProcessId; // [rsp+70h] [rbp+18h] BYREF

  if ( pfCapturingEnabled )
  {
    *pfCapturingEnabled = 1;
    Left = this->_activeAppsMap._Myhead->_Left;
    while ( Left != this->_activeAppsMap._Myhead )
    {
      Rep = Left->_Myval.second._Rep;
      Ptr = Left->_Myval.second._Ptr;
      if ( Rep )
        _InterlockedIncrement((volatile signed __int32 *)&Rep->_Uses);
      dwWindowProcessId = 0;
      GetWindowThreadProcessId(Ptr->hWnd, &dwWindowProcessId);
      if ( dwProcessId == dwWindowProcessId )
      {
        *pfCapturingEnabled = (*((_DWORD *)Ptr + 14) & 0x80) != 0;
        if ( Rep )
          std::_Ref_count_base::_Decref(Rep);
        return 0LL;
      }
      if ( Rep && _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
      {
        Rep->_Destroy(Rep);
        std::_Ref_count_base::_Decwref(Rep);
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
          Left = Left->_Right;
          for ( j = Right->_Left; !j->_Isnil; j = j->_Left )
            Left = j;
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x225u,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
