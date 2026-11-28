/*
 * XREFs of ?s_QuietHoursTimerProc@CQuietHoursManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180360BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CQuietHoursManager::s_QuietHoursTimerProc(
        _TP_CALLBACK_INSTANCE *__formal,
        void *Parameter,
        _TP_TIMER *a3)
{
  QuietHoursTimerId v3; // edi
  IServiceProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IServiceProvider> spImmersiveShell; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IQuietHoursPolicy> spQuietHoursPolicy; // [rsp+68h] [rbp+20h] BYREF

  v3 = (int)Parameter;
  if ( CoInitializeEx(0LL, 0) >= 0 )
  {
    spImmersiveShell.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveShell);
    if ( CoCreateInstance(
           &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
           0LL,
           0x404u,
           &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
           (LPVOID *)&spImmersiveShell.ptr_) >= 0 )
    {
      spQuietHoursPolicy.ptr_ = 0LL;
      ptr = spImmersiveShell.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQuietHoursPolicy);
      if ( ptr->QueryService(
             ptr,
             &IID_IQuietHoursPolicy,
             &GUID_35c5cdb8_978e_42f8_bb8e_37d7e7fe7b2e,
             (void **)&spQuietHoursPolicy.ptr_) >= 0 )
        spQuietHoursPolicy.ptr_->EnterExitQuietHoursTimeWindow(spQuietHoursPolicy.ptr_, v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spQuietHoursPolicy);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmersiveShell);
    CoUninitialize();
  }
}
