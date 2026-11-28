/*
 * XREFs of CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___ @ 0x1803FC660
 * Callers:
 *     ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x1803FC7E0 (-OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18006FCC4 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellTracingService::_ForeachListener__lambda_bf522ff30f3ec443ae31d927fe51f1ad___(
        __int64 fn,
        char a2)
{
  unsigned int i; // edi
  IObjectArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> spObjectArray; // [rsp+50h] [rbp+20h] BYREF
  unsigned int cListeners; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellTracingHandler> spHandler; // [rsp+60h] [rbp+30h] BYREF

  LOBYTE(cListeners) = a2;
  spObjectArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spObjectArray);
  if ( (int)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)(fn + 160), &spObjectArray.ptr_) >= 0
    && spObjectArray.ptr_->GetCount(spObjectArray.ptr_, &cListeners) >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spHandler.ptr_ = 0LL;
      ptr = spObjectArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
      if ( ptr->GetAt(ptr, i, &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea, (void **)&spHandler.ptr_) >= 0 )
        spHandler.ptr_->OnEtwCaptureState(spHandler.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spHandler);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spObjectArray);
}
