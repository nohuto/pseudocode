/*
 * XREFs of ?OnContainerNavigate@AllUpViewController@@UEAAXPEAUIMultitaskingViewFrame@@I@Z @ 0x1802F6AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3D0C (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AllUpViewController::OnContainerNavigate(
        AllUpViewController *this,
        IMultitaskingViewFrame *source,
        unsigned int navDir)
{
  __int64 v3; // rdi
  int v4; // ebx
  Microsoft::WRL::ComPtr<IAllUpViewHostInternal> host; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame> targetFrame; // [rsp+68h] [rbp+20h] BYREF

  v3 = *(_QWORD *)&this->gap20;
  v4 = 0;
  host.ptr_ = 0LL;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
    if ( (*(int (__fastcall **)(__int64, GUID *, Microsoft::WRL::ComPtr<IAllUpViewHostInternal> *))(*(_QWORD *)v3 + 24LL))(
           v3,
           &GUID_24d6236f_83b7_4abc_b7a9_082c901b9839,
           &host) >= 0 )
    {
      host.ptr_->GetFrameForNavigate(host.ptr_, &targetFrame, source, navDir);
      LOBYTE(v4) = navDir != 5;
      targetFrame.ptr_->Navigate(targetFrame.ptr_, None, v4 + 7);
      targetFrame.ptr_->SetActive(targetFrame.ptr_);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&targetFrame);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&host);
}
