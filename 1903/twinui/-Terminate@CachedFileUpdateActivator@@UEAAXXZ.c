/*
 * XREFs of ?Terminate@CachedFileUpdateActivator@@UEAAXXZ @ 0x1803574A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CachedFileUpdateActivator::Terminate(CachedFileUpdateActivator *this)
{
  CImpWndProc *v1; // rbx
  HWND__ *hwnd; // rcx

  v1 = &this->CImpWndProc;
  IUnknown_SetSite((IUnknown *)this->CImpWndProc::__vftable, 0LL);
  (*((void (__fastcall **)(CImpWndProc_vtbl *))v1->AddRef + 4))(v1->__vftable);
  hwnd = this->_hwnd;
  if ( hwnd )
  {
    DestroyWindow(hwnd);
    this->_hwnd = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)v1);
}
