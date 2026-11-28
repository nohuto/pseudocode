/*
 * XREFs of ?OnApplicationViewChanged@ScreenManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18001FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180070BE0 (-InternalRelease@-$ComPtr@VScreenManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___ @ 0x180425FB4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___.c)
 */

__int64 __fastcall ScreenManager::OnApplicationViewChanged(
        ScreenManager *this,
        IApplicationView *view,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *__formal)
{
  ScreenManager *ptr; // rax
  unsigned int v8; // edx
  Windows::Internal::TaskApartment v9; // ecx
  IUnknown **v10; // r8
  Microsoft::WRL::ComPtr<ScreenManager> refHolder; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appView; // [rsp+28h] [rbp-18h] BYREF
  ScreenManager::OnApplicationViewChanged::__l5::<lambda_5da5069c1ec2393567e9fe231930dfb9> ppDelayedTask; // [rsp+30h] [rbp-10h] BYREF

  if ( (unsigned int)(change - 1) <= 1 && *(_QWORD *)&this->m_viewCollectionChangeCookie.m_cookie )
  {
    appView.ptr_ = view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&appView);
    ptr = (ScreenManager *)((char *)this - 24);
    refHolder.ptr_ = (ScreenManager *)((char *)this - 24);
    if ( this != (ScreenManager *)24 )
    {
      _InterlockedIncrement(&ptr->refcount_);
      ptr = refHolder.ptr_;
    }
    ppDelayedTask.refHolder.ptr_ = ptr;
    if ( ptr )
      _InterlockedIncrement(&ptr->refcount_);
    ppDelayedTask.appView.ptr_ = view;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&ppDelayedTask.appView);
    Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5da5069c1ec2393567e9fe231930dfb9___(
      v9,
      v8,
      v10,
      &ppDelayedTask);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppDelayedTask.appView);
    Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&ppDelayedTask.refHolder);
    Microsoft::WRL::ComPtr<ScreenManager>::InternalRelease(&refHolder);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appView);
  }
  return 0LL;
}
