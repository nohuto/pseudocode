/*
 * XREFs of _lambda_04f7b04558ce359f0f91e14fe23d9385_::operator() @ 0x1803C19B8
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::_)(Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_04f7b04558ce359f0f91e14fe23d9385__&___ptr64__1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::Invoke @ 0x1803C2690 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803C2690.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 */

__int64 __fastcall lambda_04f7b04558ce359f0f91e14fe23d9385_::operator()(
        Windows::UI::Notifications::IToastNotification *sender,
        IApplicationInvocableFlow *inspectable,
        IActionSpaceFlow *a3)
{
  HRESULT Instance; // ebx
  IImmersiveShellBroker *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> spBroker; // [rsp+40h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationInvocableFlow> spInvocableFlow; // [rsp+48h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IActionSpaceFlow> spActionSpaceFlow; // [rsp+50h] [rbp+20h] BYREF

  spActionSpaceFlow.ptr_ = a3;
  spInvocableFlow.ptr_ = inspectable;
  spBroker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
  Instance = CoCreateInstance(
               &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
               0LL,
               4u,
               &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)&spBroker.ptr_);
  if ( Instance < 0 )
    goto LABEL_14;
  spInvocableFlow.ptr_ = 0LL;
  ptr = spBroker.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocableFlow);
  Instance = ptr->GetBroker(
               ptr,
               (const _GUID *)&SID_DevicesFlow,
               &GUID_f230b678_5fc3_49f4_94b4_afdc0ef9fa13,
               (void **)&spInvocableFlow.ptr_);
  if ( Instance >= 0 )
  {
    spActionSpaceFlow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionSpaceFlow);
    Instance = spInvocableFlow.ptr_->QueryInterface(
                 spInvocableFlow.ptr_,
                 &GUID_5b0d0ad4_9dcd_48c0_bfa0_7a407d50664d,
                 (void **)&spActionSpaceFlow);
    if ( Instance >= 0 )
    {
      Instance = ((__int64 (__fastcall *)(IActionSpaceFlow *, __int64))spActionSpaceFlow.ptr_->StartFlow)(
                   spActionSpaceFlow.ptr_,
                   8LL);
      if ( Instance >= 0 )
        Instance = ((__int64 (__fastcall *)(IActionSpaceFlow *, __int64))spActionSpaceFlow.ptr_->__vftable[1].StartFlow)(
                     spActionSpaceFlow.ptr_,
                     1LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionSpaceFlow);
    if ( Instance >= 0 )
    {
      spActionSpaceFlow.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionSpaceFlow);
      Instance = spInvocableFlow.ptr_->QueryInterface(
                   spInvocableFlow.ptr_,
                   &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                   (void **)&spActionSpaceFlow);
      if ( Instance >= 0 )
      {
        Instance = CoAllowSetForegroundWindow(spActionSpaceFlow.ptr_, 0LL);
        if ( Instance >= 0 )
          Instance = spActionSpaceFlow.ptr_->StartFlow(spActionSpaceFlow.ptr_, 0LL, 0LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spActionSpaceFlow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocableFlow);
  if ( Instance < 0 )
  {
LABEL_14:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x30u, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids, Instance);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBroker);
  return 0LL;
}
