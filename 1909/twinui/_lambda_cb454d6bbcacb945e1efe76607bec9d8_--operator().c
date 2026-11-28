/*
 * XREFs of _lambda_cb454d6bbcacb945e1efe76607bec9d8_::operator() @ 0x1802C7D7C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::IPopupClient____Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____::_)(Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient___Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs____Microsoft::WRL::FtmBase___lambda_cb454d6bbcacb945e1efe76607bec9d8___1_Windows::Internal::Shell::Popups::IPopupClient___Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs___::Invoke @ 0x1802CB570 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802CB570.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EB0C (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802C99C0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x1802CD180 (-RefreshModalState@ModalExperienceDialog@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cb454d6bbcacb945e1efe76607bec9d8_::operator()(
        ModalExperienceDialog **a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IInspectable *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v10 = 0LL;
  Microsoft::WRL::WeakRef::As<IInspectable>((Microsoft::WRL::WeakRef *)(a1 + 1), &v10);
  if ( v10 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 48LL))(a3, &v11);
    v5 = v6;
    if ( v6 >= 0 )
    {
      if ( (unsigned int)v11 < 2 )
      {
        refreshed = ModalExperienceDialog::RefreshModalState(*a1);
        if ( refreshed < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xA7D,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)refreshed);
      }
      else if ( (_DWORD)v11 == 2 )
      {
        ModalExperienceDialog::DismissExperience(*a1);
      }
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA72,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  else
  {
    v5 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v10);
  return v5;
}
