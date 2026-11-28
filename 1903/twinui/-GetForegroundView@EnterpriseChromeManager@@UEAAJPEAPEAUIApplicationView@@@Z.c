/*
 * XREFs of ?GetForegroundView@EnterpriseChromeManager@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x1801FC7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::GetForegroundView(EnterpriseChromeManager *this, IApplicationView **view)
{
  HWND ForegroundWindow; // rsi
  HWINEVENTHOOK__ *v5; // rbx
  IApplicationView *ptr; // rax
  Microsoft::WRL::ComPtr<IApplicationView> foregroundView; // [rsp+48h] [rbp+10h] BYREF

  *view = 0LL;
  foregroundView.ptr_ = 0LL;
  ForegroundWindow = GetForegroundWindow();
  if ( ForegroundWindow )
  {
    v5 = this->m_eventHooks[2];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
    if ( (*(int (__fastcall **)(HWINEVENTHOOK__ *, HWND, Microsoft::WRL::ComPtr<IApplicationView> *))(*(_QWORD *)v5 + 48LL))(
           v5,
           ForegroundWindow,
           &foregroundView) >= 0 )
    {
      ptr = foregroundView.ptr_;
      foregroundView.ptr_ = 0LL;
      *view = ptr;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&foregroundView);
  return 0LL;
}
