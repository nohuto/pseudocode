/*
 * XREFs of _lambda_cb454d6bbcacb945e1efe76607bec9d8_::operator() @ 0x1802C8E0C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke @ 0x1802CC5F0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802CC5F0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006B0C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CAA50 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802CE200 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cb454d6bbcacb945e1efe76607bec9d8_::operator()(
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
            0xA7Du,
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
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA72u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v6);
    }
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThis);
  return v5;
}
