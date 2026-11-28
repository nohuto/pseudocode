/*
 * XREFs of ?SetForegroundWindowWithPrivilegedOperation@ModalWindowHelper@ShellExperienceHelpers@@AEAA_NPEAUIPrivilegedForegroundOperations@@PEAUHWND__@@@Z @ 0x1802CED2C
 * Callers:
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0640 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D1948 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall ShellExperienceHelpers::ModalWindowHelper::SetForegroundWindowWithPrivilegedOperation(
        ShellExperienceHelpers::ModalWindowHelper *this,
        IPrivilegedForegroundOperations *privilegedForegroundOperations,
        HWND window)
{
  IImmersiveShellBroker *ptr; // rbx
  bool v5; // bl
  Microsoft::WRL::ComPtr<IDialogWindowBroker> dialogBroker; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> shellBroker; // [rsp+58h] [rbp+10h] BYREF

  shellBroker.ptr_ = 0LL;
  dialogBroker.ptr_ = 0LL;
  if ( privilegedForegroundOperations )
  {
    privilegedForegroundOperations->AllowSetForegroundWindow(privilegedForegroundOperations);
LABEL_6:
    v5 = SetForegroundWindow(window);
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellBroker);
  if ( CoCreateInstance(
         &GUID_59614133_bfb4_4906_90af_c44f15167f1a,
         0LL,
         0x404u,
         &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
         (LPVOID *)&shellBroker.ptr_) < 0 )
    goto LABEL_6;
  ptr = shellBroker.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogBroker);
  if ( ptr->GetBroker(
         ptr,
         &IID_IDialogWindowBroker,
         &GUID_163e219f_16d9_4706_8b04_9f2852e153a6,
         (void **)&dialogBroker.ptr_) < 0 )
    goto LABEL_6;
  v5 = dialogBroker.ptr_->SetForegroundPrivileged(dialogBroker.ptr_, window) >= 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dialogBroker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellBroker);
  return v5;
}
