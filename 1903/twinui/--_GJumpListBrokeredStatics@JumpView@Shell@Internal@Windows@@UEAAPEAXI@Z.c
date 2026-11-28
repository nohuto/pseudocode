/*
 * XREFs of ??_GJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x1801EB460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > *__fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::`scalar deleting destructor'(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISystemToastPrompt,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastFailedEventArgs *> > *this,
        char a2)
{
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
