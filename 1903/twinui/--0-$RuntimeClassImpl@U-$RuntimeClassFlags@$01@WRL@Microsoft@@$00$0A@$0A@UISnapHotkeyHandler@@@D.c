/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180032390
 * Callers:
 *     ??0HotkeyHandler@@QEAA@XZ @ 0x1800322E8 (--0HotkeyHandler@@QEAA@XZ.c)
 *     ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ @ 0x1803DDF78 (--0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine> *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->__vftable = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::UI::SoftLanding::ICourtesyEngine>_vtbl *)IPickerPrivate::`vftable';
  this->refcount_ = 1;
}
