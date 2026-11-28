/*
 * XREFs of ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x180344760
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18034BA30 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::DoPenLongPressInvocation_::_1_::dtor$0 @ 0x18034BCDC (_ClickNote--DoPenLongPressInvocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18034511C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::LongPress::~LongPress(ClickNoteLogTelemetry::LongPress *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::LongPress::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
