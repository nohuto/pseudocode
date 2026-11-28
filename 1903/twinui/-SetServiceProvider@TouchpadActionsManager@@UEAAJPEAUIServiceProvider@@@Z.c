/*
 * XREFs of ?SetServiceProvider@TouchpadActionsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180061C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsManager::SetServiceProvider(
        TouchpadActionsManager *this,
        IServiceProvider *serviceProvider)
{
  ITouchpadSettingsManager *ptr; // rcx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->m_serviceProvider, serviceProvider);
  ptr = this->m_touchpadSettingsManager.ptr_;
  if ( !serviceProvider )
  {
    if ( ptr )
    {
      this->m_touchpadSettingsManager.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    return 0LL;
  }
  if ( ptr )
  {
    this->m_touchpadSettingsManager.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_TouchpadSettingsManager,
         &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
         (void **)&this->m_touchpadSettingsManager);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x87u,
    "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
    v5);
  return v6;
}
