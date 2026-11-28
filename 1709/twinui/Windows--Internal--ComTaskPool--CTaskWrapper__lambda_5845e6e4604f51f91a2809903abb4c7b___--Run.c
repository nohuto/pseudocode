/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run @ 0x18003F840
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ @ 0x18003F95C (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIShellTargetingChangeNotification@@@@AEAAXXZ.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180040EB0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5845e6e4604f51f91a2809903abb4c7b___::Run(
        __int64 a1)
{
  IObjectArray *v1; // rbx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  HRESULT Count; // eax
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator *v5; // rcx
  IShellTargetingChangeNotification *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned int pcObjects; // [rsp+28h] [rbp-38h] BYREF
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator v10; // [rsp+30h] [rbp-30h] BYREF
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator v11; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+70h] [rbp+10h] BYREF

  v1 = *(IObjectArray **)(a1 + 16);
  v8.ptr_ = v1;
  if ( v1 )
    v1->AddRef(v1);
  pcObjects = 0;
  GetCount = v1->GetCount;
  if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
    Count = CGITCallbackArray::GetCount((CGITCallbackArray *)v1, &pcObjects);
  else
    Count = GetCount(v1, &pcObjects);
  if ( Count < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xDu, "Shell\\inc\\ObjectArrayAdapter.h", Count);
  v10.m_index = 0;
  v10.m_currentObject.ptr_ = 0LL;
  v10.m_adapter = (const ObjectArrayAdapter<IShellTargetingChangeNotification> *const)&v8;
  ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(&v10);
  v5 = &v11;
  v11.m_currentObject.ptr_ = 0LL;
  v11.m_index = pcObjects;
  v11.m_adapter = (const ObjectArrayAdapter<IShellTargetingChangeNotification> *const)&v8;
  while ( 1 )
  {
    ObjectArrayAdapter<IShellTargetingChangeNotification>::Iterator::GetCurrentObject(v5);
    if ( v10.m_index == v11.m_index && v10.m_adapter == v11.m_adapter )
      break;
    ptr = v10.m_currentObject.ptr_;
    v13.ptr_ = (ITaskService *)v10.m_currentObject.ptr_;
    if ( v10.m_currentObject.ptr_ )
      v10.m_currentObject.ptr_->AddRef(v10.m_currentObject.ptr_);
    ptr->TargetChanged(ptr, *(SHELL_TARGET_IDENTIFIER *)(a1 + 24), *(IApplicationView **)(a1 + 32));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    ++v10.m_index;
    v5 = &v10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v11.m_currentObject);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v10.m_currentObject);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v8);
}
