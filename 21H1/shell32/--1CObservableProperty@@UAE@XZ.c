/*
 * XREFs of ??1CObservableProperty@@UAE@XZ @ 0x69BC7914
 * Callers:
 *     ??_ECObservableProperty@@UAEPAXI@Z @ 0x69BC7F90 (--_ECObservableProperty@@UAEPAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVToastNotification@Notifications@UI@Windows@@PAVToastDismissedEventArgs@234@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698A8E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CObservableProperty::~CObservableProperty(CObservableProperty *this)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 7);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 6);
  WindowsDeleteString(*((HSTRING *)this + 5));
  *((_DWORD *)this + 5) = 0;
  if ( *((int *)this + 4) < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,Windows::UI::Notifications::ToastDismissedEventArgs *>>::Release(2 * *((_DWORD *)this + 4));
}
