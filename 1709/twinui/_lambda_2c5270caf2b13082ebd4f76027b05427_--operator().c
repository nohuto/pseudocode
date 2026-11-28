/*
 * XREFs of _lambda_2c5270caf2b13082ebd4f76027b05427_::operator() @ 0x1802D5BA0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClient_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64___::_)(Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64__Microsoft::WRL::FtmBase___lambda_2c5270caf2b13082ebd4f76027b05427___1_Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64_::Invoke @ 0x1802D8E90 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802D8E90.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x180082554 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802D76B8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802DA064 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_2c5270caf2b13082ebd4f76027b05427_::operator()(
        Windows::Internal::Shell::Popups::IPopupClient *args,
        Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *__formal,
        __int64 a3)
{
  unsigned int v5; // ebx
  HRESULT v6; // eax
  HRESULT refreshed; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> spThis; // [rsp+40h] [rbp+8h] BYREF
  Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *eventType; // [rsp+48h] [rbp+10h] OVERLAPPED BYREF

  eventType = __formal;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>(
    (Microsoft::WRL::WeakRef *)&args[1],
    (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spThis);
  if ( spThis.ptr_ )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs **))(*(_QWORD *)a3 + 48LL))(
           a3,
           &eventType);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)eventType < 2 )
      {
        refreshed = ModalExperienceDialog::RefreshModalState((ModalExperienceDialog *)args->__vftable);
        if ( refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x96Fu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            refreshed);
      }
      else if ( (_DWORD)eventType == 2 )
      {
        ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)args->__vftable);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x964u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v6);
    }
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spThis);
  return v5;
}
