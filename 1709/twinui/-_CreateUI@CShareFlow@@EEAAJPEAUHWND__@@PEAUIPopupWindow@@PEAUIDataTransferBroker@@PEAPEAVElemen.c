/*
 * XREFs of ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803D7260
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803BF6D8 (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     WPP_SF_dqq @ 0x1803C03A8 (WPP_SF_dqq.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1804719C0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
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
  signed int v11; // eax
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
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_LoadDUIFailure_Info, v11);
      }
      else
      {
        ppElement = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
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
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&ppElement);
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
      WPP_cf7cfe8b4dbb34584f6a250e82bee872_Traceguids,
      v10,
      hwndSource,
      pPopupWindow);
  }
  return (unsigned int)v10;
}
