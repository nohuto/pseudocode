/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800884AC
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008810C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??0CMainWindowHandler@@QEAA@XZ @ 0x18011A61C (--0CMainWindowHandler@@QEAA@XZ.c)
 *     ??0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B5B34 (--0ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801B8BA0 (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I@Z @ 0x1801B8C20 (--0VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@QEAA@W4CollectionChange@234@I.c)
 *     ??0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18040560C (--0ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18041FA00 (--0ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ??0CProximityShareOperation@@QEAA@XZ @ 0x180428DFC (--0CProximityShareOperation@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180025020 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1 + 8);
  result = a1;
  *(_QWORD *)(a1 + 24) = 1LL;
  return result;
}
