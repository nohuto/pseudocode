/*
 * XREFs of ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180365B3C
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::DoPenLongPressInvocation_::_1_::dtor$0 @ 0x18036CC1B (_ClickNote--DoPenLongPressInvocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180365F0C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 */

void __fastcall ClickNoteLogTelemetry::LongPress::~LongPress(ClickNoteLogTelemetry::LongPress *this)
{
  this->__vftable = (ClickNoteLogTelemetry::LongPress_vtbl *)ClickNoteLogTelemetry::LongPress::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
