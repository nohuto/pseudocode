/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803AAC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803919E8 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x18039280C (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CShareFlow::_CreateUI(
        CShareFlow *this,
        HWND__ *hwndSource,
        IPopupWindow *pPopupWindow,
        IDataTransferBroker *pSharingManager,
        DirectUI::Element **ppElement)
{
  DirectUI::Element **v5; // r14
  int v10; // ebx
  int v11; // eax
  FlowUIBase *pFlowUIBase; // [rsp+40h] [rbp-28h] BYREF

  v5 = ppElement;
  *ppElement = 0LL;
  v10 = KeyboardNavigationBehaviorFactory::Register();
  if ( v10 >= 0 )
  {
    v10 = RegisterPVLBehaviorFactory();
    if ( v10 >= 0 )
    {
      v11 = CDUIResourceManager::CreateElement(
              &g_SharingAndDevicesDUILifetimeManager,
              L"SharingUI",
              0LL,
              0LL,
              0LL,
              &pFlowUIBase);
      v10 = v11;
      if ( v11 < 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
          McTemplateU0q(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_LoadDUIFailure_Info,
            (const _GUID *)(unsigned int)v11);
      }
      else
      {
        ppElement = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppElement);
        v10 = (*(__int64 (__fastcall **)(CShareFlow *, DirectUI::Element ***))&this->gap20[24])(this, &ppElement);
        if ( v10 >= 0 )
        {
          pFlowUIBase->InitializeUI(
            pFlowUIBase,
            hwndSource,
            (HRESULT)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IActionSpaceFlow,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationInvocableFlow,IWakeUpOnTaskCompletion,CFlowBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWakeUpOnTaskCompletion,CFlowBase>::IWakeUpOnTaskCompletion::IUnknown::__vftable,
            pPopupWindow,
            pSharingManager,
            (IUnknown *)ppElement);
          DirectUI::Element::SetVisible(pFlowUIBase, 1);
          *v5 = pFlowUIBase;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppElement);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dqq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xAu,
      WPP_5e171a49cff23e098560bfd6ac2a0eff_Traceguids,
      v10,
      hwndSource,
      pPopupWindow);
  }
  return (unsigned int)v10;
}
