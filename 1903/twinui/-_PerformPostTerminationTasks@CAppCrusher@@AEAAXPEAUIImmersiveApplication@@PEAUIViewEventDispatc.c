/*
 * XREFs of ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800115EC
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x18012A880 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x18012BA50 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::_PerformPostTerminationTasks(
        CAppCrusher *this,
        IImmersiveApplication *pImmApp,
        Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *secondaryTerminator)
{
  int Service; // eax
  HRESULT v6; // eax
  unsigned __int64 hostId; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension> spSecondaryTerminator; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication2> immersiveApp2; // [rsp+58h] [rbp+28h] BYREF

  spSecondaryTerminator.ptr_ = secondaryTerminator;
  if ( secondaryTerminator && (secondaryTerminator->AddRef(secondaryTerminator), spSecondaryTerminator.ptr_)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSecondaryTerminator),
        Service = IUnknown_QueryService(
                    this->_spunkSite.ptr_,
                    &SID_ViewEventDispatcher,
                    &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                    (void **)&spSecondaryTerminator.ptr_),
        Service >= 0) )
  {
    hostId = -1LL;
    immersiveApp2.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveApp2);
    if ( pImmApp->QueryInterface(pImmApp, &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1, (void **)&immersiveApp2) >= 0 )
    {
      v6 = immersiveApp2.ptr_->GetHostId(immersiveApp2.ptr_, &hostId);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x4A1u, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v6);
      else
        spSecondaryTerminator.ptr_->TerminateApp(spSecondaryTerminator.ptr_, hostId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveApp2);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x49Bu, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSecondaryTerminator);
}
