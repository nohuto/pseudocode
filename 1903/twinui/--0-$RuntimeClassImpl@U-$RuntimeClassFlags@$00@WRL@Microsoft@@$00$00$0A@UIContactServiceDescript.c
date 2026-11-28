/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18008BE1C
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008B12C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x180119430 (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D3574 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801D646C (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I@Z @ 0x1801D64EC (--0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180439D90 (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x180451DB0 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x18045BDAC (--0CProximityShareOperation@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation> *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>);
  this->refCount_.refCount = 1LL;
}
