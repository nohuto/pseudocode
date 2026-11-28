/*
 * XREFs of _lambda_5845e6e4604f51f91a2809903abb4c7b_::operator() @ 0x180019080
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x180019070 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_5845e6e4604f51f91a2809903abb4c7b_::operator()(SHELL_TARGET_IDENTIFIER *a1)
{
  __int64 v1; // rbx
  HRESULT v3; // eax
  __int64 m_index; // rdx
  const details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> > *m_adapter; // rcx
  IObjectArray *ptr; // rbx
  IShellTargetingChangeNotification *v7; // rcx
  HRESULT v8; // eax
  IShellTargetingChangeNotification *v9; // rbx
  IShellTargetingChangeNotification *v10; // rcx
  IObjectArray *v11; // rbx
  IShellTargetingChangeNotification *v12; // rcx
  HRESULT v13; // eax
  IShellTargetingChangeNotification *v14; // rcx
  IShellTargetingChangeNotification *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-38h] BYREF
  details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> >::Iterator v19; // [rsp+40h] [rbp-30h] BYREF
  details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> >::Iterator v20; // [rsp+58h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+8h]

  v1 = *(_QWORD *)a1;
  v17 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v18 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 24LL))(v1, &v18);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x10u, "Shell\\inc\\ObjectArrayAdapter.h", v3);
  m_index = 0LL;
  m_adapter = (const details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> > *)&v17;
  v19.m_currentObject.ptr_ = 0LL;
  v19.m_index = 0;
  v19.m_adapter = (const details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> > *const)&v17;
  if ( v18 )
  {
    while ( 1 )
    {
      ptr = m_adapter->m_objectArray.ptr_;
      v7 = v19.m_currentObject.ptr_;
      if ( v19.m_currentObject.ptr_ )
      {
        v19.m_currentObject.ptr_ = 0LL;
        v7->Release(v7);
        m_index = v19.m_index;
      }
      v8 = ptr->GetAt(ptr, m_index, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, (void **)&v19.m_currentObject.ptr_);
      if ( v8 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v8);
      m_adapter = v19.m_adapter;
      m_index = v19.m_index + 1;
      v19.m_index = m_index;
      if ( (unsigned int)m_index >= v19.m_adapter->m_count )
        goto LABEL_10;
    }
    m_adapter = v19.m_adapter;
    LODWORD(m_index) = v19.m_index;
  }
LABEL_10:
  v20.m_currentObject.ptr_ = 0LL;
  v20.m_index = v18;
  v20.m_adapter = (const details::ObjectArrayAdapterImpl<IShellTargetingChangeNotification,Microsoft::WRL::ComPtr<IShellTargetingChangeNotification> > *const)&v17;
LABEL_11:
  while ( (_DWORD)m_index != v20.m_index || m_adapter != v20.m_adapter )
  {
    v9 = v19.m_currentObject.ptr_;
    if ( v19.m_currentObject.ptr_ )
      v19.m_currentObject.ptr_->AddRef(v19.m_currentObject.ptr_);
    v9->TargetChanged(v9, a1[2], *((IApplicationView **)a1 + 2));
    v9->Release(v9);
    v10 = v19.m_currentObject.ptr_;
    m_index = ++v19.m_index;
    if ( v19.m_currentObject.ptr_ )
    {
      v19.m_currentObject.ptr_ = 0LL;
      v10->Release(v10);
      m_index = v19.m_index;
    }
    while ( 1 )
    {
      m_adapter = v19.m_adapter;
      if ( (unsigned int)m_index >= v19.m_adapter->m_count )
        break;
      v11 = v19.m_adapter->m_objectArray.ptr_;
      v12 = v19.m_currentObject.ptr_;
      if ( v19.m_currentObject.ptr_ )
      {
        v19.m_currentObject.ptr_ = 0LL;
        v12->Release(v12);
        m_index = v19.m_index;
      }
      v13 = v11->GetAt(v11, m_index, &GUID_2c1448e1_7540_41b2_9b0d_188c012da2f1, (void **)&v19.m_currentObject.ptr_);
      if ( v13 >= 0 )
      {
        m_adapter = v19.m_adapter;
        LODWORD(m_index) = v19.m_index;
        goto LABEL_11;
      }
      wil::details::in1diag3::_Log_Hr(retaddr, 0x35u, "Shell\\inc\\ObjectArrayAdapter.h", v13);
      m_index = ++v19.m_index;
    }
  }
  v14 = v20.m_currentObject.ptr_;
  if ( v20.m_currentObject.ptr_ )
  {
    v20.m_currentObject.ptr_ = 0LL;
    v14->Release(v14);
  }
  v15 = v19.m_currentObject.ptr_;
  if ( v19.m_currentObject.ptr_ )
  {
    v19.m_currentObject.ptr_ = 0LL;
    v15->Release(v15);
  }
  v16 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
}
