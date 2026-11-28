/*
 * XREFs of AsyncFrameEvents::_NotifyFrameEvent__lambda_c70d466e53705bebc116464583ec8f40___ @ 0x180300430
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800D43E0 (-v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3D0C (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D678C (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___ @ 0x180300300 (Windows--Internal--ComTaskPool--QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent__lambda_c70d466e53705bebc116464583ec8f40___(
        const AsyncFrameEvents::OnDisplayChange::__l2::<lambda_c70d466e53705bebc116464583ec8f40> *lambda,
        IFrameInteractionEvents *a2)
{
  IMultitaskingViewFrame *v2; // rdi
  IFrameInteractionEvents *v4; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // esi
  AsyncFrameEvents::_NotifyFrameEvent::__l5::<lambda_ef7de59b871356849767509ee3a2e4d1> v6; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame> spSource; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IFrameInteractionEvents> spHandler; // [rsp+68h] [rbp+28h] BYREF

  spHandler.ptr_ = a2;
  v2 = *(IMultitaskingViewFrame **)&lambda[8];
  if ( v2 )
  {
    if ( *(_QWORD *)lambda )
    {
      spSource.ptr_ = *(IMultitaskingViewFrame **)&lambda[8];
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSource);
      v4 = *(IFrameInteractionEvents **)lambda;
      spHandler.ptr_ = v4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
      v6.spSource.ptr_ = v2;
      ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(v4);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6);
      v6.spHandler.ptr_ = v4;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v6.spHandler);
      Windows::Internal::ComTaskPool::QueueTask__lambda_ef7de59b871356849767509ee3a2e4d1___(ControllerApartment, &v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6.spHandler);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&spSource);
    }
  }
}
