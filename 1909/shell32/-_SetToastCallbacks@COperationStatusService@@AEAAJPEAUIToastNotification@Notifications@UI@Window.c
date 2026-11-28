/*
 * XREFs of ?_SetToastCallbacks@COperationStatusService@@AEAAJPEAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x1802E4CC4
 * Callers:
 *     ?_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PEAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x1802DAB58 (-_CreateAndShowToast@COperationStatusService@@AEAAJPEAUIToastNotificationManagerStatics@Notifica.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___ @ 0x1802CFF88 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--ITypedEventHandler.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs___ @ 0x1802CFFF4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802CFFF4.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::_)(Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___ @ 0x1802D0060 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1802D0060.c)
 */

__int64 __fastcall COperationStatusService::_SetToastCallbacks(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotification *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  LPVOID v7; // rax
  __int64 v8; // rbx
  LPVOID v9; // rax
  __int64 v10; // rbx
  COperationStatusService *v12; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+28h] [rbp-30h] BYREF

  v12 = this;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
    v5 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::___Windows::UI::Notifications::IToastNotification___IInspectable____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_38dd0ef0e13875c7bdea753ae85e24e2___1_Windows::UI::Notifications::IToastNotification___IInspectable___(
           (__int64)v4,
           &v12);
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 88LL))(
         a2,
         v5,
         v13);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  if ( v6 >= 0 )
  {
    v12 = this;
    v7 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
    v8 = 0LL;
    if ( v7 )
      v8 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastDismissedEventArgs___Windows::UI::Notifications::IToastDismissedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastDismissedEventArgs_____lambda_6ffa9668bc778090b14a7210ab1d5423___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastDismissedEventArgs___(
             (__int64)v7,
             &v12);
    v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 72LL))(
           a2,
           v8,
           v13);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v6 >= 0 )
    {
      v12 = this;
      v9 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
      v10 = 0LL;
      if ( v9 )
        v10 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastFailedEventArgs___Windows::UI::Notifications::IToastFailedEventArgs_____::___Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::ToastFailedEventArgs_____lambda_5c27f45c77afc62b98f90b7771a0b711___1_Windows::UI::Notifications::IToastNotification___Windows::UI::Notifications::IToastFailedEventArgs___(
                (__int64)v9,
                &v12);
      v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Notifications::IToastNotification *, __int64, _BYTE *))(*(_QWORD *)a2 + 104LL))(
             a2,
             v10,
             v13);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v6;
}
