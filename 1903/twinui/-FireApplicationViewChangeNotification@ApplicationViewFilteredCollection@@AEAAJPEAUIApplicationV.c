/*
 * XREFs of ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C1BB4
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1803C1EA0 (-OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLIC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___ @ 0x1803C15B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___.c)
 *     _lambda_f3af541e54fed362ec31214e5f0f3de2_::__lambda_f3af541e54fed362ec31214e5f0f3de2_ @ 0x1803C1774 (_lambda_f3af541e54fed362ec31214e5f0f3de2_--__lambda_f3af541e54fed362ec31214e5f0f3de2_.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
        ApplicationViewFilteredCollection *this,
        IApplicationView *changedView,
        APPLICATION_VIEW_CHANGE change,
        IUnknown *changeEventArgs)
{
  HRESULT CallbackArray; // eax
  HRESULT v9; // ebx
  Windows::Internal::TaskOptions v10; // edx
  Windows::Internal::TaskApartment v11; // ecx
  Microsoft::WRL::ComPtr<IUnknown> eventArgs; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+28h] [rbp-28h] BYREF
  ApplicationViewFilteredCollection::FireApplicationViewChangeNotification::__l11::<lambda_f3af541e54fed362ec31214e5f0f3de2> v15; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> listeners; // [rsp+70h] [rbp+20h] BYREF

  listeners.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  CallbackArray = CGITRegistrationList::GetCallbackArray(&this->m_changeListeners, &listeners.ptr_);
  v9 = CallbackArray;
  if ( CallbackArray >= 0 )
  {
    view.ptr_ = changedView;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&view);
    eventArgs.ptr_ = changeEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&eventArgs);
    v15.view.ptr_ = changedView;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v15);
    v15.change = change;
    v15.eventArgs.ptr_ = changeEventArgs;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v15.eventArgs);
    v15.listeners = listeners;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v15.listeners);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f3af541e54fed362ec31214e5f0f3de2___(
           v11,
           v10,
           this->m_taskPoolContext,
           &v15);
    lambda_f3af541e54fed362ec31214e5f0f3de2_::__lambda_f3af541e54fed362ec31214e5f0f3de2_((__int64)&v15);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC5u,
        "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&eventArgs);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xB7u,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      CallbackArray);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&listeners);
  return (unsigned int)v9;
}
