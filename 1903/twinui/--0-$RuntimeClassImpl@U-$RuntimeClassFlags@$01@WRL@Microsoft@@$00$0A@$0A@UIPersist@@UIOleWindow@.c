/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AD34
 * Callers:
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x1800A2A00 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 *     ??0DesktopStoreRemediationHandler@@QEAA@XZ @ 0x18011F690 (--0DesktopStoreRemediationHandler@@QEAA@XZ.c)
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x18013EF4C (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1802BF720 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1802BF78C (--0CLockScreenStatics@@QEAA@XZ.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x180375CD0 (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x1803FB83C (--0FacadeWindow@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow> *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleWindow>);
  this->refcount_ = 1;
}
