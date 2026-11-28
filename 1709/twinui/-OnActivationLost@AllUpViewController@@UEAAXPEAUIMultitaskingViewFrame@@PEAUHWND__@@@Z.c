/*
 * XREFs of ?OnActivationLost@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x1802F6A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x1802FCEF8 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::OnActivationLost(
        AllUpViewController *this,
        IMultitaskingViewFrame *__formal,
        HWND__ *hwndActive)
{
  __int64 v4; // rdi
  Microsoft::WRL::ComPtr<IAllUpViewHostInternal> host; // [rsp+30h] [rbp+8h] BYREF

  host.ptr_ = 0LL;
  v4 = *(_QWORD *)&this->gap20;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
    if ( (*(int (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHostInternal> *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
           &host) >= 0
      && !host.ptr_->IsFrameWindowForHost(host.ptr_, hwndActive) )
    {
      CMultitaskingViewControllerBase::_AnimateDismissView(
        (AllUpViewController *)((char *)this - 8),
        (ISwitchItem *)this->m_virtualDesktopItemCollection.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
