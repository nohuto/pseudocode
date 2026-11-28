/*
 * XREFs of ??0IMiracastConnection@@QEAA@XZ @ 0x1803730F4
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x18037311C (--0MiracastConnection@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E7C0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IMiracastConnection *__fastcall IMiracastConnection::IMiracastConnection(IMiracastConnection *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &ICachedFileUpdaterEventSink::`vftable';
  return this;
}
