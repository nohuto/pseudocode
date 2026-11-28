/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x18000D5F0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x1803FA7A0 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v3; // zf
  int v4; // eax
  unsigned int v5; // edi
  char *v6; // rdx
  TransitionCoordinator::OnOutgoingTransitionCompleted::__l5::<lambda_3970e8c090f727b5546d9152da2a49ac> plambda; // [rsp+30h] [rbp+8h] BYREF

  if ( LOBYTE(this->_rgPublish._celemCapacity) )
  {
    if ( BYTE1(this->_rgPublish._celemCapacity) )
    {
      v3 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>::ITimerCallback::IUnknown::__vftable == 0LL;
      v4 = 1;
      plambda = 0;
      if ( !v3 )
      {
        v5 = 0;
        do
        {
          if ( v5 >= HIDWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::ITransitionCoordinator::IUnknown::__vftable) )
            break;
          v6 = (char *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,ITimerCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>::ITimerCallback::IUnknown::__vftable
             + 16 * v5;
          if ( *(_DWORD *)v6 == 1 )
            v4 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
                   &plambda,
                   (const unsigned int *)v6 + 1,
                   (Microsoft::WRL::ComPtr<ITransitionNotification> *)v6 + 1);
          ++v5;
        }
        while ( v4 );
      }
    }
  }
  return 0LL;
}
