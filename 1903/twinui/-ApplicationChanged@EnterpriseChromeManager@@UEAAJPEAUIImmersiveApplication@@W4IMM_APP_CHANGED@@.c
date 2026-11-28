/*
 * XREFs of ?ApplicationChanged@EnterpriseChromeManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1801FC360
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::ApplicationChanged(
        EnterpriseChromeManager *this,
        IImmersiveApplication *application,
        IMM_APP_CHANGED changes,
        HWND__ *__formal)
{
  HWINEVENTHOOK__ *v7; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp+8h] BYREF

  view.ptr_ = 0LL;
  v7 = this->m_eventHooks[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  if ( (*(int (__fastcall **)(HWINEVENTHOOK__ *, IImmersiveApplication *, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v7 + 56LL))(
         v7,
         application,
         &view) >= 0
    && changes == IAC_PRESENTEDWINDOWCHANGED )
  {
    (*(void (__fastcall **)(HWINEVENTHOOK__ *, IApplicationView *))(*(_QWORD *)this->m_eventHooks[1] + 88LL))(
      this->m_eventHooks[1],
      view.ptr_);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  return 0LL;
}
