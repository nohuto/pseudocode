/*
 * XREFs of ?ProcessUpdateCapturingEnabledForProcess@BroadcastDVRComponent@@AEAAXKE@Z @ 0x180168538
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___::Run @ 0x180168A70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4b0ee7c27c3136ae97d3cffced6ec7e1___--Run.c)
 * Callees:
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18001D534 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBKV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVSessionInfoItem@GamingAudio@@P6AXPEAV12@@Z$1?SessionInfoItemDeleter@2@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAV12@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x180117DE0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$vector@V-$unique_any_t@V-$unique_storage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::ProcessUpdateCapturingEnabledForProcess(
        BroadcastDVRComponent *this,
        int a2,
        char a3)
{
  _QWORD *v6; // rbx
  HWND *v7; // rdi
  __int64 v8; // rcx
  _QWORD *i; // rax
  HWND *v10; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  DWORD dwProcessId; // [rsp+60h] [rbp+8h] BYREF

  v6 = (_QWORD *)**((_QWORD **)this + 38);
  while ( v6 != *((_QWORD **)this + 38) )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, v6 + 5);
    dwProcessId = 0;
    v7 = v10;
    GetWindowThreadProcessId(*v10, &dwProcessId);
    if ( a2 == dwProcessId )
    {
      *((_DWORD *)v7 + 14) &= ~0x80u;
      *((_DWORD *)v7 + 14) |= a3 != 0 ? 0x80 : 0;
    }
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v8 = v6[2];
      if ( *(_BYTE *)(v8 + 25) )
      {
        for ( i = (_QWORD *)v6[1]; !*((_BYTE *)i + 25) && v6 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
          v6 = i;
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<GamingAudio::SessionInfoItem *,void (*)(GamingAudio::SessionInfoItem *),&void GamingAudio::SessionInfoItemDeleter(GamingAudio::SessionInfoItem *),wistd::integral_constant<unsigned __int64,0>,GamingAudio::SessionInfoItem *,0,std::nullptr_t>>>>>>>::_Min((_QWORD *)v8);
      }
      v6 = i;
    }
  }
}
