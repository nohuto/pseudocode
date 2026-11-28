/*
 * XREFs of ??0IMiracastConnection@@QEAA@XZ @ 0x180393CE4
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180393D0C (--0MiracastConnection@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall IMiracastConnection::IMiracastConnection(IMiracastConnection *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->__vftable = (IMiracastConnection_vtbl *)ICachedFileUpdaterEventSink::`vftable';
}
